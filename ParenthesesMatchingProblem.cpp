#include <iostream>
#include <cstdio>
using namespace std;

// 遞迴產生所有合法括號組合
void generate(int n, int open, int close, string &cur){
    // 若長度已達 2n，表示用完 n 個 '(' 和 n 個 ')'，是一個合法組合
    if((int)cur.size() == 2 * n){
        printf("%s\n", cur.c_str());
        return;
    }
    
    //
    if(open < n){
        cur.push_back('(');
        generate(n, open + 1, close, cur);
        cur.pop_back();
    }
    
    if(close < open){
        cur.push_back(')');
        generate(n, open, close + 1, cur);
        cur.pop_back();
    }
}

int main() {
    int N;
    //bool first = true;
    
    while(scanf("%d", &N) == 1){
        /*
        // 不同測資之間空一行
        if(!first){
            printf("\n");
        }
        first = false;*/
        
        string cur;
        cur.reserve(2 * N);  // 預留空間，避免反覆擴充
        generate(N, 0, 0, cur);
    }
    
    return 0;
}
