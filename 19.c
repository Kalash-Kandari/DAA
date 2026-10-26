#include <stdio.h>
#include <string.h>

int isAnagram(char str1[], char str2[], int len) {
    int freq1[256] = {0};
    int freq2[256] = {0};

    for (int i = 0; i < len; i++) {
        freq1[(unsigned char)str1[i]]++;
        freq2[(unsigned char)str2[i]]++;
    }

    for (int i = 0; i < 256; i++) {
        if (freq1[i] != freq2[i])
            return 0;
    }

    return 1;
}

int main() {
    char mainStr[100], str[100];

    printf("Enter main string: ");
    scanf("%99s", mainStr);

    printf("Enter string to check: ");
    scanf("%99s", str);

    int n = strlen(mainStr);
    int m = strlen(str);
    int found = 0;

    if (m > n) {
        printf("No anagram substring found.\n");
        return 0;
    }

    for (int i = 0; i <= n - m; i++) {

        if (isAnagram(mainStr + i, str, m)) {

            printf("Anagram substring found: ");

            for (int j = i; j < i + m; j++)
                printf("%c", mainStr[j]);

            printf("\n");
            found = 1;
        }
    }

    if (!found)
        printf("No anagram substring found.\n");

    return 0;
}