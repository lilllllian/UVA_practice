// Longest Common Subsequence

#include <iostream>
#include <vector>

using namespace std;

int main() {
    int N1, N2;  // N1：第一座塔磁磚的數量, N2：第二座塔磁磚的數量
    int tc = 0;
    
    while(cin >> N1 >> N2 && (N1 != 0 || N2 != 0)) {
        ++tc;
        
        vector<int> a(N1 + 1), b(N2 + 1);  // 從 index = 1 開始使用，所以多開一格
        for(int i = 1; i <= N1; ++i) cin >> a[i];
        for(int j = 1; j <= N2; ++j) cin >> b[j];
        
        // dp[i][j] = LCS 長度，只看a的前i個元素＆b的前j個元素
        int dp[101][101] = {};
        
        for(int i = 1; i <= N1; ++i){
            for(int j = 1; j <= N2; ++j){
                if(a[i] == b[j]){
                    dp[i][j] = dp[i-1][j-1] + 1;  // 「前一格對角線dp[i-1][j-1]的LCS長度」＋ 1
                } else {
                    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
                }
            }
        }
        
        if(tc > 1) cout << '\n';
        
        cout << "Twin Towers #" << tc << "\n";
        cout << "Number of Tiles : " << dp[N1][N2] << "\n";
    }
    return 0;
}
