#include<stdio.h>
int main(){
  int myage=19;
  int *p = &myage;
  printf("p=%u\n",p);
  p++;
   printf("p=%u\n",p);
  p--;
  printf("p=%u\n",p);
    return 0;
}