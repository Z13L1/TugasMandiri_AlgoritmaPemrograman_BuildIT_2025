#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
char s[1001];
    char kata[300][101];
    int jumlahKata = 0;

    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0'; 

    
    char *token = strtok(s, " ");
    while (token != NULL) {
        strcpy(kata[jumlahKata++], token);
        token = strtok(NULL, " ");
    }
   
    for (int i = 0; i < jumlahKata; i++) {
        if (kata[i][0] == '\0') continue; 
        for (int j = i + 1; j < jumlahKata; j++) {
            if (strcmp(kata[i], kata[j]) == 0) {
                kata[j][0] = '\0'; 
            }
        }
    }

    int first = 1;
    for (int i = 0; i < jumlahKata; i++) {
        if (kata[i][0] != '\0') {
            if (!first) printf(" ");
            printf("%s", kata[i]);
            first = 0;
        }
    }
    printf("\n");

    return 0;
}
