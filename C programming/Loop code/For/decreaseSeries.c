#include <stdio.h>
int main(){
    int i,n;
   printf("no. :");
   scanf("%d",&n);
   float a=100.00;
   for(i=0;i<n;i++){
    printf("%f\n",a);
     a=a*0.5;
   }
    return 0;
}