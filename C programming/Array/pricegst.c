#include<stdio.h>
int main(){
float price[2];
printf("Enter 1st & 2nd price\n");
scanf("%f%f",&price[0],&price[1]);
printf("1st final price%f: 2st final price%f:",price[0]+0.10*price[0],price[1]+0.10*price[1]);
return 0;
}