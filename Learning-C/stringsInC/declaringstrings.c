#include<stdio.h>
int main(){
    char league[]={"Justice"}; //string is compiled automatically at the end, ending with \0 that represents end of the string and hence its length will be shown as no. of chars' in string + 1
                               //
    char name[7]={"Batman"}; //fixed buffer size i.e 7 here, 1 extra for storing \0 to define end of the string 

    printf("String 1 is : %s\n", league);
    printf("String 2 is : %s\n", name);
    
    name[0]='b';
    printf("String 2 after manipulation is : %s\n", name);

return 0;
}

//format specifier for a string is %s and for a single character it is %c
//a string variable cannot be reassigned to another value, only its indexed positions can be changed individually
