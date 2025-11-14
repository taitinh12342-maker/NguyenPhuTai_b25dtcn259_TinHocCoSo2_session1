#include <stdio.h>
int main() {
    char name[50];
    int age;

    printf("Nhap ten: ");
    scanf("%s", name); 

    printf("Nhap tuoi: ");
    scanf("%d", &age);

    printf("\nTen ban la %s, ban %d tuoi.", name, age);

    return 0;
}
