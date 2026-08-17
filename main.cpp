#include <iostream>
#include<string>
using namespace std;

class student {
    public:
    string name;
    int rollno;
};
class sports{
    public:
    string sportsname;

};
class result:public student,public sports{
    public:
    string grades;

    void display(){
        cout<<name<<" "<<rollno<<" "<<sportsname<<" "<<grades;
    }

};
int main(){
    result r1;
    r1.name="Awais";
    r1.grades="A+";
    r1.rollno=1;
    r1.sportsname="Cricket";
    r1.display();
};
