#include<stdio.h>

int main(){
    //pointing at a character
    char lol='a';
    char* hehe=&lol;
    printf("Pointer is %p\n", hehe);

    char *omg=hehe;
    printf("omg is a pointer pointing at hehe that says : '%p'\n", omg);

    char god=*omg;
    printf("Now we have created a new variable that if we print the value of will give us : %c\n", god);
return 0;
}
