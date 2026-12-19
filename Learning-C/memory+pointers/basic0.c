#include<stdio.h>
#include<string.h>

int main(){
    char string[25]="Lucifer Was Innocent\0";
    printf("%p\n ", &string); // & is for mentioning the memory address of the value assigned to the variable that stores its data type's value and the format specifier is %p

    printf("\n%zu\n", strlen(string)); //strlen will always ignore the \0 escape sequence


    // & is the address operator that fetches the memory address value for where a variable lives in the memory


return 0;
}
