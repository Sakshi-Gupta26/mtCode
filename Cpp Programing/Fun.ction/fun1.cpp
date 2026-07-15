#include<iostream>
#include<conio.h>
using namespace std;
int sum(int s , int v){

    int sum=s+v;
    return sum;
}
int main(){
    int S,V;
    cout<<"Enter 2 number:";
    cin>>S>>V;
    int add=sum(S,V);
cout<<"Addition is "<<add;
getch();
}