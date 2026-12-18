#include <iostream>
using namespace std ;

class currency{
    int rs,ps;
    public:
    currency(float amt){
        rs = amt ;
        ps = (amt-rs)*100 ;
    }
    
    void show(){
        cout<<"Rs.: "<<rs<<" and "<<"Paise: "<<ps<<endl;
    }
};

int main(){
    
    currency c(94.383);
    c.show();
}