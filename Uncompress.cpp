#include <iostream>
#include <list>
#include <sstream>
#include <string>
#include <algorithm>
#include <cctype>
using namespace std;

int main(){
    string line;
    list<string> wordList;
    while(getline(cin, line)){
        if(line == "0") break;

        string word;
        for(size_t i = 0; i < line.length(); ++i){
            char ch = line[i];

            if(isalpha(ch)){
                word += ch;
            } else if (isdigit(ch)) {
                string numS;
                while(i < line.length() && isdigit(line[i])){
                    numS += line[i++];
                }
                --i;
                int index = stoi(numS);

                auto it = wordList.begin();
                advance(it, index - 1);
                string recalled = *it;

                cout << recalled;

                wordList.erase(it);
                wordList.push_front(recalled);
            } else {
                if(!word.empty()){
                    cout << word;
                    auto it = find(wordList.begin(), wordList.end(), word);
                    if(it == wordList.end()){
                        wordList.push_front(word);
                    } else {
                        wordList.erase(it);
                        wordList.push_front(word);
                    }
                    word.clear();
                }
                cout << ch;
            }
        }

        if(!word.empty()){
            cout << word;
            auto it = find(wordList.begin(), wordList.end(), word);
            if(it == wordList.end()){
                wordList.push_front(word);
            } else {
                wordList.erase(it);
                wordList.push_front(word);
            }
            word.clear();
        }
        cout << '\n';
    }

    return 0;
}