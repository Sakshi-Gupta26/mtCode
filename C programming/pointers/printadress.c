#include<stdio.h>
int main(){
int age=21;
int *p=&age;

printf("%p\n",&age); 
printf("%p\n",*&p);
printf("%p\n",*p);   //incorrect
printf("%p\n",p);
printf("%p\n",&p);   //incorrect
printf("%u\n",&age);   //or printf("%u\n",p);rare use for address it is not proprer way but easy understable
printf("%u\n",*&p);
 printf("%u\n",p);   //incorrect
  printf("%u\n",&p);
    return 0;
}  