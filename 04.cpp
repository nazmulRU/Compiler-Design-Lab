/*
Build a lexical analyzer implementing the following regular expressions:
Integer variable = (i-nI-N)(a-zA-Z0-9)*
ShortInt Number = (1-9)|(1-9)(0-9)|(1-9)(0-9)(0-9)|(1-9)(0-9)(0-9)(0-9)
LongInt Number = (1-9)(0-9)(0-9)(0-9)(0-9)+
Invalid Input or Undefined = Otherwise
*/

#include<iostream>
#include<string>
#include<ctype.h>

using namespace std;
int main(){
    freopen("04.txt","r", stdin) ;
    string word ;

    while(getline(cin, word)){
        bool isvalid = true ;
        if(tolower(word[0])>= 'i' && tolower(word[0]) <= 'n'){
            for (int i = 1; i < word.size(); i++)
            {
                if (!isalnum(word[i])) //number na hoile loop break korbe
                {
                    isvalid = false;
                    break;
                }
            }
            if (isvalid) cout << word <<" . "<< "Integer variable"<< endl;     
        }
        else if (word[0] <= '9' && word[0] >= '1')
        {
            for (int i = 1; i < word.size(); i++)
            {
                if (!isdigit(word[i]))
                {
                    isvalid = false;
                    break;
                }
            }
            if(isvalid){
                if(word.size() < 5) cout << word << " . " << "Short int number" << endl ;
                else cout << word <<" . "<< " . " << "Long int number" << endl ;
            }
        }
        else {
            isvalid = false ;
        }
        if(!isvalid){
            cout << word << " . " <<"Invalid input" << endl ;
        }
    }
    return 0 ;
}