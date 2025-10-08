#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int N;
    scanf("%d", &N);

    int X[1000];
    int i;
    for (i = 0; i < N; i++) {
        scanf("%d", &X[i]);
    }
    
    int max = X[0];
    for (i = 1; i < N; i++) {
        if (X[i] > max) {
            max = X[i];
        }
    }
    
    long long total = 0;
    int count = 0;
    for (i = 0; i < N; i++) {
        total += X[i];
        if (X[i] == max) {
            count++;
        }
    }
    
    printf("Max : %d\n", max);
    printf("Count : %d\n", count);
    printf("days : ");
    for (i = 0; i < N; i++) {
        if (X[i] == max) {
            printf("%d ", i + 1); // i+1 karena hari dimulai dari 1
        }
    }

    double percentage = ((double)(max * count) / total) * 100;
    printf("\nPercentage : %.3f%%\n", percentage);
    
    return 0;
}
