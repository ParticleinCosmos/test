// #include <bits/stdc++.h>
// using namespace std;
// //非严格递减的的数组，则输出n-1，否则输出0
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
    
//     int T;
//     cin >> T;
//     while (T--) {
//         int n;
//         cin >> n;
//         vector<long long> a(n);
//         for (int i = 0; i < n; i++) cin >> a[i];
        
//         bool strictlyDecreasing = true;
//         for (int i = 1; i < n; i++) {
//             if (a[i-1] <= a[i]) {
//                 strictlyDecreasing = false;
//                 break;
//             }
//         }
        
//         if (strictlyDecreasing) cout << 0 << "\n";
//         else cout << n - 1 << "\n";
//     }
    
//     return 0;
// }
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        // 统计最多可以进行的操作次数
        int operations = 0;
        for (int i = 0; i < n - 1; i++) {
            if (a[i] <= a[i + 1]) {
                operations++;
            }
        }

        // 输出结果
        cout << operations << endl;
    }

    return 0;
}

