#include <stdio.h>

struct Student {
    int age;
    char first_name[51];
    char last_name[51];
    int standard;
};

int main() {
    struct Student st;

    printf("Enter age: ");
    scanf("%d", &st.age);

    printf("Enter first name: ");
    scanf("%s", st.first_name);

    printf("Enter last name: ");
    scanf("%s", st.last_name);

    printf("Enter standard: ");
    scanf("%d", &st.standard);

    printf("%d %s %s %d", st.age, st.first_name, st.last_name, st.standard);

    return 0;
}