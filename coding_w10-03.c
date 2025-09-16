#include <stdio.h>
#include <string.h> // เอาไว้ใช้กับ strlen ซึ่งคอยอ่านจำนวนตัวอักษร

int main(void) {
    char name1[50], name2[50]; 

    // รับค่าชื่อ
    printf("Enter name of customer 1: ");
    scanf("%s", name1);

    printf("Enter name of customer 2: ");
    scanf("%s", name2);

    // ตรวจสอบว่าตรงกับกรณีไหน
    if (strcmp(name1, name2) == 0) {                                                //กรณี 1
        printf("Both of your names are the same, which is %s.\n", name1);
        printf("The length of the name is %lu characters.\n", strlen(name1));
    } else {                                                                        //กรณี 2
        printf("Customer 1: %s (%lu characters)\n", name1, strlen(name1));
        printf("Customer 2: %s (%lu characters)\n", name2, strlen(name2));
    }

    return 0;
}
