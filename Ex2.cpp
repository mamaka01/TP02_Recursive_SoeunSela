#include <iostream>
using namespace std;
void displayStar(int n){
	if(n==0){
		return;
	}
	else{
		cout<<"* ";
		displayStar(n-1);
	}	
}
void displayNumbers(int n){
	if(n==0){
		return ;
	}
	else{
		cout<<n<<" ";
		displayNumbers(n-1);
	}
}
int main (){
	while(true){
		cout<<"0. Exit\n1. A function to display n star(*)\n2. Display numbers from n to 1\n";
		int choice;
		int n;
		cout<<"Choose: ";
		cin>>choice;
		if (choice==0){
			break;
		}
		switch (choice){
			case 1: {
				cout<<endl<<"Please enter a number for display how many star(*): ";
				cin>>n;
				cout<<"Here you are: ";
				displayStar(n);
				cout<<endl<<endl;
				break;
			}
			case 2: {
				cout<<endl<<"Please input a number: ";
				cin>> n;
				cout<<"Here are the number from "<<n<<" to 1: ";
				displayNumbers(n);
				cout<<endl<<endl;
				break;
			}
			default:{
				cout<<"Invalid choice!!"<<endl<<endl;
				break;
			}
		}	
	}
	return 0;
}
