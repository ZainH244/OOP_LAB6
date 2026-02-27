#include<iostream>
using namespace std;
class hospitalstaff{
    protected:
    int staffid;
    string name;
    public:
    hospitalstaff(int i,string n){
        name=n;
        staffid=i;
    }
    string get_role(){
        return "Hospital Staff";
    }
};
class docter:public hospitalstaff{
    private:
    string spec;
    public:
    docter(int i,string n,string s):hospitalstaff(i,n){
        spec=s;
    }
    string get_role(){
        return "Docter";
    }
    void prescribe(string patient){
        cout<<"Dr. "<<name<<" is prescribe to "<<patient<<endl;
    }
};
class nurse:public hospitalstaff{
    private:
    string ward;
    public:
    nurse(int i,string n,string w):hospitalstaff(i,n){
        ward=w;
    }
    string get_role(){
        return "Nurse";
    }
    void assist(string doctername){
        cout<<name<<" assisted "<<doctername<<endl;
    }
};
class admin:protected hospitalstaff{
    private:
    string office_location;
    public:
    admin(int i,string n,string l):hospitalstaff(i,n){
        office_location=l;
    }
    string get_role(){
        return "admin";
    }
    void appoint(){
        cout<<" appointment schedule successfulyy"<<endl;
    }
};
int main(){
    hospitalstaff s(1122,"sharjeel");
    cout<<s.get_role()<<endl;
    docter d(2233,"Bulbul","brain");
    cout<<d.get_role()<<endl;
    d.prescribe("ali");
    nurse c(2211,"asim","sleeping");
    cout<<c.get_role()<<endl;
    c.assist("bulbul");
    admin a(3322,"jawwad","clifton");
    a.appoint();
    //a.get_role();  cant be accessed 
    
}