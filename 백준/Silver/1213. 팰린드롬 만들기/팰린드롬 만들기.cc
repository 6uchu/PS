#include <bits/stdc++.h>
using namespace std;

string name, ret;
char oddChar;
int ABCount[26], oddCount;
stack<char> suffix;

int main(){
    cin >> name;

    for(char c : name){
        ABCount[c - 'A']++;
    }

    for(int i = 0; i < 26; i++){
        char temp = 'A' + i;
        while(ABCount[i] > 1){
            ret = ret + temp;
            suffix.push(temp);

            ABCount[i] -= 2;
        }

        if(ABCount[i] & 1){
            oddChar = 'A' + i;

            oddCount++;
            if(oddCount > 1){
                cout << "I'm Sorry Hansoo";
                return 0;
            }
        }
    }

    if(oddCount) ret += oddChar;

    while(!suffix.empty()){
        ret += suffix.top();
        suffix.pop();
    }

    cout << ret;
}