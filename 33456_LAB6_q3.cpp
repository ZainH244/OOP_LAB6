#include<iostream>
using namespace std;
class logger{
    public:
    void log(string message){
        cout<<" [LOG]: "<<message<<endl;
    }
};
class filermanager: private logger{
    public:
    void save_file(string filename){
        log(filename);
        cout<<"File saved:"<<filename<<endl;
    }
};
int main(){
    filermanager b;
    b.save_file("ali");
    //b.log("LAB");  wont run as the derived class has private access specifier and cant access the base class functions
}