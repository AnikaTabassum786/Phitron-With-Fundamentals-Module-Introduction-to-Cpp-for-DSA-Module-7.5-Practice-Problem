// Take a sentence S as input and then take another string word X as input. Then count how many times the word X appeared in the sentence. The words in the sentence are separated by spaces.

// Sample Input
// Sanju Samson shamanta samson jessica Bhatta Asif John takla john abraham john baby Shark tank 
// john

// Sample Output
// 2


#include <bits/stdc++.h>
using namespace std;

int main()
{

    string s;
    getline(cin, s);

    string str;
    cin >> str;

    // cout << s << endl;
    // cout << str << endl;

    stringstream ss(s);
    string word;

    int count =0;
    while(ss >> word){
        cout << word << endl;
        
        if(word==str){
            count ++;
        }
        
    }
    cout << count;

    return 0;
}