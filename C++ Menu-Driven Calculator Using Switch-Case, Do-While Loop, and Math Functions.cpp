#include <iostream>
#include<cmath>
using namespace std;
int main()
{
	int n1,n2,choice;
	float x,y;

	double num;
	do
	{
	cout<<"\n==========CALCULATOR===========\n"<<endl;
	cout<<"Press 1 for Addition of two integers."<<endl;
	cout<<"Press 2 for Subtraction of two integers"<<endl;
	cout<<"Press 3 for Multiplication of two integers"<<endl;
	cout<<"Press 4 for Division of two integers"<<endl;
	cout<<"Press 5 for Addition of two Floating Point Numbers"<<endl;
	cout<<"Press 6 for Subtraction of two Floating Point Numbers"<<endl;
	cout<<"Press 7 for Multiplication of two Floating Point Numbers"<<endl;
	cout<<"Press 8 for Division of two Floating Point Numbers"<<endl;
	cout<<"Press 9 for Sine"<<endl;
	cout<<"Press 10 for Cosine"<<endl;
	cout<<"Press 11 for Tangent"<<endl;
	cout<<"Press 12 for Square root"<<endl;
	cout<<"Press 13 for Square"<<endl;
	cout<<"Press 14 for Cube"<<endl;
	cout<<"Press 15 to exit\n"<<endl;
	cout<<"Enter your choice =";
	cin>>choice;
	cout<<"\n";
	
	switch (choice)
	{
		case 1:
			cout<<"Enter Two integers :"<<endl;
			cin>>n1;
			
			cin>>n2;
			cout<<"\nAddition ="<<n1+n2<<endl;
			break;
			
			
		case 2:
			cout<<"Enter two integers :"<<endl;
			cin>>n1;
			
			cin>>n2;
			cout<<"\nSubtraction ="<<n1-n2<<endl;
			break;
			
		case 3:
			cout<<"Enter Two integers :"<<endl;
			cin>>n1;
			
			cin>>n2;
			cout<<"\n Multiplication ="<<n1*n2<<endl;
			break;
			
		case 4:
			cout<<"Enter Two integers :"<<endl;
			cin>>n1;
			
			cin>>n2;
			cout<<"\nDivision ="<<n1/n2<<endl;
			break;
			
		case 5:
			cout<<"Enter Two floating point numbers :"<<endl;
			cin>>x;
			
			cin>>y;
			cout<<"\nAddition ="<<x+y<<endl;
			break;
			
		case 6:
			cout<<"Enter Two floating point numbers :"<<endl;
			cin>>x;
			
			cin>>y;
			cout<<"\nSubtraction ="<<x-y<<endl;
			break;
			
		case 7:
			cout<<"Enter Two floating point numbers :"<<endl;
			cin>>x;
			
			cin>>y;
			cout<<"\n Multiplication ="<<x*y<<endl;
			break;
			
		case 8:
			cout<<"Enter Two floating point numbers :"<<endl;
			cin>>x;
			
			cin>>y;
			cout<<"\nDivision ="<<x/y<<endl;
			break;
		
		case 9:
                cout << "Enter angle in radians: ";
                cin >> num;
                cout << "Sine = " << sin(num) << endl;
                break;

            case 10:
                cout << "Enter angle in radians: ";
                cin >> num;
                cout << "Cosine = " << cos(num) << endl;
                break;

            case 11:
                cout << "Enter angle in radians: ";
                cin >> num;
                cout << "Tangent = " << tan(num) << endl;
                break;

            case 12:
                cout << "Enter a number: ";
                cin >> num;

                if (num >= 0)
                    cout << "Square Root = " << sqrt(num) << endl;
                else
                    cout << "Error! Negative number has no real square root."
                         << endl;
                break;

            case 13:
                cout << "Enter a number: ";
                cin >> num;
                cout << "Square = " << num * num << endl;
                break;

            case 14:
                cout << "Enter a number: ";
                cin >> num;
                cout << "Cube = " << num * num * num << endl;
                break;

            case 15:
                cout << "Calculator terminated. Goodbye!" << endl;
                break;
                
           

            default:
                cout << "Invalid choice! Please select from 1 to 15."
                     << endl;
                 }
    }
    while(choice!=15);
                 
         cout<<"\nMuhammad Umar\nSap id : 83636";

    return 0;
}












