#include <iostream>
using namespace std;
int main()
{
	string nationality;
	int age;
	cout<<"enter nationality:";
	cin>>nationality;
	cout<<"enter your age:";
	cin>>age;
	if ((nationality=="pakistani"||nationality=="Pakistani")&&age>=18){
		cout<<"Eligible For Vote."<<endl;
	}
	else{
		cout<<"Not Eligible to Vote.";
	}
	return 0;
}
