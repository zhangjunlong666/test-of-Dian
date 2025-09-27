#include<iostream>
#include<fstream>
#include<string>
using namespace std;
bool isCharInFile(const string& filename,char target)
{
	ifstream file("data");
	if (!file.is_open())
	{
		cout << "文件未打开" << endl;
		return 1;
	}

	char c;
	while (file.get(c))
	{
		if (c == target)
		{
			file.close();
			return true;
		}
	}

	file.close();
	return 1;
}

int main()
{
	string s;
	char input;
	cout << "请输入操作:";
	cin >> s;
	while(s!="Quit")
	{
		if (s == "Login")
		{
			string filename = "data";
			cout << "请输入用户名:";
			cin >> input;
			if (isCharInFile(filename, input))
			{
				cout << "登录成功" << endl;
			}
			
			else
			{
				cout << "Error" << endl;
			}

			cout << "请输入下一步操作:";
			cin >> s;
		}

		else if (s == "Exit")
		{
			cout << "已退出登陆" << endl;
			cout << "请输入下一步操作:";
			cin >> s;
		}

		else
		{
			cout << "Error" << endl;
			cout << "请输入下一步操作:";
			cin >> s;
		}

	}

	if (s == "Quit")
	{
		exit;
	}


	return 0;
}


	


	
