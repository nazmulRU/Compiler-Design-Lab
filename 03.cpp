/*
Write a program that abbreviates the following code:
CSE-3141 as Computer Science & Engineering, 3rd year, 1st semester, Compiler Design, Theory.
*/

#include<iostream>
#include<string>
#include<map>

using namespace std;
int main() {
    freopen("03.txt","r", stdin);
    string word, dept_name;
    getline(cin, word);

    int i = 0;
    while(word[i] != '_'){
        dept_name += word[i] ;
        i++;
    }

    string code = word.substr(i+1); // extracting code part

    map<string, string> dept_names ;
    dept_names["CSE"] = "Computer Science & Engineering" ;
    dept_names["EEE"] = "Electrical & Electronic Engineering" ;
    dept_names["ICE"] = "Information & Communication Engineering" ;

    map<char, string> year_names ;
    year_names['1'] = "1st year" ;
    year_names['2'] = "2nd year" ;
    year_names['3'] = "3rd year" ;
    year_names['4'] = "4th year" ;

    map<char, string> sem_names ;
    sem_names['1'] = "1st semester" ;
    sem_names['2'] = "2nd semester" ;
    sem_names['3'] = "Summer semester" ;

    map<char, string> course_names ;
    course_names['1'] = "Compiler Design" ;
    course_names['2'] = "Data Science" ;
    course_names['3'] = "Artificial Intelligence" ;

    map<char, string> course_type ;
    course_type['1'] = "Theory" ;
    course_type['2'] = "Lab" ;

    cout << dept_name << ", " << year_names[code[0]] << ", " << sem_names[code[1]] << ", " << course_names[code[2]] << " , "<< course_type[code[3]]<< "." << endl ;
    
    return 0 ;
}