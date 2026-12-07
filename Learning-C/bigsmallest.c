#include<stdio.h>
int main(){
    int numbers[100] = {
    47, 82, 13, 96, 25, 71, 38, 54, 19, 63,
    91, 6, 44, 78, 32, 15, 87, 52, 29, 100,
    3, 68, 41, 94, 22, 57, 11, 76, 35, 89,
    62, 18, 83, 49, 7, 72, 26, 98, 55, 31,
    14, 66, 92, 39, 5, 81, 24, 59, 43, 97,
    16, 74, 33, 88, 21, 61, 9, 46, 85, 28,
    70, 12, 53, 95, 36, 8, 79, 42, 17, 64,
    90, 27, 56, 4, 73, 34, 99, 48, 20, 86,
    58, 10, 77, 30, 93, 45, 2, 67, 37, 84,
    23, 69, 51, 1, 80, 40, 75, 50, 65, 12
};

int smallest=numbers[0];
int length=sizeof(numbers)/sizeof(numbers[0]);
for(int i=0; i<length; i++){
    //we are going to find the smallest value in the array
    if(smallest>numbers[i]){
        smallest=numbers[i];
    }
}

printf("The smallest number in the array is : %d\n", smallest);
smallest=numbers[0];
for(int i=0; i<length; i++){
    //we are going to find the smallest value in the array
    if(smallest<numbers[i]){
        smallest=numbers[i];
    }
}

printf("\nThe largest number in the array is : %d\n", smallest);
return 0;
}
