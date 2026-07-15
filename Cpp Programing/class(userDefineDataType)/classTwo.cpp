#include<iostream>
using namespace std;                 

class job{                       //class bnaya
      private:                      //1st class
       int a,b,c;                 
      public:                       //2nd class
       int e,d;
 void setpost(int a, int b , int c);             // function 1 bnaya or declare kiya
 void getpost(){                                 // function 2 bnaya or declare kiya

         cout<<"The vacancy of a is "<<a<<endl;    // function 2 definition
         cout<<"The vancany of b is "<<b<<endl;
         cout<<"The vacancy of c is "<<c<<endl;
         cout<<"The vacancy of d is "<<d<<endl;
         cout<<"The vacancy of e is  "<<e<<endl;
              }
        };
void job :: setpost(int a1 ,int b1, int c1){        //function 2 definition
      a=a1;
      b=b1;
      c=c1;
}
     int main(){
        job Sakshi;      //class ka object bnaya
        Sakshi.d=33;      //public function call and run
        Sakshi.e=36;      
        Sakshi.setpost(8,9,3);  // private function call and 
        Sakshi.getpost();
        return 0;
     } 


