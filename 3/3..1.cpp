#include <stdio.h>
#include <math.h>
#include <limits.h>

int main() {
    printf("тип\t\tразмер\t\tmin\t\t\tmax\t\t\tmin(макрос)\t\t\tmax(макрос)\n");
    
    
    printf("char\t\t%-15zu\t\t%-15d\t\t%-15d\t\t%-15d\t\t%-15d\n",
    sizeof(char), CHAR_MIN, CHAR_MAX, CHAR_MIN, CHAR_MAX);
    
    printf("int\t\t%-15zu\t%-15d\t\t%-15d\t\t%-15d\t\t%-15d\n",
    sizeof(int), INT_MIN, INT_MAX, INT_MIN, INT_MAX);
    
    printf("unsigned int\t%-15zu\t\t%-15d\t\t%-15d\t\t%-15d\t\t%-15d\n",
    sizeof(unsigned int), 0, UINT_MAX, INT_MIN, UINT_MAX);
    
    float pi = 3.14159;
    printf("float\t\t%-15zu\t\t%-15c\t\t%-15e\t\t%-15c\t\t%-15c\n", 
    sizeof(float), '-',  pi, '-', '-');

    printf("long long int\t%-15zu\t%-15lld\t%-15lld\t%-15lld\t%-15lld\n", 
    sizeof(long long int), LLONG_MIN, LLONG_MAX, LLONG_MIN, LLONG_MAX);
    return 0;
}