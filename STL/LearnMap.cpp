//insertion time -> log n
//Access time -> log n
//data store in the form of key-value
//uses Red Black Tree to implement 
//m.erase()->Deleetion through key
#include<bits/stdc++.h>
using namespace std ;


void print(map<int,string> &m){
    cout<<"Size: "<<m.size()<<endl ;
    cout<<"Elements of Map: "<<endl;
    for(auto i : m){
        cout<<i.first<<" "<<i.second<<endl;
    }
}

int main (){

     map <int,string> m;
     m[1] = "abc" ;
     m[2] = "Ayush" ;
     m[3] = "Arvind" ;
     m[4] = "Ayush kumar jha" ;
     m[5] = "Ashwin Anand Shamra" ;
     m[2] ="XYZ" ;//updation
     m.insert({4,"Radhe Radhe"}) ;//it accept in the fomr of "PAIR"
     m[6] ;//By default it is BLANK
     m.insert(make_pair(8,"bye")) ;

     print(m) ;

     cout<<m[3]<<endl;
     cout<<m[-1]<<endl;//ONLY EMPTY SPACE
     m[-1] = "minus" ;
     cout<<m[-1]<<endl;

     if(m.find(4)!=m.end()){
        cout<<"4 Key Found" <<endl;
     }

     m.erase(2) ;//if key is avialable
     print(m) ;

}
