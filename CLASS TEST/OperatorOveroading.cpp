#include<bits/stdc++.h>
using namespace std;

class Complex{
   int real,img ;
   public:
   Complex(int real=0,int img=0):real(real),img(img){}

   Complex operator+(Complex c){
         Complex r ;
       r.real = real + c.real;
       r.img = img + c.img ;

       return r ;
    }

    // Complex sum(Complex c1,Complex c2){
    //     c1.real+=c2.real;
    //     c1.img+=c2.img;
    //     return c1 ;
    // }

    void show(){
        cout<<real;
        if(img>=0){
            cout<<"+"<<img<<"i";
        }

        else{
            cout<<img<<"i";
        }
        cout<<endl;
    }
};
int main(){
 
    Complex c1(2,3);
    Complex c2(8,-6);

    Complex c3 = c1+c2;
    c3.show();

return 0;
}