//insertion time -> log n
//Access time -> log n
//data store in the form of key-value
//uses Red Black Tree to implement 
#include<bits/stdc++.h>
using namespace std ;


void print(map<int,string> &m){
    cout<<"Size: "<<m.size()<<endl ;

    for(auto i : m){
        cout<<i.first<<" "<<i.second<<endl;
    }
}

int main (){

     map <int,string> m;
     m[0] = "abc" ;
     m[1] = "Ayush" ;
     m[2] = "Arvind" ;
     m[3] = "Ayush kumar jha" ;
     m[4] = "Ashwin Anand Shamra" ;

     print(m) ;
}
