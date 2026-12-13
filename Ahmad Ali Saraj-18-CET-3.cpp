#include <iostream>
using namespace std;
int main()
{
	double temperature;
	cout<<"ENTER TEMPERATURE OF YOUR CITY:";
	cin>>temperature;
	if (temperature>35){
		cout<<"High Temperature.";
		}
		else if(temperature<10){
			cout<<"Low Temperature.";
			}
			else{
				cout<<"Weather is Normal.";
			}
	return 0;
}
