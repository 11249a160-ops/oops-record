#include<iostream>
using namespace std;
class book {
private:
int accno,pages;
char author [10],isbno[20],bookname[10];
float price;
 public:
void getdata(){
  cout<<"Enter the accno of book";
  cin>>pages;
  cout