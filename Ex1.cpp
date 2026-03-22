#include <iostream>
#include <cmath>
using namespace std;
int sumOddNum(int n){
	if (n<=0){
		return 1;
	}
	else{
		if (n%2==0){
			n--;
		}
		if (n%2==1){
			return n+sumOddNum(n-2);
		}
	}
}
int power(int m, int n){
	if (n==0) {
		return 1;
	}
	else{
		return m*power(m,n-1);
	}
}
int sumSquare(int n){
	if (n==0){
		return 0;
	}
	return n*n + sumSquare(n-1);
}
int sumDigit(int n){
	if(n==0){
		return 0;
	}
	else{
		return n%10 + sumDigit(n/10);
	}
}
int main(){
	while(true){
		cout<<"\n\n0. Exit\n1. Summation of all odd numbers from 1 to n\n"
		<<"2. A power function\n"<<"3. Sum of square of first n times till 1 \n"<<"4. Sum the digits of number\n";
		int choice;
		cout<<"\nPlease spedd get one choice: ";
		cin>>choice;
		if (choice==0){
			cout<<"\nGod bless!!";
			break;
		}
		switch (choice){
			case 1:{
				cout<<"enter number(n): ";
				int n;
				cin>>n;
				sumOddNum(n);
				cout<<"Result: "<<sumOddNum(n);
				cout<<endl;
				break;
			}
			case 2:{
				cout<<"enter number(n): ";
				int n;
				cin>>n;
				cout<<"enter the power of "<<n <<": ";
				int m;
				cin>>m;
				cout<<n<< " power of "<<m<<" is: "<<power(n,m);
				cout<<endl;

				break;
			}
			case 3: {
				cout<<"enter number(n): ";
				int n;
				cin>>n;
				cout<<"Result sum of square of 1 to "<<n<<": "<<sumSquare(n); 
				cout<<endl;
				break;
			}
			case 4: {
				cout<<"enter number(n): ";
				int n;
				cin>>n;
				cout<<"Result of sum of digit is: "<<sumDigit(n);
				cout<<endl;
				break;
			}
			default: {
				cout<<"Please choose properly or else!!";
				cout<<endl;
				break;
			}
		}
	}
    return 0;
}
