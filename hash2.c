#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct hasht {
    char flag;      
    char eng[50];   
    char rus[50];   
};

const int m = 100;          
struct hasht *tab;           
int current_size = m;        

int H(char *word) {
    int sum = 0;
    for (int i = 0; word[i] != '\0'; i++) {
        sum += word[i];
    }
    return sum % current_size;
}

void init_table() {
    tab = (struct hasht*)malloc(m * sizeof(struct hasht));
    if (tab == NULL) {
        printf("Ошибка выделения памяти!\n");
        return;
    }
    
    for (int i = 0; i < m; i++) {
        tab[i].flag = 0;       
        tab[i].eng[0] = '\0';
        tab[i].rus[0] = '\0';
    }
}

int probe(int index, int attempt) {
    return (index + attempt) % current_size;
}

int find_cell(char *eng_word, int for_insert) {
    int key = H(eng_word);
    int attempt = 0;
    int first_deleted = -1;
    
    while (attempt < current_size) {
        int index = probe(key, attempt);
        
        if (tab[index].flag == 0) {  // пустая ячейка
            if (for_insert && first_deleted != -1) {
                return first_deleted;  // используем первую удаленную
            }
            return index;
        }
        else if (tab[index].flag == 2) {  // удаленная ячейка
            if (first_deleted == -1) {
                first_deleted = index;
            }
        }
        else if (tab[index].flag == 1) {  // занятая ячейка
            if (strcmp(tab[index].eng, eng_word) == 0) {
                return index;  // нашли нужное слово
            }
        }
        attempt++;
    }
    
    return -1;  // таблица полна или не нашли
}

void add_word(char *eng_word, char *rus_word) {
    int cell = find_cell(eng_word, 1);  // 1 - для вставки
    
    if (tab[cell].flag == 1) {
        strcpy(tab[cell].rus, rus_word);
        printf("Обновлено: %s -> %s\n", eng_word, rus_word);
    }
    else {
        tab[cell].flag = 1;
        strcpy(tab[cell].eng, eng_word);
        strcpy(tab[cell].rus, rus_word);
        printf("Добавлено: %s -> %s\n", eng_word, rus_word);
    }
    return;
}

void find_word(char *eng_word) {
    int cell = find_cell(eng_word, 0);  // 0 - для поиска
    
    if (cell != -1 && tab[cell].flag == 1) {
        printf("Перевод: %s -> %s\n", eng_word, tab[cell].rus);
    }
    else {
        printf("Слово не найдено: %s\n", eng_word);
    }
    return;
}

void delete_word(char *eng_word) {
    int cell = find_cell(eng_word, 0);  // 0 - для поиска
    
    if (cell != -1 && tab[cell].flag == 1) {
        tab[cell].flag = 2;  // помечаем как удаленное
        printf("Удалено: %s\n", eng_word);
    }
    else {
        printf("Слово не найдено для удаления: %s\n", eng_word);
    }
    return;
}

void show_dictionary() {

    int count = 0;
    for (int i = 0; i < current_size; i++) {
        if (tab[i].flag == 1) { 
            printf("%s -> %s\n", tab[i].eng, tab[i].rus);
            count++;
        }
    }
}

void show_table() {
    printf("Индекс | Флаг | Английское | Русское\n");
    printf("------------------------------------\n");
    
    for (int i = 0; i < current_size; i++) {
        printf("%6d | ", i);
        
        if (tab[i].flag == 0) {
            printf("пусто\n");
        }
        else if (tab[i].flag == 1) {
            printf("занято | %-11s | %s\n", tab[i].eng, tab[i].rus);
        }
        else if (tab[i].flag == 2) {
            printf("удалено\n");
        }
    }
}

void cleanup() {
    free(tab);
}

int main() {
    init_table();
    
    char command[10];
    char eng_word[50];
    char rus_word[50];
    
    printf("  add <англ> <рус>  - добавить/обновить слово\n");
    printf("  find <англ>       - найти перевод\n");
    printf("  del <англ>        - удалить слово\n");
    printf("  show              - показать словарь\n");
    printf("  table             - показать таблицу\n");
    printf("  exit              - выход\n\n");
    
    while (1) {
        printf("> ");
        scanf("%s", command);
        
        if (strcmp(command, "add") == 0) {
            scanf("%s %s", eng_word, rus_word);
            add_word(eng_word, rus_word);
        }
        else if (strcmp(command, "find") == 0) {
            scanf("%s", eng_word);
            find_word(eng_word);
        }
        else if (strcmp(command, "del") == 0) {
            scanf("%s", eng_word);
            delete_word(eng_word);
        }
        else if (strcmp(command, "show") == 0) {
            show_dictionary();
        }
        else if (strcmp(command, "table") == 0) {
            show_table();
        }
        else if (strcmp(command, "exit") == 0) {
            break;
        }
        else {
            printf("Неизвестная команда\n");
        }
        
        while (getchar() != '\n');
    }
    
    cleanup();
    return 0;
}