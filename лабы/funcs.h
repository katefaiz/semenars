#ifndef FUNCS_H
#define FUNCS_H

#define MAX_SIZE 1000

int get_values(const char *file_name, float frequencies[], float intensities[]);
void draw_chart(const int count, float frequencies[], float intensities[], int x1, int x2);

int compare_floats(const void* a, const void* b);
float get_noise(const int count, float intensities[]);
void remove_noise(const int count, float intensities[], float noise);
void save_to_file(int count, float frequencies[], float intensities[]);

void get_range(const int count, float* intensities, int* best_left, int* best_right);


#endif //FUNCS_H