#include<bits/stdc++.h>
using namespace std;

int main()
{
    set<string> pn = { "Sagor", "Selim", "Salma", "Nipu" };
    set<string> p = { "he", "she", "I", "you", "we", "they" };
    set<string> n = { "book", "cow", "dog", "home", "grass", "rice", "mango" };
    set<string> v = { "read", "eat", "take", "run", "write" };

    string sentence;
    freopen("9.txt", "r", stdin);

    while(getline(cin,sentence))
    {
        vector<string> words;
        string tmp = "";

        for(int i=0; i < sentence.size(); i++)
        {
            if(sentence[i] == ' ')
            {
                words.push_back(tmp);
                tmp = "";
            }
            else
            {
                tmp += sentence[i];
            }
        }

        words.push_back(tmp);

        int cnt = 0;

        if( words.size() >3 or words.size() < 2 )
        {
            cout << sentence << " : Invalid Sentence" << endl;
            break;
        }

        bool isValid = true;

        if( !pn.count(words[0]) and !p.count(words[0]) )
            isValid = false;
        if( !v.count(words[1]) )
            isValid =false;
        if(isValid) cout << sentence << " : Valid" << endl;
        else
            cout << sentence << " : Invalid!" << endl;
        words.clear();
    }
    return 0;
}
/*
I read : Valid
Sagor eat rice : Valid
book eat : Invalid !
we take mango : Valid
they run : Valid
Selim write home : Valid

*/
