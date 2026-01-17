#include <stdio.h>
#include <stdlib.h>

// Q5. Define a function that takes in a pointer to an integer and changes the integer
void change_int(int *ptr)
{
    *ptr = 15;
}

// Q10. Write a function that takes in a pointer to a pointer to an integer and changes the value of the integer to 46
void ptr_change_int(int **ptr)
{
    **ptr = 46;
}

void change_addr(int **ptr)
{
    *ptr = (int *)malloc(sizeof(int));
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

    // Q8. Define a variable that would store the address of p_a
    int **p_p_a;

    // Q9.make p_p_a point to p_a
    p_p_a = &p_a;
    ptr_change_int(p_p_a);

    // Q11 Write a function that takes in a pointer to a pointer to an integer and changes the value of the pointer to a new address where an integer can be stored. (You will need to use malloc)
    // printf("In main, before function call:\n");
    // printf("  address stored in p    = %p\n", (void *)p_a);

    change_addr(&p_a);

    // printf("In main, after function call:\n");
    //  printf("  address stored in p    = %p\n", (void *)p_a);

    // Q12. Call the function from Q10 in order to change the value of a to 46. Do this using p_p_a, and using p_a.
    a = 24;

    p_a = &a;

    ptr_change_int(&p_a);
    // printf("a: %d\n", a);

    ptr_change_int(p_p_a);

    // printf("a: %d\n", a);

    //  Q13. Call the function from Q11 in order to change the value of p_a to point to a new address. Don't use p_p_a.
    printf("In main, before function call:\n");
    printf("  address stored in p    = %p\n", (void *)p_a);

    change_addr(&p_a);

    printf("In main, after function call:\n");
    printf("  address stored in p    = %p\n", (void *)p_a);
}
