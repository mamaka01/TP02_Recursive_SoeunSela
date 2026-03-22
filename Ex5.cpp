#include <iostream>

using namespace std;

void againandagain(int &sum){
	int n;
	cout<<"Enter number: ";
	cin>>n;
	sum+=n;
	cout<<endl;
	if(n==-1){
		cout<<"Total: "<<sum;
		return;
	}else {
		return againandagain(sum);
	}
}
int main (){
	int sum=0;
	againandagain(sum);
	return 0;
}
