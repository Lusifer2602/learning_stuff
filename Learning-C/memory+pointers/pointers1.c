#include<stdio.h>

int main(){
    char brucewayne[10]="Batman";
    char *address= brucewayne; //for a string we will print the address using this sytnax
    //char* varname, char * varname, char *varname : all mean the same thing that the variable is gonna be pointing to another variable's location

    char codename='B';
    // printf("Brucewayne's address is %p\n",  address);
    char name[] = "Batman";
    char *start = name;      // No '&' needed: name already equals &name[0]
    char *mid   = &name[3];  // '&' IS needed: name[3] is just the single char 'm'return 0;
    printf("Test 1 : %s\n", start);
    printf("Test 2 : %s\n", mid);

return 0;
}
