#include<bits/stdc++.h>
using namespace std ;
//vector takes constant time for insertion
void print(vector<int> v) {
    cout<<"Size: "<<v.size() <<endl;

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
int main () {

    int n,num ;
    cout<<"Enter size: ";
    cin>>n ;
    vector<int> v(n) ;
    for(int i=0;i<v.size();i++){
        cin>>num;
        print(v) ;
    }
 

    // vector<int> arr3 = v ;//O(n) ;
    // vector<int> &arr4 =  arr3;//O(1)
}