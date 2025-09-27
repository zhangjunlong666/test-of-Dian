#include<iostream>
#include<fstream>
#include<string>
#include<map>
using namespace std;
int main()
{
	map<string, string>Map;

	ifstream file("data");
	if (!file.is_open())
	{
		cout << "文件打开失败" << endl;
		return 1;
	}

	string line;
	while (getline(file, line))
	{
		string key, value;
		size_t colonPos = line.find(':');
		if (colonPos != string::npos)
		{
			key = line.substr(0, colonPos);
			value = line.substr(colonPos + 1);
			Map[key] = value;
		}
	}
	file.close();

	string input;
	while (true)
	{
		cout << "请输入:";
		cin >> input;
		if (input == "Quit")
		{
			break;
		}

		else if (Map.find(input) != Map.end())
		{
			cout << Map[input] << endl;
		}

		else
		{
			cout << "Error" << endl;
		}

	}

	return 0;
	
}