#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "funcs.h"

int main() {

    float frequencies[MAX_SIZE] = {};
    float intensities[MAX_SIZE] = {};
    
    int count = get_values("input_spectrum3.txt", frequencies, intensities);//получили массивы
    int best_left  = 0;
    int best_right = count - 1;

    draw_chart(count, frequencies, intensities,  30, 70);

    float noise = get_noise(count, intensities);
    remove_noise(count, intensities, noise);

    get_range(count, intensities, &best_left, &best_right);
    draw_chart(count, frequencies, intensities, best_left, best_right);

    return 0;
}
