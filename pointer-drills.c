#include <stdio.h>

// Q5. Define a function that takes in a pointer to an integer and changes the integer
void change_int(int *ptr)
{
    *ptr = 15;
}

void ptr_change_int(int **ptr)
{
    **ptr = 46;
}
int main(int argc, char *argv[])
{

    // Q1. Define an integer variable a and initialize it to 42
    int a = 42;

    // Q2.Define a pointer to an integer variable p_a and initialize it to the address of a
    int *p_a = &a;

    // Q3. Using p_a and without directly using a, change the value of a to 43
    *p_a = 43;

    // Q4. Change the value of the pointer p_a to something else. Make sure that the value of a does not change
    int b = 10;

    p_a = &b;

    // Q6. Call the function from Q5 and pass in the address of a. Make sure that the value of a changes
    change_int(&a);

    // Q7. Call the function named change_int without directly using a, but using p_a instead
    a = 20;
    p_a = &a;
    change_int(p_a);
    printf("a: %d\n", a);

    // Q8. Define a variable that would store the address of p_a

    int **p_p_a;
    p_p_a = &p_a;
    ptr_change_int(p_p_a);
    printf("*p_a: %d\n", *p_a);
}
