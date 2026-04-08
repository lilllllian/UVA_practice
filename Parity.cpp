#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    while(cin >> n && n != 0) {
        int x = n;  // 用 x 做 binary 的運算
        string bin = "";  // 用來存 n 的二進位表示
        int ones = 0;
        
        while(x > 0){
            if(x & 1){  // x 最右邊的那個 bit 是不是 1（除以2的餘數），任何數字和１做AND只會留下最後一個bit
                bin = '1' + bin;
                ++ones;
            } else {
                bin = '0' + bin;
            }
            x >>= 1;  // 除以 2 後去掉小數
        }
        
        cout << "The parity of " << bin << " is " << ones << " (mod 2)." << '\n';
      }
    return 0;
}
