#include<stdio.h>
#include<string.h>
//We are learning to work with strings in C
int main() {
    char first[]="Bosswhopper";
    printf("%s\n", first);
    //We will now try to print the length of this string in C
    int len=sizeof(first)/sizeof(first[0]);
    printf("The length of this string will be : %d\n", len);
    for(int i=0; i<len; i++){
        printf("Char %d is %c\n", i, first[i]);
    }

    printf("Length of the string without using sizeof is %d\n", int strlen(first));
    return 0;
}

