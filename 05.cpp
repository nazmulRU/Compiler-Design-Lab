#include<iostream>
#include<string>

using namespace std;
int main() {
    freopen("05.txt","r",stdin) ;
    string word ;

    while (getline(cin,word))
    {
        bool isvalid = true ;
        if((tolower(word[0]) >= 'a' && tolower(word[0]) <='h') || (tolower(word[0])>= 'o' && tolower(word[0]) <='z'))
        {
            for(int i=0; i<word.size(); i++){
               if(!isalnum(word[i])){
                   isvalid = false ;
                   break ;
               }
            }
            if(isvalid){
                cout<< word <<" : "<<"Float variable"<< endl ;
            }
        }
        else if(isdigit(word[0])){
            int dot_position = -1, dot_count = 0 ;
            for(int i = 0; i<word.size(); i++){
                if(word[i]=='.'){
                    dot_position = i ;
                    dot_count++ ;
                }
                if(!isdigit(word[i]) && word[i] != '.'){
                    isvalid = false ;
                    break ;
                }

            }
            if(dot_position!= -1 && dot_count == 1 && isvalid){
                int fraction = word.substr(dot_position+1).size() ;
                if(fraction == 2) cout << word<<" : Float number "<< endl ;
                else if(fraction > 3) cout << word<<" : Double number "<< endl ;
                else isvalid = false   ;
            }
            else{
                isvalid = false ;
            }
        }
        else{
            isvalid = false ;
        }
        if(!isvalid){
            cout<< word <<" : "<<"Invalid input"<< endl ;
        }
    }
    return 0 ;
}
