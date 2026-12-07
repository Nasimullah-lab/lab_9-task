#include <iostream>
#include <bitset>
using namespace std;

int main() {
int num,temp,reminder;
int binary=0;
int place=1;
temp=num;
cout<<"please enter num :";
cin>>num;
temp=num;
while(temp>0){
    reminder=temp%2;
    binary=binary+reminder*place;
    place*=10;
    temp=temp/2;

}
cout<<"binary ="<<binary<<endl;
}

