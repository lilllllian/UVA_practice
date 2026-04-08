#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;

int main() {
    char s[1005];  // 假設字串長度不超過 1000
    
    while(scanf("%1000s", s) == 1){ // 1000：最大讀取寬度（field width)
        size_t len = strlen(s);
        bool isPalindrome = true;
        
        // 雙指標從頭尾往中間比
        for(size_t i = 0, j = len - 1; i < j; ++i, --j){
            if (s[i] != s[j]) {
                isPalindrome = false;
                break;
            }
        }
        
        if(isPalindrome){
            printf("Yes\n");
        } else {
            printf("No\n");
        }
    }
    
    return 0;
}
