#include<stdio.h>
int main(){


int i,aadhar[5];
int *ptr = &aadhar[0];


for(i=0;i<5;i++){
    printf("%d index:",i);
    scanf("%d",(ptr+i));
}


for(i=0;i<6;i++){
    printf("%d index = %d\n", i, *(ptr+i));   // aadhar[i]
}

    return 0;
}