#include<stdio.h>
void meraFunction(int meraNum);


int main(){
    meraFunction(5);
    return 0;
}

void meraFunction(int meraNum){
    if(meraNum==0){
        return 0;
    }
    printf("Hello\n");
    meraFunction(meraNum-1);
}