// ASCII:'1' -> 49, '*' -> 42
// K = 49 - 42 = 7
// 明文 = 密文 - 7

#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    while(getline(cin, s)){
        for(char &c : s){ // & : reference，c是這個字元本人的別名，不是複製一份
            // -> 加上 & 才會直接改到字串 s 裡面的每一個字元
            c = char(c - 7);  // 把這個密文字元的ASCII - 7，得到明文字元的ASCII
        }
        cout << s << "\n";
    }
    return 0;
}
