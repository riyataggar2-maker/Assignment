//calculate simple interset

#include<iostream>
using namespace std;
int main(){
    double principle,rate;
    int time;
  double si;
  cout<<"Enter value of principle,rate,time: ";
  cin>>principle,rate,time;
  si=(principle*rate*time)/100;
cout<<"Simple interest: "<<si<<endl;
    
    return 0;
}