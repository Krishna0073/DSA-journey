#include <iostream>
using namespace std;

struct BitFlags { unsigned int a:3, b:5, c:1; };
struct NormalFlags { int a; int b; int c; };

int main() {
    cout << sizeof(BitFlags) << endl;
    cout << sizeof(NormalFlags) << endl;  
    unsigned int s=0;
    s=s-1;
    cout<<s<<endl;
    int u=0;
    u=u-1;
    cout<<u<<endl;
}/*
#include<iostream>
using namespace std;
namespace Company{
    int id =100;
    namespace Network{
        void show(){
            cout<<id<endl;
        }
    }
    namespace Add{
   void Double(){
        id=id*2;
        cout<<id<<endl;
    }}
}
int main(){
    Company::Network::show();
    Company::Add::Double();
    Company::Network::show();
}*/
