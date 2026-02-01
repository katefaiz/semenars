#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

#define SUBJ_CNT 5
#define MAX_NAME_LEN 50

typedef struct {
    char surname[MAX_NAME_LEN];
    char name[MAX_NAME_LEN];
    char patronymic[MAX_NAME_LEN];
    int birth_year;
    int course;
    int group;
    int grades[SUBJ_CNT];
    double average_grade;
} Student;

typedef struct list1 {
    Student elem;
    struct list1 *next;
} List1;

typedef struct {
    int group;
    double subject_averages[SUBJ_CNT];
    int student_count;
    Student* best_student;
} GroupInfo;

List1* CreateStudentNode(Student s) {
    List1* new_node = (List1*)malloc(sizeof(List1));
    new_node->elem = s;
    new_node->next = NULL;
    return new_node;
}

void AverageGrade(Student* student) {
    double sum = 0;
    for (int i = 0; i < SUBJ_CNT; i++) {
        sum += student->grades[i];
    }
    student->average_grade = sum / SUBJ_CNT;
    return;
}

Student CreateStudent(const char* surname, const char* name, const char* patronymic, int birth_year, int course, int group, int grades[]) {
    Student new_student;
    
    strcpy(new_student.surname, surname);
    strcpy(new_student.name, name);
    strcpy(new_student.patronymic, patronymic);
    new_student.birth_year = birth_year;
    new_student.course = course;
    new_student.group = group;
    
    for (int i = 0; i < SUBJ_CNT; i++) {
        new_student.grades[i] = grades[i];
    }
    
    AverageGrade(&new_student);
    
    return new_student;
}

int ShouldInsertBefore(const Student* s1, const Student* s2) {
    if (s1->course < s2->course) {
        return 1;
    }
    
    if (s1->course == s2->course) {
        int surname_cmp = strcmp(s1->surname, s2->surname);
        if (surname_cmp < 0) {
            return 1;
        }
        
        if (surname_cmp == 0) {
            int name_cmp = strcmp(s1->name, s2->name);
            if (name_cmp < 0) {
                return 1;
            }
            
            if (name_cmp == 0) {
                if (strcmp(s1->patronymic, s2->patronymic) < 0) {
                    return 1;
                }
            }
        }
    }
    
    return 0;
}

List1* AddStudentSorted(List1* head, Student s) {
    List1* new_node = CreateStudentNode(s);
    
    if (head == NULL || ShouldInsertBefore(&s, &head->elem)) {
        new_node->next = head;
        return new_node;
    }
    
    List1* current = head;
    while (current->next != NULL) {
        if (ShouldInsertBefore(&s, &current->next->elem)) {
            break;
        }
        current = current->next;
    }
    
    new_node->next = current->next;
    current->next = new_node;
    
    return head;
}


GroupInfo* GroupAverages(List1* head, int* group_cnt) {
    int capacity = 10;
    *group_cnt = 0;
    
    GroupInfo* groups = (GroupInfo*)calloc(capacity, sizeof(GroupInfo));
    
    for (List1* curr = head; curr != NULL; curr = curr->next) {
        Student* s = &curr->elem;
        int idx = -1;
        
        for (int i = 0; i < *group_cnt && idx == -1; i++) {
            if (groups[i].group == s->group) idx = i;
        }
        
        if (idx == -1) {
            if (*group_cnt == capacity) {
                capacity *= 2;
                GroupInfo* new_groups = (GroupInfo*)calloc(capacity, sizeof(GroupInfo));
                for (int i = 0; i < *group_cnt; i++) {
                    new_groups[i] = groups[i];
                }
                free(groups);
                groups = new_groups;
            }
            idx = (*group_cnt)++;
            groups[idx].group = s->group;
            groups[idx].best_student = s;
        }
        
        for (int j = 0; j < SUBJ_CNT; j++) {
            groups[idx].subject_averages[j] += s->grades[j];
        }
        groups[idx].student_count++;
        
        if (s->average_grade > groups[idx].best_student->average_grade) {
            groups[idx].best_student = s;
        }
    }
    
    for (int i = 0; i < *group_cnt; i++) {
        if (groups[i].student_count > 0) {
            for (int j = 0; j < SUBJ_CNT; j++) {
                groups[i].subject_averages[j] /= groups[i].student_count;
            }
        }
    }
    
    return groups;
}

void FindOldestYoungest(List1* head, Student** oldest, Student** youngest) {
    
    *oldest = *youngest = &(head->elem);
    List1* current = head->next;
    
    while (current != NULL) {
        if (current->elem.birth_year < (*oldest)->birth_year) {
            *oldest = &(current->elem);
        }
        if (current->elem.birth_year > (*youngest)->birth_year) {
            *youngest = &(current->elem);
        }
        current = current->next;
    }
    return;
}

void PrintStudent(Student* student) {
    if (student == NULL) 
        return;
    
    printf("%s %s %s, год рождения: %d, курс: %d, группа: %d, оценки: ",
           student->surname, student->name, student->patronymic,
           student->birth_year, student->course, student->group);
    
    for (int i = 0; i < SUBJ_CNT; i++) {
        printf("%d ", student->grades[i]);
    }
    printf("(средний: %.2f)\n", student->average_grade);
    return;
}

void PrintStudentList(List1* head) {    
    List1* current = head;
    while (current != NULL) {
        PrintStudent(&(current->elem));
        current = current->next;
    }
    return;
}

void PrintGroupAverages(GroupInfo* groups, int group_count) {
    printf("Средние баллы по группам:\n");
    
    for (int i = 0; i < group_count; i++) {
        printf("Группа %d: ", groups[i].group);
        for (int j = 0; j < SUBJ_CNT; j++) {
            printf("%.2f ", groups[i].subject_averages[j]);
        }
        printf("\n");
    }
    return;
}

List1* DestroyStudentList(List1* head) {
    List1* current = head;
    while (current != NULL) {
        List1* temp = current;
        current = current->next;
        free(temp);
    }
    return NULL;
}

int main() {
    List1* student_list = NULL;
    
    int grades1[] = {5, 4, 5, 4, 5};
    Student s1 = CreateStudent("Иванов", "иван", "Иванович", 2007, 2, 201, grades1);
    student_list = AddStudentSorted(student_list, s1);
    
    int grades2[] = {4, 4, 3, 5, 4};
    Student s2 = CreateStudent("Петров", "Петр", "Петрович", 2006, 1, 102, grades2);
    student_list = AddStudentSorted(student_list, s2);
    
    int grades3[] = {5, 5, 5, 5, 5};
    Student s3 = CreateStudent("Игорев", "Игорь", "Игоревич", 2005, 2, 201, grades3);
    student_list = AddStudentSorted(student_list, s3);
    
    int grades4[] = {5, 5, 4, 5, 5};
    Student s4 = CreateStudent("Алесандров", "Алесандр", "Алесандрович", 2007, 1, 101, grades4);
    student_list = AddStudentSorted(student_list, s4);
    
    int grades5[] = {4, 4, 4, 3, 4};
    Student s5 = CreateStudent("Алесеев", "Алесей", "Алесеевич", 2008, 1, 102, grades5);
    student_list = AddStudentSorted(student_list, s5);
    

    
    printf("Отсортированный список студентов:\n");
    PrintStudentList(student_list);
    printf("\n");
    
    int group_cnt = 0;
    GroupInfo* groups = GroupAverages(student_list, &group_cnt);
    
    PrintGroupAverages(groups, group_cnt);
    printf("\n");
    
    Student* oldest, *youngest;
    FindOldestYoungest(student_list, &oldest, &youngest);
    
    printf("старший студент: ");
    PrintStudent(oldest);
    
    printf("младший студент: ");
    PrintStudent(youngest);
    printf("\n");
    
    printf("Лучшие студенты по группам:\n");
    for (int i = 0; i < group_cnt; i++) {
        printf("Группа %d: ", groups[i].group);
        printf("%s %s %s (средний балл: %.2f)\n", 
               groups[i].best_student->surname,
               groups[i].best_student->name,
               groups[i].best_student->patronymic,
               groups[i].best_student->average_grade);
    }
    printf("\n");
    
    free(groups);
    student_list = DestroyStudentList(student_list);
    
    return 0;
}