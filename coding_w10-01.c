#include <stdio.h>

int main(void) {
    int n, i, score, sum = 0;
    float avg;

    // รับจำนวนนักเรียน
    printf("Enter number of students: ");
    scanf("%d", &n);

    // รับคะแนนทีละคน
    printf("Enter %d student scores (one per line):\n", n);
    for (i = 1; i <= n; i++) {
        printf("Score %d: ", i);
        scanf("%d", &score);
        sum += score;
    }

    // คำนวณค่าเฉลี่ย
    avg = (float)sum / n;

    // แสดงผลลัพธ์
    printf("\nNumber of students = %d\n", n);
    printf("Average score = %.2f\n", avg);

    return 0;
}
