#include<stdio.h>
void mySquare(int n);  //fun...for call by value
void merasquare(int n); //fun...for call by refrence
int main(){
    int number=4;
     mySquare(&number);
    printf("number=%d\n",number);   //call by value

    merasquare(&number);
    printf("number=%d\n, number");  //for call by refrence
    return 0;
}


//call by value
void mySquare(int n){    //definition
    n=n*n;
    printf("square = %d\n",n);
   
}


//call by refrence
void  mySquare (int *n){  //definition
    *n=(*n)*(*n);  //4*4
    printf("square = %d\n",*n);
   
}