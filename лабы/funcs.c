#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>

#include "funcs.h"


int get_values(const char *file_name, float frequencies[], float intensities[]);
void draw_chart(const int count, float frequencies[], float intensities[], int x1, int x2);

// функция для чтения данных из файла
int get_values(const char *file_name, float frequencies[], float intensities[])
{
    FILE *file = fopen(file_name, "r");
    if (file == NULL)
    {
        printf("Ошибка: не удалось открыть файл %s\n", file_name);
        return -1;
    }
    
    int count = 0;
    char line[100] = {};
    
    while (fgets(line, sizeof(line), file))
    {        
        if (sscanf(line, "%f %f", &frequencies[count], &intensities[count]) == 2)
        {
            count++;
            if (count >= MAX_SIZE) { break; }
        }
    }
    
    fclose(file);
    
    return count;
}

// универсальная функция для построения диаграммы
// входные данные:
// count         - количество считанных частот
// frequencies[] - массив частот измерений
// intensitied[] - массив интенсивности (частота + интенсивность)
// x1, x2        - границы интервала (если x1 < 0 - режим без интервала)
void draw_chart(const int count, float frequencies[], float intensities[], int x1, int x2)
{
    if (count <= 0) { return; }
    
    const int width = 60;

    // нормализуем интенсивности (ищем максимальную и делим на неё)
    float normalized[MAX_SIZE];
    float max_val = intensities[0];
    for (int i = 1; i < count; i++)
    {
        if (intensities[i] > max_val)
        {
            max_val = intensities[i];
        }
    }
    
    if (max_val > 0)
    {
        for (int i = 0; i < count; i++)
        {
            normalized[i] = intensities[i] / max_val;
        }
    }
    
    // проверяем режим работы
    int no_use_interval = (x1 == 0 && x2 == count - 1);
    
    // рисуем
    for (int i = 0; i < count; i++)
    {
        int bar_length = (int)(normalized[i] * width);
        printf("%8.1f Гц: ", frequencies[i]);
        
        if (!no_use_interval)
        {
            // режим с интервалом: в интервале - #, вне интервала - .
            if (i >= x1 && i <= x2)
            {
                // в интервале - рисуем полную диаграмму с #
                for (int j = 0; j < width; j++)
                {
                    if (j < bar_length)
                    {
                        printf("#");
                    }
                    else
                    {
                        printf(" ");
                    }
                }
            }
            else
            {
                // вне интервала - рисуем только точки
                for (int j = 0; j < width; j++)
                {
                    if (j < bar_length)
                    {
                        printf(".");
                    }
                    else
                    {
                        printf(" ");
                    }
                }
            }
        }
        else
        {
            // режим без интервала: только #
            for (int j = 0; j < width; j++)
            {
                if (j < bar_length)
                {
                    printf("#");
                }
                else
                {
                    printf(" ");
                }
            }
        }
        printf(" (%.2f)\n", intensities[i]);
    }
    return ;
}

//--------------------------------------------------------------

int compare_floats(const void* a, const void* b) {
    float fa = *(const float*)a;
    float fb = *(const float*)b;
    return (fa > fb) - (fa < fb);
}

float get_noise(const int count, float intensities[]) {
    if (count == 0) {
        printf("Ошибка: массив intensities пуст\n");
        return 0;
    }
    
    float sorted_intensities[MAX_SIZE];
    for (int i = 0; i < count; i++) {
        sorted_intensities[i] = intensities[i];
    }
    
    //qsort(sorted_intensities, count, sizeof(float), compare_floats);
    
    int border_count = count * 0.05f;
    if (border_count < 1) 
        border_count = 1; 
    
    float sum = 0;
    
    for (int i = 0; i < border_count; i++) {
        sum += sorted_intensities[i];                    
        sum += sorted_intensities[count - 1 - i];     
    }
    
    float noise = (sum) / (2 * border_count);


    
    return noise;
}

void remove_noise(const int count, float intensities[], float noise) {
    
    int negative_count = 0; 
    
    for (int i = 0; i < count; i++) {
        intensities[i] -= noise;
        
        if (intensities[i] < 0) {
            intensities[i] = 0;
            negative_count++;
        }
    }
    return;
}

void save_to_file(int count, float frequencies[], float intensities[]) {
    FILE* file = fopen("spectrum_corrected.txt", "w");
    
    for (int i = 0; i < count; i++) {
        fprintf(file, "%f\t%f\n", frequencies[i], intensities[i]);
    }
    
    fclose(file);
}

//-------------------------------------------------------


void get_range(const int count, float* intensities, int* best_left, int* best_right) {

    assert(best_left  != NULL);
    assert(best_right != NULL);

    float all_energy = 0; //вся энергия
    for (int index = 0; index < count; index++) {
        all_energy += intensities[index];
    }

    float find_energy = 0.75 * all_energy;

    float prefix_summ[count];
    prefix_summ[0] = intensities[0];
    for (int i = 1; i < count; i++) {
        prefix_summ[i] = prefix_summ[i-1] + intensities[i];
    }

    int min_width = 1000000000;
    *best_left = 0, *best_right = count - 1;

    for (int left = 0; left < count; left++) {

        int left_gr          = left;
        int right_gr         = count - 1;
        int ok_current_right = -1;

        while (left_gr <= right_gr) {

            int mid = (left_gr + right_gr) / 2;

            float current_energy = 0;

            if (left == 0) {
                current_energy = prefix_summ[mid];
            } else {
                current_energy = prefix_summ[mid] - prefix_summ[left-1];
            }

            if (current_energy < find_energy) {
                left_gr = mid + 1;
            } else {
                ok_current_right = mid;
                right_gr         = mid - 1;
            }

        }

        if (ok_current_right != -1) {
            if ((ok_current_right - left) < min_width) {

                min_width  = ok_current_right - left;
                *best_left  = left;
                *best_right = ok_current_right;

            }
        }

    }

    printf("75%% of energy in the range [%d, %d] Hz\n", *best_left,*best_right);


}


