#include<stdio.h>
int main(){
    
    int n;
    printf("Enter Number : ");
    scanf("%d",&n);

    int sum = 0;

    int last = n % 10;

    while(n>=10){
        n = n / 10;
    }

    int first = n;

    sum = last + first;

    printf("Sum : %d",sum);
}