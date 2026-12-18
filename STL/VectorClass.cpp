//Vector as a class
#include<bits/stdc++.h>
using namespace std ;

class Student {
    
    string name , branch ;
    int roll ,marks ;

    public:

    Student (string n="Unknown", string b="Unknown" , int m=0 , int r=0) : name(n) , branch(b) ,marks(m) , roll(r) {} 
    
    void show() {

        cout<<"Name : "<<name<<endl;
        cout<<"Branch: "<<branch<<endl ;
        cout<<"Marks: "<<marks<<endl;
        cout<<"Roll : "<<roll<<endl;
    }

} ;
int main() {

    vector<Student> s1 ;

    s1.push_back(Student("Rahul","CSE",94,18)) ;
    s1.push_back(Student("Ayush","CSE",99,47)) ;
    s1.push_back(Student("Shreya","CSE",100,3)) ;
    s1.push_back(Student("Ananya","ECE",92,15)) ;
    s1.push_back(Student("Bansal","CSE",99,46)) ;
    s1.push_back(Student("Singh","CSE",100,73)) ;

    s1[0].show() ;
}
/*
Note :
  vector<string> v3 ;
  vector<string> v2(5) ;
  vector<string> v1[5] ; -> v1[0] = vector<string>
                            v1[1] = vector<string>
                            v1[2] = vector<string> 
                            ....
 
 
/*
  /*
Class Batch {
   vector<Student> s ;
   public : 
   void addStudent(st){
   s.push_back(st) ;

   }
}
*/