#include <stdio.h>

int main(void) {
    float scores[3][3];  // [นักเรียน][วิชา]
    float sumSubject[3] = {0}; // เก็บผลรวมของแต่ละวิชา
    int i, j;

    // รับคะแนน
    for (i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        printf("Math: ");
        scanf("%f", &scores[i][0]);
        printf("Physics: ");
        scanf("%f", &scores[i][1]);
        printf("Chemistry: ");
        scanf("%f", &scores[i][2]);
    }

    // แสดงตารางผลลัพธ์
    printf("\nScore Table:\n");
    printf("Student   Math     Physics  Chemistry\n");
    for (i = 0; i < 3; i++) {
        printf("%-8d", i + 1);
        for (j = 0; j < 3; j++) {
            printf("%8.2f", scores[i][j]);
            sumSubject[j] += scores[i][j]; // รวมแต่ละวิชา
        }
        printf("\n");
    }

    // แสดงค่าเฉลี่ยของแต่ละวิชา
    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", sumSubject[0] / 3);
    printf("Physics: %.2f\n", sumSubject[1] / 3);
    printf("Chemistry: %.2f\n", sumSubject[2] / 3);

    return 0;
}
