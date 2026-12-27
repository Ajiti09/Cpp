#include <iostream>
using namespace std;
class Parent{
public :
    void show(){
        cout<<"Hello from parent class\n";
    }
};
class Child : public Parent{
public:
void show(){
    cout<<"hello from child class\n";
}
};
int main(){
    Child obj1;
    obj1.show();
}