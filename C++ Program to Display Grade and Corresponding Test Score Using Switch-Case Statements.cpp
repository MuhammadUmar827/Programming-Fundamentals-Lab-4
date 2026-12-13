#include <iostream>
using namespace std;
int main ()
{
	char grade ;
	cout<<"Enter your grade =";
	cin>>grade;
	cout<<"\n";
	cout<<"Grade\tTest Score"<<endl;
	 switch (grade)
	 {
	 	case'a':case'A':
	 		cout<<"A"<<"\t>=90"<<endl;
	 		break;
	 		
	 	case'b':case'B':
	 		cout<<"B"<<"\t80-89"<<endl;
	 		break;
	 		
		case 'c':case'C':
	 		cout<<"C"<<"\t70-79"<<endl;
	 		break;
	 				
	 	case'd':case'D':
	 		cout<<"D"<<"\t60-69"<<endl;
	 		break;
	 					
	 	case'f':case'F':
			cout<<"F\tBelow 60"	<<endl;
	        break;
	}
	
	 cout<<"\nMuhammad Umar\nSap id : 83636";
	 return 0;
}






