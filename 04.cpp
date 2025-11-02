#include<bits/stdc++.h>
using namespace std;

bool isInt(string word)
{
    if(word.size() == 0 or word[0] == '0')
        return false;
    for(int i=1;i<word.size();i++)
    {
        if(!isdigit(word[i]))
            return false;
    }
    return true;
}

bool isVariable(string word)
{
    if( tolower(word[0]) < 'i' or  tolower(word[0]) > 'n')
        return false;
    for(int i=1;i<word.size();i++)
    {
        if(!isalnum(word[i]))
            return false;
    }
    return true;
}

int main()
{
    freopen("4.txt", "r", stdin);
    string word;

    while(getline(cin,word))
    {
        if(isVariable(word))
        {
            cout << word << " : Integer Variable" << endl;
        }
        else if(isInt(word))
        {
            if(word.size() <= 4)
            {
                cout << word << " : Short Integer " << endl;
            }
            else
            {
                cout << word << " : Long Integer " << endl;
            }
        }
        else
        {
            cout << word << " : Invalid Input " << endl;
        }
    }
    return 0;
}


/*
int1 : Integer Variable
123 : Short Integer
12345 : Long Integer
Ball : Invalid Input
0 : Invalid Input
num : Integer Variable

*/
