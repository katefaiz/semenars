#include <unistd.h>
#include <sys/syscall.h>

void print(int num) {
    char buffer[100];
    int i = 0;
    int is_otr = 0;
    
    if (num == 0) {
        buffer[i++] = '0';
    } else {
        if (num < 0) {
            is_otr = 1;
            num = -num;
        }
        
        while (num > 0) {
            buffer[i++] = '0' + (num % 10);
            num /= 10;
        }
        
        if (is_otr) {
            buffer[i++] = '-';
        }
        
        int st = 0;
        int end = i - 1;
        while (st < end) {
            char save = buffer[st];
            buffer[st] = buffer[end];
            buffer[end] = save;
            st++;
            end--;
        }
    }
    
    write(1, buffer, i);
}

int scan() {
    char buffer[100];
    int num = 0;
    int is_otr = 0;
    int i = 0;
    int read_ch;

    read_ch = read(0, buffer, sizeof(buffer) - 1);
    buffer[read_ch] = '\0';
    
    while (buffer[i] == ' ' || buffer[i] == '\n') {
        i++;
    }

    if (buffer[i] == '-') {
        is_otr = 1;
        i++;
    } else if (buffer[i] == '+') {
        i++;
    }

    while (buffer[i] >= '0' && buffer[i] <= '9') {
        num = num * 10 + (buffer[i] - '0');
        i++;
    }
    if (is_otr) 
        return -num;
    else 
        return num;

}

int main() {
    int a = 0;
    a = scan();
    print(a);
    
    
    return 0;
}