#include<bits/stdc++.h>
using namespace std;

vector<string> keywords =
{
  "true","false" ,
  "or", "and", "xor",
  "for", "if", "else", "do", "while", "break", "continue",
  "int", "float", "double", "bool", "long", "unsigned",
  "char", "string", "void", "auto", "new", "switch",
  "namespace", "class", "const", "sizeof", "typedef",
  "delete", "nullptr"
};

vector<string> arithmetic_operators = { "+", "-", "*", "/", "%" };
vector<string> relational_operators = { "==", "!=", "<", ">", "<=", ">=" };
vector<string> logical_operators = { "&&", "||", "!" };
vector<string> bitwise_operators = { "&", "|", "^", "~", "<<", ">>" };
vector<string> assignment_operators = {"=", "+=", "-=", "*=", "/=", "%=", "&=", "|=", "^=", "<<=", ">>=" };
vector<string> increment_decrement_operators ={ "++", "--" };


bool is_identifier(string x)
{
    if( isdigit(x[0]) )
        return false;
    for(int i=0;i<x.size(); i++)
    {
        if( x[i] != '_' && !isalnum(x[i]) )
            return false;
    }
    return true;
}

bool is_string(string x)
{
    if( x[0] == '"' && x[ x.size() -1 ] == '"' )
    {
        return true;
    }
    return false;
}

int is_constant(string x)
{
    int cnt = 0;

    for(int i=0;i<x.size(); i++)
    {
        if(x[i] == '.')
            cnt++;
    }
    if(cnt > 1)
        return -1;

    for(int i=0;i<x.size(); i++)
    {
        if( !isdigit(x[i]) && x[i] != '.' )
            return -1;
    }
    return cnt;
}

int main()
{
    freopen("8.txt", "r", stdin);
    string word;

    while(getline(cin,word))
    {
        if(find(keywords.begin(),keywords.end(),word) != keywords.end() )
         {
             cout << word << " : " << "Keyword " << endl;
         }
         else if(find(arithmetic_operators.begin(),arithmetic_operators.end(),word) != arithmetic_operators.end() )
         {
             cout << word << " : Arithmetic Operator" << endl;
         }
         else if(find(relational_operators.begin(),relational_operators.end(),word) != relational_operators.end())
         {
             cout << word << " : Relational Operator" << endl;
         }
         else if(find(logical_operators.begin(),logical_operators.end(),word) != logical_operators.end() )
         {
             cout << word << " : Logical Operator" << endl;
         }
         else if(find(bitwise_operators.begin(),bitwise_operators.end(),word) != bitwise_operators.end() )
         {
             cout << word << " : Bitwise Operator" << endl;
         }
         else if(find(assignment_operators.begin(),assignment_operators.end(),word) != assignment_operators.end() )
         {
             cout << word << " : Assignment Operator" << endl;
         }
         else if(find(increment_decrement_operators.begin(),increment_decrement_operators.end(),word) != increment_decrement_operators.end() )
         {
             cout << word << " : Increment or Decrement Operator" << endl;
         }
        else if(is_identifier(word))
            cout<<word<<" is an Identifier \n";
        else if(is_string(word))
        cout<<word<<" is a String\n";
        else if(is_constant(word) == 0)
        cout << word << " is a Integer\n";
        else if(is_constant(word) == 1)
        cout << word << " is a Float\n";
        else if(is_constant(word) == -1)
        cout << word << " Invalid Lexeme\n";
        else
        cout<<word<<" Invalid Lexeme\n";
    }
    return 0;
}


/*
int : Keyword
sum : Identifier
123 : Integer Constant
123.45 : Floating Constant
12.3.4 : Invalid Lexeme
"hello" : String Constant
+ : Arithmetic Operator
== : Relational Operator
&& : Logical Operator
sum1 : Identifier
12a : Invalid Lexeme

*/
