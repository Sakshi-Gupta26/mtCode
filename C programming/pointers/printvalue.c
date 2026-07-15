#include<stdio.h>
int main(){
    int age=21;
    int*p=&age;

    printf("%d\n",age);
    printf("%d\n",*p);
    printf("%d\n",*(&age));
    return 0;
}