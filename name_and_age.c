#include <stdio.h>
#include <string.h>

int main() {
    char name[50];
    char age[10];

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0; 

    printf("Enter your age: ");
    fgets(age, sizeof(age), stdin);
    age[strcspn(age, "\n")] = 0; 

    printf("Your name is %s and your age is %s.\n", name, age);

    return true;
}