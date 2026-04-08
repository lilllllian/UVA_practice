#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

char encode(char c){
    switch (c){
        case 'B': case 'P': case 'F': case 'V': return '1';
        case 'C': case 'S': case 'K': case 'G': case 'J': case 'Q': case 'X': case 'Z': return '2';
        case 'D': case 'T': return '3';
        case 'L': return '4';
        case 'M': case 'N': return '5';
        case 'R': return'6';
        default : return'0'; //A, E, I, O, U, Y, W, H
    }
}

string soundex(string name){
    string code = "";
    code += name[0]; //第一個字母保留
    char last = encode(name[0]);
    for(int i = 1; i < name.size(); i++){
        char cur = encode(name[i]);
        if(cur == '0'){
            last = cur;
            continue;
        }
        if(cur != last){
            code += cur;
        }
        last = cur;
    }
    //code：1 letter + 3 numbers
    code = code.substr(0, 4);
    while(code.size() < 4){
        code += '0';
    }
    return code;
}

int main() {
    string name;
    
    cout << setw(10) << "NAME" << setw(25) << "SOUNDEX CODE" << endl;
    while(cin >> name){
        string code = soundex(name);
        cout << setw(10) << name << setw(25) << code << endl;
    }
    cout << setw(20) << "END OF OUTPUT" << endl;
    return 0;
}
