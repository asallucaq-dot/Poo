#include <iostream>
using namespace std;
int main()
{
	char vocal;
	cout<<"Ingrese una letra: ";
	cin>>vocal;
	switch(vocal)
	{
		case 'a':
		case 'A':	
		 cout<<"Es vocal"<<endl;
		break;
		case 'e':
		case 'E':	
		 cout<<"Es vocal"<<endl;
		break;
		case 'i':
		case 'I':	
		 cout<<"Es vocal"<<endl;
		break;
		case 'o':
		case 'O':	
		 cout<<"Es vocal"<<endl;
		break;
		case 'u':
		case 'U':	
		 cout<<"Es vocal"<<endl;
		break;
		default:
		 cout<<"No es vocal"<<endl;
		break;
	}
	return 0;
}
