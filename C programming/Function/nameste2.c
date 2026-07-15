#include<stdio.h>
void s();
void m();
int main(){
    char ch;
    printf("enter i for Indians & f for French :\n");
scanf("%c", &ch);
if(ch=='i'){
    s();
    s();
    s();
}
else{
    m();
    m();
}
}
void s(){
printf("Namaste!\n");
}
void m(){
printf("Bonjour!\n");
}