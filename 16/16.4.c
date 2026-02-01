#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
char name[20];
int age;
int gr;
} Student;

int cmp_age(const void* a, const void* b) {
    const Student* s1 = (const Student*)a;
    const Student* s2 = (const Student*)b;
    return s1->age - s2->age;
}
int cmp_gr(const void* a, const void* b) {
    const Student* s1 = (const Student*)a;
    const Student* s2 = (const Student*)b;
    return s1->gr - s2->gr;
}
int cmp_name(const void* a, const void* b) {
    const Student* s1 = (const Student*)a;
    const Student* s2 = (const Student*)b;
    return strcmp(s1->name, s2->name);
}

int cmp_gr_name(const void* a, const void* b) {
    const Student* s1 = (const Student*)a;
    const Student* s2 = (const Student*)b;
    
    int gr_cmp = s1->gr - s2->gr;
    if (gr_cmp != 0) 
        return gr_cmp;
    
    return strcmp(s1->name, s2->name);
}

void sort_students(Student* a, size_t n, int(cmp_f)(const void*, const void*)) {
    qsort(a, n, sizeof(Student), cmp_f);
}

int main() {

    Student students[] = {
        {"Иванов", 20, 501},
        {"ПЕтров", 19, 502},
        {"Сидоров", 21, 501},
        {"Кузннецов", 20, 503},
        {"Смирнов", 19, 502}
    };
    size_t n = sizeof(students) / sizeof(students[0]);
    int (*comparators[])(const void*, const void*) = {cmp_age, cmp_gr, cmp_name, cmp_gr_name};
    char* crit[] = {"age", "gr", "name", "gr + name"};
    int n_crit = 4;

    int choice = 1;

    while (choice != 0) {
        printf("=== Меню (сортировать по): ===\n");
        printf("1. age\n");
        printf("2. gr\n");
        printf("3. name\n");
        printf("4. gr + name\n");
        printf("0. ВЫход\n");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= n_crit) {
            sort_students(students, n, comparators[choice - 1]);
             for (size_t i = 0; i < n; i++) {
                printf("%-15s %-7d %-7d\n", students[i].name, students[i].age, students[i].gr);
            }
            printf("\n");
        }

    }
    return 0;
}
