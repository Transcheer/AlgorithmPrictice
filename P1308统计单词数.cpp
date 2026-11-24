#include<iostream>
#include<string>
using namespace std;

int main()
{
	string word = "WORD";
	string sentence;

	cin >> word;
	cin.ignore();
	getline(cin, sentence);
	sentence += " ";

	for (int i = 0; i < word.size(); i++)
	{
		word[i] = tolower(word[i]);
	}
	for (int i = 0; i < sentence.size(); i++)
	{
		sentence[i] = tolower(sentence[i]);
	}

	int n = 0, pos = 0;
	for (int i = 0,pos1 = 0, pos2 = 1; i < sentence.size(); i++)
	{
		if (sentence[i] == ' ')
		{
			pos2 = i;
			string t = sentence.substr(pos1, pos2 - pos1);
			if (word == t)
			{
				n++;
				if (n == 1)
				{
					pos = pos1;
				}
			}
			pos1 = pos2 + 1;
		}
		
	}

	//int pos, n = 0;
	//pos = sentence.find(word) == string::npos ? -1 : sentence.find(word);

	//if (pos == -1)
	//{
	//	cout << pos;
	//	return 0;
	//}
	//int temp_pos = pos;
	//for (int i = 0; i < sentence.size() - word.size() - 1; i++)
	//{
	//	
	//	if (sentence.find(word, i) != string::npos && temp_pos != sentence.find(word, i))
	//	{
	//		temp_pos = sentence.find(word, i);
	//		n++;
	//		i += word.size();
	//	}
	//}

	cout << n << " " << pos;

	return 0;

}