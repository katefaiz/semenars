#include <stdio.h>


struct Student {
    char surname[50];
    char name[50];
    char group[50];
    int year;
    int ball[5];
};

void otlichniki(struct Student students[]) {
    printf("Отличники:");
        for (int i = 0; i < 6; i++) {//перебираю людей
            int otl = 0;
            for (int j = 0; j < 6; j++) {// перебираю оценки
                if (students[i].ball[j] == 5) {
                    otl += 1;
                }
            }
            if (otl == 5) 
                printf("%s %c.\n", students[i].surname, students[i].name[0]); 
        }

    return;
}


void check_year(struct Student students[]) {
    printf("Студенты с таким же годом рождения:\n");
        
        for (int i = 0; i < 5; i++) {
            if (students[i].year == students[5].year) {
                printf("%s\n", students[i].surname);
            }
        }
    return;
}

int main() {
    struct Student students[6] = {
        {"Иванов", "Петр", "Б05-532", 2007, {5, 5, 5, 5, 5}},
        {"Петров", "Алексей", "Б05-532", 2007, {4, 5, 4, 5, 4}},
        {"Сидорова", "Мария", "Б05-532", 2007, {5, 5, 5, 4, 5}},
        {"Пупкин", "Владимир", "Б05-532", 2006, {3, 4, 3, 4, 3}},
        {"Кузнецов", "Дмитрий", "Б05-532", 2006, {5, 5, 5, 5, 4}}
    };
    
    printf("Фамилия: ");
    scanf("%s", students[5].surname);
    printf("Имя: ");
    scanf("%s", students[5].name);
    printf("Группа: ");
    scanf("%s", students[5].group);
    printf("Год рождения: ");
    scanf("%d", &students[5].year);
    printf("Оценки: ");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &students[5].ball[i]);
    }
    
    otlichniki(students);
    check_year(students);
        
    return 0;
}