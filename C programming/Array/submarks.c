#include<stdio.h>
int main(){
int mark[3];
printf("Enter phy.\n chem.\n & math marks:\n");
scanf("%d%d%d",&mark[0] ,&mark[1],&mark[2]);

printf("phy.=%d,chem.=%d, math=%d",mark[0],mark[1],mark[2]);
    return 0;
}