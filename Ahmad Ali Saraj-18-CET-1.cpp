#include <iostream>
using namespace std;
int main()
{
	int sub1,sub2,sub3,sub4,sub5;
	cout<<"Enter Marks:"<<endl;
	cout<<"marks sub1:";
	cin>>sub1;
	cout<<"marks sub2:";
	cin>>sub2;
	cout<<"marks sub3:";
	cin>>sub3;
	cout<<"marks sub4:";
	cin>>sub4;
	cout<<"marks sub5:";
	cin>>sub5;
	int total=sub1+sub2+sub3+sub4+sub5;
	cout<<"total marks:"<<total<<endl;
	double average=total/5;
	cout<<"Average of marks:"<<average<<endl;
	double percentage=(total*100)/500;
	cout<<"Percentage:"<<percentage<<endl;
	bool sub1pass=sub1>=40;
	bool sub2pass=sub2>=40;
	bool sub3pass=sub3>=40;
	bool sub4pass=sub4>=40;
	bool sub5pass=sub5>=40;
	bool ispass=(total>=50)&&(sub1>=40)&&(sub2>=40)&&(sub3>=40)&&(sub4>=40)&&(sub5>=40);
	cout<<"Remarks sub1(0=Fail,1=Pass):"<<sub1pass<<endl;
	cout<<"Remarks sub2(0=Fail,1=Pass):"<<sub2pass<<endl;
	cout<<"Remarks sub3(0=Fail,1=Pass):"<<sub3pass<<endl;
	cout<<"Remarks sub4(0=Fail,1=Pass):"<<sub4pass<<endl;
	cout<<"Remarks sub5(0=Fail,1=Pass):"<<sub5pass<<endl;
	cout<<"Overall Remarks(0=Fail,1=Pass):"<<ispass<<endl;
	bool allsubjectpass=(sub1>=40)&&(sub2>=40)&&(sub3>=40)&&(sub4>=40)&&(sub5>=40);
	bool iseligible=allsubjectpass&&(total>=50);
	bool needreattempt=(total<50)||(sub1<40)||(sub2<40)||(sub3<40)||(sub4<40)||(sub5<40);
	cout<<"eligible:"<<iseligible<<endl;
	cout<<"need reattempt:"<<needreattempt<<endl;
	string grade=(percentage>=70)?"A":(percentage>=60)?"B":(percentage>=50)?"C":"F";
	cout<<"Grade:"<<grade<<endl;
	return 0;
}
