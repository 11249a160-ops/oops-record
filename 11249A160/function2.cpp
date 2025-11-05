#include<iostream>
using namespace std;
class student{
private:
int rollno,m1,m2,m3,total;
char name[50];
float avg;
public :
   void getdata(){
    cout<<"Enter the student rollno";
    cin>>name;
    cout<<"Enter the name of student";
    cin>>name;
    cout<<"Enter the 3 marks";
    cin>>m1>>m2>>m3;
   }
void calculate (){
    total = m1+m2+m3;
     avg = total/3;
}
void display () {
    cout<<"\n rollno"<<rollno ;
    cout<<"\n m1 " <<m1;
    cout<<"\n m2 "<<m2;
    cout<<"\n m3 "<<m3;
    cout<<"Avg" << avg;
    if(m1>=50 && m2>=50 && m3>=50){
        cout <<"pass" ;
    } else {
   cout<<"fail"; }
    }
    };
    int main(){
        student s[59];
        int i=0,n;
        cout<<"Enter the n value:";
        cin>>n;
        for(i=0;i<n;i++){
            s[i].getdata();
            s[i].calculate();
        }
        for(i=0;i<n;i++)
        s[i].display();
        
    }
    