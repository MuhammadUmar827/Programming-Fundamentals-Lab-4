#include <iostream>
using namespace std;
int main()
{
	int num,hrs,min,sec;
	cout<<"Enter time in seconds :";
	cin>>num;
	hrs=num/3600;
	min=(num%3600)/60;
	sec=num%60;
	cout<<"\n";
	cout<<hrs<<"hours"<<min<<"mins"<<sec<<"secs"<<endl;
	 cout<<"\nMuhammad Umar\nSap id : 83636";
	return 0;
	
}
