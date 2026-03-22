#include <iostream>
using namespace std;
int findMin(int a[] , int n){
	if (n==1){
		return a[0];
	}
	int temp=findMin(a, n-1);
	return (temp < a[n - 1]) ? temp : a[n - 1];
}
int main(){
	int a[] = {7, 3, 9, 5};
	int size = sizeof(a) / sizeof(a[0]);
	cout<<"Here the minimum of in the array {";
	for(int i=0; i<size; i++){
		cout<<a[i];
		if(i<size-1)
		cout<<", ";
	}
	cout<<"} : "<<findMin(a,size);
	return 0;
}


