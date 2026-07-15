#include<iostream>
using namespace std;

class upsc{
    int batch;
     public:
    float post;
    upsc(int inpbatch){ 
       int batch;
       float post; 
    }
};
int main(){
    upsc savi(1),visu(2);
    cout<<savi.post;
    cout<<visu.post;
    return 0;
}