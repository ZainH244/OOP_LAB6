#include<iostream>
using namespace std;
class vehicle{
    protected:
    string registration_no;
    string brand;
    double dailyrate;
    public:
    vehicle(string n,string b,double r){
        registration_no=n;
        brand=b;
        dailyrate=r;
    }
    virtual void display(){
        cout<<"Registration Number is : "<<registration_no<<endl;
        cout<<"brand is : "<<brand<<endl;
        cout<<"daily rate is : "<<dailyrate<<endl;
    }
};
class car:public vehicle{
    private:
    int num_doors;
    public:
    car(string n,string b,double r,int nd):vehicle(n,b,r){
        num_doors=nd;
    }
    void display() override{
        vehicle::display();
        cout<<"Number of doors "<<num_doors<<endl;
    }
};
class electric_car:public car{
    private:
    int battery_capacity;
    public:
    electric_car(string n,string b,double r,int d,int bc):car(n,b,r,d){
        battery_capacity=bc;
    }
    void display() override{
        car::display();
        cout<<"Battery Capacity "<<battery_capacity<<endl;
    }
    double totalrentalcost(int days){
        double total=(dailyrate*days)*0.85;
        return total;
    }
};
class truck:public vehicle{
    private:
    double payload_capacity;
    public:
    truck(string n,string b,double r,double pl):vehicle(n,b,r){
        payload_capacity=pl;
    }
    void display() override{
        vehicle::display();
        cout<<"Payload capacity "<<payload_capacity<<endl;
    }
};
int main(){
    electric_car tesla("MIAMI-123","Tesla",100.0,4,75.0);
    truck volvo("NAAN123","volvo",250.0,15.0);
    cout<<"Electric car details ";
    tesla.display();
    cout<<"RENTAL COST: "<<tesla.totalrentalcost(7)<<endl;
    volvo.display();
}
