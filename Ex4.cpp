#include <iostream>
#include <cstdlib>
#include <ctime>
int findsum(int a[], int n){
	if(n<0){
		return 0;
	}
	else{
		return a[n]+findsum(a,n-1);
	}
}
using namespace std;
int main(){
	cout<<"enter the size of array: ";
	int n;
	cin>>n;
	srand(time(0));
	cout<<"Array: {";
	int array[n];
	for (int i=0 ; i<n; i++){
		array[i]=rand()%10;
		cout<<array[i];
		if (i<n-1)
		cout<<" ,";
		else if(i==n-1)
		cout<<"}";
	}
	cout<<endl<<"Sum element in the array is: "<<findsum(array,n);
	return 0;
}
