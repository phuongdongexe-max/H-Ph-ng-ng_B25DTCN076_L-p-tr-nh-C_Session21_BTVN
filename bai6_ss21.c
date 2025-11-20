#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void findStudent(struct Student arr[], int n, char flag[]) {
    int i, found = 0;
    for(i = 0; i < n; i++) {
        if(strcmp(arr[i].name, flag) == 0) {
            printf("\nKet qua tim kiem\nTen: %s\nTuoi: %d\nDiem: %.2f", arr[i].name, arr[i].age, arr[i].grade);
            found = 1;
            break;
        }
    }
    if(found == 0) printf("\nKhong tim thay sinh vien ten: %s", flag);
}

int main() {
    struct Student students[5];
    char searchName[50];
    int i;
    for(i = 0; i < 5; i++) {
        printf("\nNhap SV thu %d:\nTen: ", i + 1);
        fgets(students[i].name, 50, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = 0;
        printf("Tuoi: ");
        scanf("%d", &students[i].age);
        printf("Diem: ");
        scanf("%f", &students[i].grade);
        getchar();
    }
    printf("\nNhap ten can tim: ");
    fgets(searchName, 50, stdin);
    searchName[strcspn(searchName, "\n")] = 0;
    findStudent(students, 5, searchName);
    return 0;
}
