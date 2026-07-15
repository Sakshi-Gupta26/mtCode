#include<iostream>
using namespace std;

class Student {
    public:
    void getDetails(){
        cout << "Getting Student Details."<<endl;
        displayDetails();
    }

    void displayDetails(){
        cout<<"Displaying Student Details";
    }
};

int main(){
    Student s;
    s.getDetails();
    return 0;
}