#include<bits/stdc++.h>
using namespace std;

class BankAccount{

private:
long long AccountId=189763209987;
int Balance=00;
public:
void sheikh_hasina(){


cout<<"The AccountId is :"<<AccountId<<endl;
}
void Deposit(int deposit){if(deposit>0){
    Balance=Balance+deposit;

cout<<"You have deposited  "<<deposit<<"$"<<endl;}
else{cout<<"Invalid Deposit"<<endl;}
}
void Withdraw (int withdraw){
    if(withdraw>0){
    int pos;
    pos=Balance-withdraw;
    if(pos>=0){
Balance=Balance-withdraw;
cout<<"You have withdrawn "<<withdraw<<"$"<<endl;}
else {cout<<"Insufficient Balance, Please Deposit To Withdraw "<<endl;}}
else{cout<<"Invalid Withdraw "<<endl;}
}
void ShowBalance(){

cout<<"Your current balance is "<<Balance <<"$"<<endl;
}

};
int main(){
    bool loop=true;
    BankAccount areeb;
    while(loop){

cout<<"----Do you want to deposit, withdraw or see balance----"<<endl;
cout<<"Enter 1 to deposit"<<endl;
cout<<"Enter 2 to withdraw"<<endl;
cout<<"Enter 3 to see balance"<<endl;
int chose;
cout<<endl;
cout<<"Chose:";
cin>>chose;
if(chose<=3 && chose>=1){
switch(chose){

case 1:{
    int x;
    cout<<"How much do you want to deposit:";
    cin>>x;
    areeb.Deposit(x);break;}
case 2:{
    int y;
    cout<<"How much do you want to withdraw:";
    cin>>y;
    areeb.Withdraw( y);break;}
case 3:
    areeb.sheikh_hasina();
    areeb.ShowBalance();break;



}

cout<<"Anymore transaction ?(yes/no)"<<endl;
string diddy;
cin>>diddy;
if(diddy=="yes"){

}
else if(diddy=="no"){
    loop=false;
}
else{cout<<endl;
     cout<<"Can't U see the yes or no option stupid ass,FUCK YOU stupid ass!"<<endl;
loop=false;}
    }
    else{cout<<"Enter a number within (1-3)"<<endl;
    cout<<"Can you do that?(yes/no)"<<endl;
    string b;
    cin>>b;
    if(b=="no"){loop=false;}}
}}
