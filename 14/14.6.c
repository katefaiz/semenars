#include <stdio.h>
#include <stdbool.h>

int can_place(int boxes[], int n, int m, int dist) {
    int count = 1;  
    int last_pos = boxes[0];
    
    for (int i = 1; i < n; i++) {
        if (boxes[i] - last_pos >= dist) {
            count++;
            last_pos = boxes[i];
            if (count >= m) {
                return 1;
            }
        }
    }
    return 0;
}

int main() {
    int n = 0, m = 0;
    printf("введите n, m\n");
    scanf("%d %d", &n, &m);
    
    int boxes[n];
    printf("введите координаты\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &boxes[i]);
    }
    
    //координаты боксов должны быть отсортированы!
    
    int left = 1;
    int right = boxes[n-1] - boxes[0];  
    int ans = 0;
    

    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        if (can_place(boxes, n, m, mid) == 1) {
            ans = mid;      
            left = mid + 1;
        } 
        else 
            right = mid - 1;   
    }
    
    printf("%d\n", ans);
    return 0;
}