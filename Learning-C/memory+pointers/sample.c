#include<stdio.h>
int main(){

    int a=20,
        *b=&a, 
        *c=b;
    printf("Pointer location says : %p ", &b);
return 0;
}
