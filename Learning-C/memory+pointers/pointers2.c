#include<stdio.h>

int main() {
    int age=21;
    int*  ptr=&age;

    printf("Value of the pointer pointing at age : %p\n", ptr); //referencing the value
    printf("Value at which pointer is pointing : %d\n", *ptr); //this is called dereferencing the value
    
    //dereference pointer can also be used to change values at which they are being pointed ; for eg
    *ptr=22;
    printf("Age next year is going to be : %d\n", age); //now the age will be printed 22
                                                        //
                                                        //
return 0;
}
