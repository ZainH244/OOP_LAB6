#include<iostream>
using namespace std;
class bankaccount{
    private:
    double balance;
    public:
    bankaccount(){};
    void set_balance(double b){
        balance=b;
    }
    double get_balance(){
        return balance;
    }
};
class savingaccount:protected bankaccount{
    public:
    savingaccount(double b){
        set_balance(b);
    }
    void addintrest(double rate){
        double value=get_balance();
        value=(((rate/100)*value)+value);
        set_balance(value);
    }
};
int main(){
    savingaccount b(500);
    b.addintrest(8);

    //b.get_balance();    not accessible as in protected access specifier only the members are accessible to derived class
}