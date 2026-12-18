
#include <bits/stdc++.h>
using namespace std ;

class Rectangle{
     float length ,breadth ;
     public:
     void input(){
         cout<<"length: ";
         cin>>length;
         
         cout<<"breadth: ";
         cin>>breadth ;
         
         
     }
     float area();
};

inline float Rectangle::area(){
    return length*breadth ;
}
int main(){
    
    
    Rectangle r ;
    r.input();
    cout<<"Area: "<<r.area();
}
