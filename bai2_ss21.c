#include <stdio.h>
#include <string.h> 

struct Student {
    char name[50];
    int age;
    float grade;
};

int main() {
    struct Student student1;
    printf("Ten: ");
    fgets(student1.name, sizeof(student1.name), stdin); 
    student1.name[strcspn(student1.name, "\n")] = 0;
    printf("Tuoi: ");
    scanf("%d", &student1.age);
    printf("Diem trung binh: ");
    scanf("%f", &student1.grade);
    printf("\nThong tin sinh vien: \n");
    printf("Name : %s\n", student1.name);
    printf("Age  : %d\n", student1.age);
    printf("Grade: %.2f\n", student1.grade);

    return 0;
}
