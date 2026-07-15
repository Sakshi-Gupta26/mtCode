#include<stdio.h>
void Namaste();
void Bonjour();
int main(){
    char ch;
    printf("enter i for Indians & f for French :\n");
scanf("%c", &ch);
if(ch=='i'){
    Namaste();
}
else{
    Bonjour();
}
}
void Namaste(){
printf("Namaste!\n");
}
void Bonjour(){
printf("Bonjour!\n");
}