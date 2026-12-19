#include<stdio.h>
int main(){
int scores[4] = {85, 92, 78, 90};

printf("First: %d\n", scores[0]);  // 85
printf("Last: %d\n", scores[3]);   // 90

scores[1] = 95; // Modify the second element


int total = 0;
for (int i = 0; i < 4; i++) {
    total += scores[i];
}
printf("Total score: %d\n", total);

return 0;
}
