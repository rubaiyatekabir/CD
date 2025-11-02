#include<bits/stdc++.h>
using namespace std;

bool isVariable(string word)
{
    int n = word.size();
    if(n==0)
        return false;
    if( (tolower(word[0]) >= 'i' && tolower(word[0]) <= 'n') )
        return false;
    for(int i = 1;i<n;i++)
    {
        if(!isalnum(word[i]) )
            return false;
    }
    return true;
}

int FloatOrDouble(string word)
{
    if(!isdigit(word[0]))
        return false;
    int n = word.size();
    int cnt = 0;

    for(int i=0 ; i<n ; i++)
    {
        if( word[i] == '.' )
            cnt++;
        else if(!isdigit(word[i]))
            return false;
    }

    if(cnt != 1)
        return false;
    cnt = 0;

    if(word[0] == '0' && word[1] != '.')
        return false;

    for(int i=n-1 ; i >= 0 ; i--)
    {
        if(word[i] == '.')
            break;
        else
            cnt++;
    }
    return cnt;
}

int main()
{
    freopen("5.txt", "r", stdin);
    string word;

    while(getline(cin,word))
    {
        if(isVariable(word))
        {
            cout << word << " : is Variable" << endl ;
        }
        else if(FloatOrDouble(word) == 2)
        {
            cout << word << " : is Float" << endl ;
        }
        else if(FloatOrDouble(word) > 2)
        {
            cout << word << " : is Double" << endl ;
        }
        else
        {
            cout << word << " : is Undefined!" << endl ;
        }
    }

    return 0 ;
}

/*
moon : is variable
int1 : is undefined !
12.34 : is float
56.7890 : is double
012.34 : is undefined !
data@ : is undefined !

*/
