#include<stdio.h>
float mytempConverter(float celsius);


int main(){
float farenheits=mytempConverter(32);
printf("temp. in farenheits is : %f",farenheits);
return 0;
}


float mytempConverter(float celsius){
    float farenheits=celsius*(9.0/5.0)+32;
    return farenheits;
}

