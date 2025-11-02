#include<bits/stdc++.h>
using namespace std;


bool is_keyword(string x)
{
    vector<string> keywords =
    {
        "true", "false",
        "or", "and", "xor",
        "for", "if", "else", "do", "while", "break", "continue",
        "int", "float", "double", "bool", "long", "unsigned",
        "char", "string", "void", "auto", "new", "switch",
        "namespace", "class", "const", "sizeof", "typedef",
        "delete", "nullptr"
    };

    for(int i=0 ; i<keywords.size(); i++)
    {
        if(keywords[i].compare(x) == 0)
        {
            return true;
        }
    }
    return false;
}


bool is_operator(string x)
{
    vector<string> operators =
    {
        "+", "-", "*", "/", "%",
        "==", "!=", ">", "<", "<=", ">=",
        "&&", "||", "!",
        "=", "+=", "-=", "*=", "/=", "%=", "|=", "^=", "<<=", ">>=",
        "++", "--",
        "?", ":",
        ",",
        ".", "->",
        "::"
    };
    for(int i=0 ; i<operators.size(); i++)
    {
        if(operators[i].compare(x) == 0)
        {
            return true;
        }
    }
    return false;
}

bool is_identifier(string x)
{
    if(isdigit(x[0]))
        return false;
    for(int i=0; i<x.size(); i++)
    {
        if(x[i] != '_' && !isalnum(x[i]) )
            return false;
    }
    return true;
}

bool is_string(string x)
{
    if(x[0]=='"' && x[x.size()-1] == '"')
    {
        return true;
    }
    return false;
}

bool is_constant(string x)
{
    int cnt = 0;

    for(int i=0; i<x.size(); i++)
    {
        if(x[i] == '.')
            cnt++;
    }

    if(cnt>1)
        return false;

    for(int i=0; i<x.size(); i++)
    {
        if(!isdigit(x[i]) && x[i] != '.' )
            return false;
    }

    return true;
}

int main()
{
    freopen("7.txt", "r", stdin);
    string word;

    while(getline(cin,word) )
    {
        if(is_keyword(word)) cout<<word<<" is a Reserved Keyword\n";
        else if(is_operator(word)) cout<<word<<" is an Operator\n";
        else if(is_identifier(word)) cout<<word<<" is an Identifier \n";
        else if(is_string(word)) cout<<word<<" is a String\n";
        else if(is_constant(word)) cout<<word<<" is a Constant\n";
        else cout<<word<<" is Invalid\n";
    }

    return 0;
}
/*
int is a Reserved Keyword
sum is an Identifier
"hello" is a String Constant
123.45 is a Constant
+ is an Operator
while is a Reserved Keyword
12a is Invalid

*/
