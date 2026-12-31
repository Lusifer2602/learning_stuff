#include<stdio.h>
int main() {
    // always remember : the three ways to create a pointer are all the same
    int count=23;
    int* ptr1=&count;
    int * ptr2=&count;
    int *ptr3=&count;

    printf("pointer 1 is : %p\n", ptr1);
    printf("pointer 2 is : %p\n", ptr2);
    printf("pointer 1 is : %p\n ",  ptr3);

    //all are gonna be the same pointer since they are all pointing to the same memory address
    
    //now to derefer the pointer you can just use
    int derefer=*ptr1;
    printf("Derefered pointer 1 : %d \n", derefer); //meaning it will point back at the value the address was pointing at (something like negative x negative

return 0;
}

