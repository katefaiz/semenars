#include <stdio.h>
#include <stdlib.h>

struct coordinates {
    int degree;
    int minute;
    int second;
};
struct position { 
    struct coordinates lat ;
    struct coordinates longitude;
};
struct fig { 
    struct position apex1;
    struct position apex2;
    struct position apex3;
};
struct position ship[50];
struct fig triangle;
struct position port;



int input_coordinates(struct coordinates *coord, int is_shir);
void input_ship(int N, struct position *ship);
struct fig input_triangle();
struct position input_port();



int input_coordinates(struct coordinates *coord, int is_lat) {
    int max_degree = is_lat ? 90 : 180;
    
    if (scanf("%d %d %d", &coord->degree, &coord->minute, &coord->second) != 3) {
        return 0;
    }
    
    if (coord->degree < 0 || coord->degree > max_degree ||
        coord->minute < 0 || coord->minute >= 60 ||
        coord->second < 0 || coord->second >= 60) {
        return 0;
    }
    
    return 1;
}

void input_ship(int N, struct position *ship) {
    
    for (int i = 0; i < N; i++) {
        int valid = 0;
        while (valid == 0) {
            valid = input_coordinates(&ship[i].lat, 1);
            
            if (valid) {
                valid = input_coordinates(&ship[i].longitude, 0);
            }
            
            if (!valid) {
                printf("Ошибка ввода!\n");
                while (getchar() != '\n');
            }
        }
    }
}

struct fig input_triangle() {
    struct fig triangle;
    int valid = 0;
    printf("Введите координаты треугольника:\n");

    while (!valid) {
        printf("Вершина 1 - широта: ");
        valid = input_coordinates(&triangle.apex1.lat, 1);
        
        if (valid) {
            printf("Вершина 1 - долгота: ");
            valid = input_coordinates(&triangle.apex1.longitude, 0);
        }
        
        if (valid) {
            printf("Вершина 2 - широта: ");
            valid = input_coordinates(&triangle.apex2.lat, 1);
        }
        
        if (valid) {
            printf("Вершина 2 - долгота: ");
            valid = input_coordinates(&triangle.apex2.longitude, 0);
        }
        
        if (valid) {
            printf("Вершина 3 - широта: ");
            valid = input_coordinates(&triangle.apex3.lat, 1);
        }
        
        if (valid) {
            printf("Вершина 3 - долгота: ");
            valid = input_coordinates(&triangle.apex3.longitude, 0);
        }
        
        if (!valid) {
            printf("Ошибка ввода!\n");
            while (getchar() != '\n');
        }
    }
    
    return triangle;
}

struct position input_port() {
    struct position port;
    int valid = 0;
    
    printf("Введите координаты порта назначения \n");
    
    while (!valid) {
        printf("Широта порта: ");
        valid = input_coordinates(&port.lat, 1);
        
        if (valid) {
            printf("Долгота порта: ");
            valid = input_coordinates(&port.longitude, 0);
        }
        
        if (!valid) {
            printf("Ошибка ввода!\n");
            while (getchar() != '\n');
        }
    }
    
    return port;
}

int main() {
    int N;
    struct position ships[50];
    struct fig triangle;
    struct position port;
    
    printf("Введите количество судов: ");
    scanf("%d", &N);
    
    input_ship(N, ships);
    triangle = input_triangle();
    port = input_port();
        
    return 0;
}