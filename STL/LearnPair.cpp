#include<bits/stdc++.h>
using namespace std ;

int main (){

    //pair as a Number
    pair<int,int> p1 = make_pair(23,24) ;
    pair<int,string> p2 = make_pair(23,"Hello") ;

    cout<<p1.first<<" "<<p1.second<<endl;
    cout<<p2.first<<" "<<p2.second<<endl;

    //pair as a Array

    pair<string,int> marks[5] ;
    marks[0] = {"Ravish",45};
    marks[1] = {"Rajiv",25};
    marks[2] = {"Manan",30};
    marks[3] = {"Raman",40};
    marks[4] = {"Mohan",35};

    swap(marks[1],marks[2]);

    for(int i=0;i<5;i++){
        cout<<marks[i].first<<": "<<marks[i].second<<endl;
    }

    
}