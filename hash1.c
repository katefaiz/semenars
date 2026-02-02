#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct hashnode {
    int key;                    
    char data[50];             
    struct hashnode *next;     
};

#define m 100           
struct hashnode *table[m];     

int H(char *str) {
    int sum = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        sum += (int)str[i];
    }
    return sum % m;
}

void InitTable() {
    for (int i = 0; i < m; i++) {
        table[i] = NULL;
    }
    return;
}

void AddElem(char *name, char *phone) {
    int key = H(name);  
    
    struct hashnode *current = table[key];
    while (current != NULL) {
        if (current->key == key) {  
            strcpy(current->data, phone);  
            printf("Обновлено: %s -> %s (цепочка %d)\n", name, phone, key);
            return;
        }
        current = current->next;
    }
    
    struct hashnode *new_node = (struct hashnode*)malloc(sizeof(struct hashnode));
    new_node->key = key;
    strcpy(new_node->data, phone);
    
    //вставляем в начало цепочки
    new_node->next = table[key];
    table[key] = new_node;
    
    printf("Добавлено: %s -> %s (цепочка %d)\n", name, phone, key);
}

void FindElem(char *name) {
    int key = H(name);
    
    struct hashnode *current = table[key];
    int position = 0;
    
    while (current != NULL) {
        if (current->key == key) {  
            printf("Найдено: %s -> %s (цепочка %d)\n", 
                   name, current->data, key);
            return;
        }
        current = current->next;
        position++;
    }
    
    printf("Не найдено: %s\n", name);
    return;
}

void DeleteElem(char *name) {
    int key = H(name);
    
    struct hashnode *current = table[key];
    struct hashnode *prev = NULL;
    int position = 0;
    
    while (current != NULL) {
        if (current->key == key) {
            if (prev == NULL) {
                table[key] = current->next;
            } else {
                prev->next = current->next;
            }
            
            free(current);
            printf("Удалено: %s (цепочка %d)\n", name, key);
            return;
        }
        
        prev = current;
        current = current->next;
        position++;
    }
    
    printf("Не найдено для удаления: %s\n", name);
    return;
}

void Show() {
    printf("\nЦепочки хеш-таблицы:\n");    
    for (int i = 0; i < m; i++) {
        if (table[i] != NULL) {
            printf("Цепочка [%d]: ", i);
            
            struct hashnode *current = table[i];
            int count = 0;
            
            while (current != NULL) {
                if (count > 0) printf(" -> ");
                printf("[tel:%s]\n", current->data);
                current = current->next;
                count++;
            }
            //printf(" (длина: %d)\n", count);
        }
    }
    return ;
}

// void show_chain(int index) {
    
//     printf("Цепочка [%d]: ", index);
    
//     if (table[index] == NULL) {
//         printf("пустая\n");
//         return;
//     }
    
//     struct hashnode *current = table[index];
//     while (current != NULL) {
//         printf("[key:%d, tel:%s]", current->key, current->data);
//         if (current->next != NULL) {
//             printf(" -> ");
//         }
//         current = current->next;
//     }
//     printf("\n");
// }

void Free() {
    for (int i = 0; i < m; i++) {
        struct hashnode *current = table[i];
        while (current != NULL) {
            struct hashnode *temp = current;
            current = current->next;
            free(temp);
        }
        table[i] = NULL;
    }
}

int main() {
    InitTable();
    
    char command[20];
    char name[50];
    char phone[50];
    
    printf("Команды:\n");
    printf("  add <имя> <телефон>   - добавить/обновить\n");
    printf("  find <имя>            - найти\n");
    printf("  del <имя>             - удалить\n");
    printf("  show                  - показать все цепочки\n");
    printf("  exit                  - выход\n\n");
    
    while (1) {
        if (scanf("%s", command) != 1) 
            break;
        
        if (strcmp(command, "add") == 0) {
            if (scanf("%s %s", name, phone) == 2) {
                AddElem(name, phone);
            }
        }
        else if (strcmp(command, "find") == 0) {
            if (scanf("%s", name) == 1) {
                FindElem(name);
            }
        }
        else if (strcmp(command, "del") == 0) {
            if (scanf("%s", name) == 1) {
                DeleteElem(name);
            }
        }
        else if (strcmp(command, "show") == 0) {
            Show();
        }

        else if (strcmp(command, "exit") == 0) {
            break;
        }
    }
    
    Free();
    return 0;
}








// while (1) {
//         if (scanf("%s", command) != 1) 
//             break;
        
//         if (strcmp(command, "add") == 0) {
//             if (scanf("%s %s", name, phone) == 2) {
//                 AddElem(name, phone);
//             } else {
//                 printf("Ошибка формата: add <имя> <телефон>\n");
//                 while (getchar() != '\n'); // очистка буфера
//             }
//         }
//         else if (strcmp(command, "find") == 0) {
//             if (scanf("%s", name) == 1) {
//                 FindElem(name);
//             } else {
//                 printf("Ошибка формата: find <имя>\n");
//                 while (getchar() != '\n');
//             }
//         }
//         else if (strcmp(command, "del") == 0) {
//             if (scanf("%s", name) == 1) {
//                 DeleteElem(name);
//             } else {
//                 printf("Ошибка формата: del <имя>\n");
//                 while (getchar() != '\n');
//             }
//         }
//         else if (strcmp(command, "show") == 0) {
//             Show();
//         }
//         else if (strcmp(command, "chain") == 0) {
//             int index;
//             if (scanf("%d", &index) == 1) {
//                 show_chain(index);
//             } else {
//                 printf("Ошибка формата: chain <индекс>\n");
//                 while (getchar() != '\n');
//             }
//         }
//         else if (strcmp(command, "exit") == 0) {
//             break;
//         }
//         else {
//             printf("Неизвестная команда\n");
//             while (getchar() != '\n');
//         }
//     }
    
//     Free();
//     return 0;