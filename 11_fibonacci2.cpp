#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter number"<<endl;
	cin>>n;
	int fib[n];
	fib[0]=0;
	fib[1]=1;
	cout<<fib[0]<<" ";
	for(int i=2;i<=n;i++){
		
		fib[i]=fib[i-2]+fib[i-1];
		cout<<fib[i]<<" ";
	}
}
