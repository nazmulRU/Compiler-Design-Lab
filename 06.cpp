#include<iostream>
#include<string>
using namespace std;

int main() {
    freopen("06.txt", "r", stdin);
    string word;

    while (getline(cin, word))
    {
        bool isvalid = true;
        if(word.size() >= 4 && ((word.substr(0,3) == "ch_") || (word.substr(0,3) == "bn_")) && isalnum(word[3])){
            for(int i=4; i< word.size() ; i++){
                if(!isalnum(word[i])) {
                    isvalid = false ;
                    break ;
                }
            }
            if(isvalid){
                if(word.substr(0,3) == "ch_") cout << word <<" : "<<"Character variable"<< endl ;
                else cout << word <<" : "<<"Binary variable"<< endl ;
            }
        }
        else if (word.size() >= 2 && word[0]=='0' && (word[1] >= '1' || word[1] == '0')){
            for(int i=0; i < word.size() ; i++){
                if(word[i] != '0' && word[i] !='1'){
                    isvalid = false ;
                    break ;
                }
            }
            if(isvalid) cout << word <<" : "<<"Binary constant"<< endl ;
        }
        else isvalid = false ;
        if(!isvalid) cout << word <<" : "<<"Invalid input"<< endl ;
    }
    return 0 ;
    
}