#include<stdio.h>
int merafact(int n);


int main(){
    printf("factoial is : %d",merafact(5));
    return 0;
    }

int merafact(int n){
    if(n==0 || n<=0){
        return 1;
    }
    int numberminus1 = merafact(n-1);
    int factorialofn = numberminus1*n;
    return factorialofn;
}