// P5728 【深基5.例5】旗鼓相当的对手
// n 个同学，每人 3 科成绩
// 两个人"旗鼓相当"：每科分差 <= 5，且总分差 <= 10
#include<bits/stdc++.h>
using namespace std;
int c[1005][3], s[1005];

int main(){
    int n; scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        scanf("%d %d %d", &c[i][0], &c[i][1], &c[i][2]);
        s[i] = c[i][0] + c[i][1] + c[i][2];
    }

    int ans = 0;
    for (int i = 1; i <= n; i++)
        for (int j = i + 1; j <= n; j++){
            bool ok = true;
            for (int k = 0; k < 3; k++)
                if (abs(c[i][k] - c[j][k]) > 5) ok = false;
            if (abs(s[i] - s[j]) > 10) ok = false;
            if (ok) ans++;
        }
    printf("%d\n", ans);
    return 0;
}