#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include <limits.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    printf("\U0001F3AE\U0001F3AEWELLCOME TO THE NUMBER GUASING GAME\U0001F3AE\U0001F3AE \n");

    srand(time(0));
    int a = (rand() % 100) + 1;
    int n;
    int g = 0;
    int min = INT_MAX;
    int temp;

    FILE *fp;
    fp = fopen("count.txt", "a");
    fclose(fp);

    fp = fopen("count.txt", "r");
    while (fscanf(fp, "%d", &temp) == 1) {
        if (temp < min) {
            min = temp;
        }
    }
    fclose(fp);

    if (min != INT_MAX) {
        printf("The lowest no of count = %d\nYour target is to break it. \n", min);
    }

    fp = fopen("count.txt", "a");
    if (fp == NULL) {
        printf("File open error!");
        return 1;
    }

    while (a != n) {
        printf("enter a no. to guess : ");
        scanf("%d", &n);

        if (n < a) {
            printf("the no. is higher than you entered\n");
        } else if (n > a) {
            printf("the no. is lower than you entered\n");
        }
        g++;
    }

    fprintf(fp, "%d \n", g);
    fclose(fp);

    if (n == a) {
        printf("correct answer\n");
        printf("your tryes : %d\n", g);
    }

    if (min < g) {
        printf("good try next time!");
    } else if (min > g) {
        printf("\U0001F389\U0001F389\U0001F389\U0001F389\U0001F389\U0001F389\U0001F389congratulations you have maken a record !\U0001F389\U0001F389\U0001F389\U0001F389\U0001F389\U0001F389\U0001F389");
    } else if (min == g) {
        printf("\U0001F44F\U0001F44F\U0001F44F\U0001F44F\U0001F44F\U0001F44F\U0001F44Fyou have done the tie\U0001F44F\U0001F44F\U0001F44F\U0001F44F\U0001F44F\U0001F44F\U0001F44F");
    }

    return 0;
}
