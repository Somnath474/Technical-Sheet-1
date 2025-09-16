#include<iostream>
using namespace std;
int main(){
	int a,b;
	cout<<"enter both numbers"<<endl;
	cin>>a;
	cin>>b;
	int c=1;
	int gcd;
	while(c<=a){
		if(a%c==0 && b%c==0){
			gcd=c;
		}
		c++;
	}
	cout<<gcd;
	
}
