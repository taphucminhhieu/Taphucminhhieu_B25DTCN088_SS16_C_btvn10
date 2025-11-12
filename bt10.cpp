#include <stdio.h>
#include <string.h>
#include <stddef.h> 

#define MAX_CHARS 256 // So luong ky tu ASCII toi da

int main() {
    char str[100];
    int freq[MAX_CHARS] = {0}; 
    int len, i;

    printf("Nhap chuoi bat ky: ");
    fgets(str, 100, stdin);

    str[strcspn(str, "\n")] = '\0'; 
    
    len = strlen(str);
    for (i = 0; i < len; i++) {
        freq[(int)str[i]]++;
    }

    printf("\nKet qua tan suat:\n");
    for (i = 0; i < len; i++) {
        int ascii_val = (int)str[i];
        if (freq[ascii_val] > 0) {
            printf("%c: %d\n", str[i], freq[ascii_val]);
            freq[ascii_val] = 0;
        }
    }

    return 0;
}
