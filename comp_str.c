#include <stdio.h>

struct student {
    int roll;
    float marks;
};

int main() {
    struct student s1 = {1, 80};
    struct student s2 = {1, 80};

    if(s1.roll == s2.roll && s1.marks == s2.marks)
        printf("Structures are equal");
    else
        printf("Structures are NOT equal");

    return 0;
}
