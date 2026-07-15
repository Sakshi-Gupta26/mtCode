#include <stdio.h>
int main(){
  int i,j,n,a;
    printf("No.:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        a=1;
        for(j=1;j<=n;j++){   
            printf("%d ",a);
            a=a+2;
        }
        printf("\n");
    }
    return 0;
}
