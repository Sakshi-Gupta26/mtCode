#include<stdio.h>
#include<math.h>
int myMarkConverter(int sc,int mh, int snk );


int main(){
    int sc=80;
    int mh=90;
    int snk=95;
   
printf("Marks in Percentage is %d",myMarkConverter(sc, mh, snk));
 return 0;
}


int  myMarkConverter(int sc,int mh, int snk ){
   return ((sc+mh+snk)/3);
    
}



