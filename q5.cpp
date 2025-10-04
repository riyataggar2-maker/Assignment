/* Write a program to ask user about the cost price and selling 
price banana per dozen. Calculate the profit or loss earned 
upon selling 25 bananas. */
#include<iostream>
using namespace std;
int main(){
    double costperdozen,profitperdozen;
    cout<<"Enter cost per dozen bananas: ";
    cin>>costperdozen;
    cout<<"Enter profit per dozen bananas: ";
    cin>>profitperdozen;
double costperbanana=costperdozen/12;
double profitperbanana=profitperdozen/12;
double totalcost=costperbanana*25;
double totalsell=profitperbanana*25;
double profitorloss=totalsell-totalcost;
if(profitorloss>0){
cout<<"Profit earrned on selling 25 bananas: "<<profitorloss;
}
else if(profitorloss<0){
    cout<<"Loss incurred on selling 25 bananas: "<<profitorloss;
}
else{
    cout<<"No profit no loss on selling 25 bananas"<<endl;
}
return 0;

}