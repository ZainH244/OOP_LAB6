#include<iostream>
using namespace std;
class employee{
    protected:
    int employeeid;
    double basesalary;
    public:
    employee(int e,double s){
        employeeid=e;
        basesalary=s;
    }
    virtual void display(){
        cout<<"Employee id:  "<<employeeid<<endl;
        cout<<"Base salary: "<<basesalary<<endl;
        double new_sab=(basesalary*0.05)+basesalary;
        cout<<"After adding bonus to manager salary : "<<new_sab<<endl;
    }
};
class manager:public employee{
    private:
    string depart;
    public:
    manager(int e,double s,string d):employee(e,s){
        depart=d;
    }
    void display() override{
        employee::display();
        cout<<"Depatment of Manager is : "<<depart<<endl;
        double new_s=(basesalary*0.1)+basesalary;
        cout<<"After adding bonus to manager salary : "<<new_s<<endl;
    }
};
    class regionaldirector:public employee{
    private:
    string region;
    public:
    regionaldirector(int e,double s,string d):employee(e,s){
        region=d;
    }
    void display() override{
        employee::display();
        cout<<"Region of regional director is : "<<region<<endl;
        double new_sa=(basesalary*0.15)+basesalary;
        cout<<"After adding bonus to manager salary : "<<new_sa<<endl;
    }

};
int main(){
    employee e(33445,35000);
    e.display();
    manager m(3365,60000,"LOGISTICS");
    m.display();
    regionaldirector s(3212,85000,"SINDH");
    s.display();
}