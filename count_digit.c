#include<stdio.h>
int main(){
    int i, count=0;
    printf("Enter the number:");
    scanf("%d", &i);
        for(; i !=0; i=i/10 ){
            count++;
        }
    printf("Total number of characters is: %d", count);
    return 0;
}
