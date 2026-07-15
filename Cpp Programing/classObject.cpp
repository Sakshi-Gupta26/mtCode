#include<iostream>
using namespace std;

class house{
    public:                     //class ka member variable
    int length=0, breadth=0;    //class ka member variable
    private:  
    void setData(int x , int y){  //class ka function variable
        length=x;
        breadth=y;
    }
    void area(){
        cout<<"Area of house"<<length*breadth<<endl;
    }
};

int main(){
    house savi;
    savi.setData(300,500);    //memory allocation
    savi.area();
    return 0; 
}
 