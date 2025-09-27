#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	string s;
	printf("ÇëÊäÈë£º");
	cin >> s;
	while (s != "Quit")
	{
		if (s == "Dian")
		{
			cout << 2002<< endl;
		}

		else
		{
			cout << "Error" << endl;
		}

		printf("ÇëÊäÈë:");
		cin >> s;
	}

    if(s=="Quit")
	{
		exit;
	}
 
	return 0;
}