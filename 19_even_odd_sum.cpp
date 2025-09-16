#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter number"<<endl;
	cin>>n;
	int evenSum=0,oddSum=0;
	for(int i=1;i<=n;i++){
		if(i%2==0){
			evenSum=evenSum+i;
		}
		if(i%2!=0){
			oddSum=oddSum+i;
		}
	}
	cout<<"Even sum is "<<evenSum<<endl;
	cout<<"Odd sum is "<<oddSum;
	
}
