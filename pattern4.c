#include<stdio.h>
int main(){
    int i,j,n;
    printf("Input the row number ");
    scanf("%d", &n);
    for(i=1; i<=n; i++){
        for(j=i; j<=n-1; j++){
            printf(" ");
        }
        for(j=1; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
