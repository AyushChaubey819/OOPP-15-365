#include<bits/stdc++.h>
using namespace std ;

int main (){

    vector<int> num={12,33,45,67,89} ;
    //using Range Based loop
    for(int i : num) {
        cout<<i<<" " ;
    }

    //Introduce in 2014 :-  auto

    auto s = 0 ;
    cout<<s<<endl;

    for(auto ele : num){//it will copies all the clement
        cout<<ele<<" ";//
    }

    //Note : Value can be changed by reference variable
    
}