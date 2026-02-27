#include<iostream>
using namespace std;
class person{
    protected:
    string name;
    string cnic;
    public:
    person(string n,string ic){
        name=n;
        cnic=ic;
    }
    virtual void displayinfo(){
        cout<<"Name is "<<name<<endl;
        cout<<"CNIC is "<<cnic<<endl;
    }
};
class student:public person{
    private:
    double gpa;
    string rollnumber;
    public:
    student(string n,string c,double g,string r): person(n,c){
        gpa=g;
        rollnumber=r;
    }
    void displayinfo() override{
        person::displayinfo();
        cout<<"roll number : "<<rollnumber<<endl;
        cout<<"GPA : "<<gpa<<endl;
    }

};
class lecturer:public person{
    private:
    string employeeid;
    string depart;
    public:
    lecturer(string n,string c,string i,string d): person(n,c){
        employeeid=i;
        depart=d;
    }
    void displayinfo() override{
        person::displayinfo();
        cout<<"department : "<<depart<<endl;
        cout<<"employe id is : "<<employeeid<<endl;
    }

};
int main(){
    student s1("ALI","71101-6337733-5",3.5,"2023-CS");
    s1.displayinfo();
    lecturer s2("Jawwad farid","99212313123","00000","0.0");
    s2.displayinfo();
    }