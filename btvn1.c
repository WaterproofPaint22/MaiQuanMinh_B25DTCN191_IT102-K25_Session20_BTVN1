#include <stdio.h>
#include <string.h>
int main(){
    struct StudentInfo {
        char name[50];
        int age;
        char phoneNumber[15];
    };
    struct StudentInfo student;
    printf("Nhap ten sinh vien: ");
    fgets(student.name, sizeof(student.name), stdin);
    printf("Nhap tuoi sinh vien: ");
    scanf("%d", &student.age);
    getchar();
    printf("Nhap SDT sinh vien: ");
    scanf("%s", student.phoneNumber);
    getchar();
    printf("Thong tin sinh vien:\n");
    printf("Ten: %s", student.name);
    printf("Tuoi: %d\n", student.age);
    printf("SDT: %s", student.phoneNumber);
    return 0;
}
