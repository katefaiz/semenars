#include <stdio.h>
#include <math.h>

#define PI 3.1415

typedef struct {
    double (*area)(const void*);
    double (*perim)(const void*);
} VTable;

typedef struct {
    const VTable* vtable;  
} Shape;

typedef struct {
    Shape shape; 
    double radius;
} Circle;

typedef struct {
    Shape shape;   
    double width;
    double height;
} Rect;

double circle_area(const void* shape) {
    const Circle* circle = (const Circle*)shape;
    return PI * circle->radius * circle->radius;
}

double circle_perim(const void* shape) {
    const Circle* circle = (const Circle*)shape;
    return 2 * PI * circle->radius;
}

double rect_area(const void* shape) {
    const Rect* rect = (const Rect*)shape;
    return rect->width * rect->height;
}

double rect_perim(const void* shape) {
    const Rect* rect = (const Rect*)shape;
    return 2 * (rect->width + rect->height);
}

double shape_area(const Shape* shape) {
    return shape->vtable->area(shape);
}

double shape_perim(const Shape* shape) {
    return shape->vtable->perim(shape);
}

int main() {
    VTable circle_vtable;
    VTable rect_vtable;
    circle_vtable.area = circle_area;
    circle_vtable.perim = circle_perim;
    
    rect_vtable.area = rect_area;
    rect_vtable.perim = rect_perim;
    
    
    Circle circle;
    circle.shape.vtable = &circle_vtable;
    printf("введите радиус круга\n");
    scanf("%lf", &circle.radius);

    
    Rect rect;
    rect.shape.vtable = &rect_vtable;
    printf("введите ширину\n");
    scanf("%lf", &rect.width);
    printf("введите длинну\n");
    scanf("%lf", &rect.height);

    
    printf("Круг :\n");
    printf("  Площадь: %.2f\n", shape_area((Shape*)&circle));
    printf("  Периметр: %.2f\n", shape_perim((Shape*)&circle));
    
    printf("Прямоугольник :\n");
    printf("  Площадь: %.2f\n", shape_area((Shape*)&rect));
    printf("  Периметр: %.2f\n", shape_perim((Shape*)&rect));
    
    return 0;
}