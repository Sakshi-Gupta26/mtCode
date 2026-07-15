#include<stdio.h>
#include<math.h>

float mysquarearea(float side);
float myrectanglearea(float length, float breath);
float mycirclearea(float radius);

int main(){
float length=2.0,breath=3.0,side=4.0,radius=5.0;
printf("area is : %f",mysquarearea( side));
printf("area is : %f",myrectanglearea( length, breath));
printf("area is : %f",mycirclearea( radius));
    return 0;
}



float mysquarearea(float side){
    return side*side;
}
float myrectanglearea(float length, float breath){
    return length*breath;
}
float mycirclearea(float radius){
    return 3.14*radius*radius;
}


       //or


//#include<stdio.h>
// #include<math.h>


// float sqarea(float a);
// float recarea(float l, float b);
// float cirarea(float r);


// int main(){
// float length=2..0,breath=3.0,side=4.0,radius=5.0;
// printf("area is : %f",sqarea(a));
// printf("area is : %f",recarea( l, b));
// printf("area is : %f",cirarea( r));
//     return 0;
// }


// float mysquarearea(float a){
//     return a*a;
// }
// float myrectanglearea(float l, float b){
//     return l*b;
// }
// float mycirclearea(float r){
//     return 3.14*r*r;
// }