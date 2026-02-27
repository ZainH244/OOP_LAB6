#include <iostream>
#include<string>
using namespace std;
class shape{
    protected: //accessible only in this class and derived class
    string color;
    public: //accessible everywhere
    shape(){
        
    }
    void set_color(string s){
        color=s;
    }
    void displaycolor(){
        cout<<color<<endl;
    }
};
class circle : public shape{
    private:  //accessible only in this class
    double radius;
    public: //accessible everywhere
    circle(double r){
        radius=r;
    }
    void area(){
        double a=radius*radius*3.14;
        cout<<"area of circle is "<<a<<endl;

    }
};
int main() {
    circle c1(5);
    c1.set_color("red");
    c1.displaycolor();
    c1.area();
}