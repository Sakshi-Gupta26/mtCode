#include<stdio.h>
int main(){
  int age =19;
  int myage=19;
  int *p= &age;
  int *pt= &myage;
  printf("%u   ,%u   difference= %u\n",p,pt,p-pt);
  pt=&age;
  printf("comparision= %u\n",p==pt);
    return 0;
}    