#include <bits/stdc++.h>
using namespace std ;

class NotificationService{
    long long phoneNumber ,otp ;
    string subject,body,deviceToken,email;
    
    public:
    void SendAlert(long long phoneNumber,int otp){
        cout<<"Send otp: "<<otp<<" to mobile:"<<phoneNumber<<endl;
        
    }
    void SendAlert(string email,string subject,string body){
        cout<<"Send an email: "<<email<<endl;
        cout<<"Subject: "<<subject<<endl;
        cout<<"Body: "<<body<<endl;
    }
    
    void SendAlert(string deviceToken,string  title,string payload ,int priority){
        cout<<"Push Notification: "<<endl;
        cout<<"Token: "<<deviceToken<<endl;
        cout<<"Title: "<<title<<endl;
        cout<<"payload: "<<payload<<endl;
        cout<<"priority: "<<priority<<endl;
    }
    
};

int main(){
    NotificationService N1 ;
    
    N1.SendAlert(7991268511,638497);
    N1.SendAlert("i.ayushchaubey@gmaial.com","ABES","CSE");
    N1.SendAlert("abes123","TEST","Nothing",1);
    
}