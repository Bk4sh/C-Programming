#include <stdio.h>
#include <string.h>

typedef struct student {
    int rollNo;
    char name[20];
    char department[50];
    char course[50];
    int yearOfJoining;
} student;

// void isSameDepartment(student s1, student s2) {
//     if (strcmp(s1.department, s2.department) == 0) {
//         printf("Department is same\n");
//     } else {
//         printf("Department is not same\n");
//     }
// }

void isSameDepartment(student s1, student s2) {
    int isSame = 1;

    if (strlen(s1.department) != strlen(s2.department)) {
        isSame = 0;
    } else {
        for (int i = 0; i < strlen(s1.department); i++) {
            if (s1.department[i] != s2.department[i]) {
                isSame = 0;
                break;
            }
        }
    }

    if (isSame) {
        printf("Department is same\n");
    } else {
        printf("Department is not same\n");
    }
}

int main() {
    student s1, s2;
    s1.rollNo = 1;
    strcpy(s1.name, "John");
    strcpy(s1.department, "IT");
    strcpy(s1.course, "BCA");
    s1.yearOfJoining = 2026;

    s2.rollNo = 2;
    strcpy(s2.name, "Adam");
    strcpy(s2.department, "Physics");
    strcpy(s2.course, "BTech");
    s2.yearOfJoining = 2026;

    isSameDepartment(s1, s2);
    return 0;
}