// 對任意正整數n，平面上的n 個圓最多可將平面切成幾個區域？
// R(n) = n*n - n + 2

#include <iostream>
using namespace std;

int main() {
    long long n;
    while(scanf("%lld", &n) == 1){  // 1表示成功讀到項目數
        long long regions = n * n - n + 2;
        printf("%lld\n", regions);
    }
    return 0;
}
