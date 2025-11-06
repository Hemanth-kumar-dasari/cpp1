#include<iostream>
using namespace std;
 int factorail(int n)
 {
 	if(n==1)
 	return 1;
 	else
 	return(n*factorail(n-1));
 }
 int main()
 {
 	int x;
 	cout<<"enter x value";
 	cin>>x;
 	cout<<factorail(x);
 	return 0;
 }
