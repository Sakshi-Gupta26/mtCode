#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    float cgpa;
};
int main(){
    Student s;
    s.name="Sakshi Gupta";
    s.roll=23;
    s.cgpa=8.01;
    cout<<s.name<<","<<s.roll<<","<<s.cgpa<<endl;
   cout<<s.name<<endl;
   cout<<s.roll<<endl;
   cout<<s.cgpa<<endl;
}