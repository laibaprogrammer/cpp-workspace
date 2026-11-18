#include <iostream>
using namespace std;
int main () {
char signal;
cout<<"Enter the signal:";
cin>>signal;
if (signal=='R'){
	cout<<"STOP! WAIT HERE"<<endl;
}
	else if(signal=='R'){
		cout<<" GO!"<<endl;
	}
	else if(signal=='Y'){
		cout<<"Tyar hojaein!"<<endl;
	}
	else{
		cout<<"Your typing wrong letter choose from Y,G,R"<<endl;
	}
	return 0;
	
}
