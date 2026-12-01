#include<iostream>
using namespace std;
int main() {
	int limit;
	cout<<"Enter limit of which you want to know even/odd:";
	cin>>limit;
	cout<<"\n---EVEN ODD CHECKER"<<limit<<"---\n"<<endl;
	for ( int i=1;i<=limit;i++ ){
	
		if(i % 2==0){
		
		cout<<i<<"IS EVEN"<<endl;}
		else{
			cout<<i<<"IS ODD"<<endl;
		}
	}
		
	
 return 0;
	

}

