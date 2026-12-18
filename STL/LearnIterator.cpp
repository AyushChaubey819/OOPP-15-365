#include<bits/stdc++.h>
using namespace std ;

int main (){

    vector<int> num={10,20,30,40,50} ;
    vector<int>::iterator it ;
    it = num.begin() ;
    // cout<<*it<<endl;//10
    // cout<<*it+1<<endl;//11
    // cout<<*(it+1) <<endl;//20

    // *it++;
    // cout<<*it<<endl;//20
   

    //using  loop 
    for(;it!=num.end();it++){
        if(it==num.end()) {
            break;
        }

        cout<<*it<<" " ;
    }

    
}