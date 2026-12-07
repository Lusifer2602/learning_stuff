#include<stdio.h>
int main() {
    int num[5], i=0, input;
    //now we are going to create a program that takes input for values of an array
    for(i; i<5;i++) {
        printf("Enter number %d: ", i+1);
        scanf("%d", &input);
        num[i]=input;
    }

    int len=sizeof(num)/sizeof(num[0]);
    printf("The length of this array is : %d", len);
    printf("\nHere are the values you have entered in the diary\n");

    for(int j=0;j<5;j++){
        if(j==4){
            printf(" %d\n", num[j]);
            break;
        }
        printf("%d ", num[j]);
    }
    
return 0;
}
