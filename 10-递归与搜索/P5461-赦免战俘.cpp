// P5461 赦免战俘
// 2^n × 2^n 的方阵，每次把左上 1/4 全部赦免（置 0），其余三个 1/4 继续递归
#include<bits/stdc++.h>
using namespace std;
int a[1100][1100];

// (x,y) 是这一块左上角坐标，sz 是边长
void go(int x, int y, int sz){
    if (sz == 1) return;
    int h = sz / 2;
    for (int i = x; i < x + h; i++)
        for (int j = y; j < y + h; j++) a[i][j] = 0;   // 左上块赦免
    go(x,     y + h, h);        // 右上
    go(x + h, y,     h);        // 左下
    go(x + h, y + h, h);        // 右下
}

int main(){
    int n; scanf("%d", &n);
    int size = 1 << n;

    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++) a[i][j] = 1;

    go(0, 0, size);

    for (int i = 0; i < size; i++){
        for (int j = 0; j < size; j++) printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}