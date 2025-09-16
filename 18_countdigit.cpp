#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter number"<<endl;
	cin>>n;
	int count=0;
	while(n>0){
		count++;
		n=n/10;
	}
	cout<<count;
	
}
