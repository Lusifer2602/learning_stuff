#include<stdio.h>
int main(){
   char favalien[16]; printf("Enter the name of your favorite ben10 alien : ");
    scanf("%s", favalien); //no & needed here because arrays already point to memory

    printf("ok so %s is your fav alien\n", favalien);
/*  Using scanf("%s", hero) causes two problems:

It stops at the first space: If the user types "Bruce Wayne", hero only stores "Bruce". "Wayne" gets stuck in the keyboard buffer and breaks your next input prompt.

Buffer overflow: If the user types a 15-letter word into your 10-byte hero array, scanf keeps writing past the end of the array into adjacent variables (just like your BatmanJustice bug, except worse—it corrupts memory). */

    //better way to take inputs in next file, named <scanfalternate.c>
    
    

return 0;
}
