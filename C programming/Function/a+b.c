#include<stdio.h>
int sum(int a,int b);
int main(){
int a,b;
printf("Enter 1st & 2nd no:");
scanf("%d %d", &a, &b);

int s=sum(a,b);
printf("Sum is %d :",s);
return 0;
}

int sum(int x, int y){
    return x+y;
} 