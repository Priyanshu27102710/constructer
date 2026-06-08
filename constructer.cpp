#include<iostream>

using namespace std;

class Phone{

    public:

    Phone(){
    string battery = "5000mAh";
    string camera = "48MP";

    cout<<"constructer is called"<<endl;

    }

    void display(){
        cout<<"Battery: 5000mAh"<<endl;
        cout<<"Camera: 48MP"<<endl;
    }
       
};

int main(){


    Phone phone1;
    phone1.display();
    return 0;
}