#include<iostream>
using namespace std;
int frequencyChecker(int num, int digit){
int count=0;
while(num>0){
  int  ldigit=num%10;
  num/=10;
  if(digit==ldigit){
    count++;
  }
}
return count;

}
int main(){
    int num, digit;
    cout<<"please enter the num :";
    cin>>num;
     cout<<"please enter the digit :";
     cin>>digit;
    int result= frequencyChecker(num,digit);
    cout<<result;
     return 0;
}