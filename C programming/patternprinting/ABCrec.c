#include <stdio.h>
int main(){
  int i,j,n,a,d;
    printf("No.:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        a=1;
        for(j=1;j<=n;j++){
            d=a+64;
            char ch=(char)d;
            printf("%c ",ch);
            a++;
        }
        printf("\n");
    }
    return 0;
}