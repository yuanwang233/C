//#include<iostream>
//#include<algorithm>
//#include<cstring>
//using namespace std;
//const int N = 1e4 + 10;
//const int M = 2e5 + 10;          // 双向边，需要 2m
//
//int n, m;
//int h[N], e[M], ne[M], idx;
//int color[N];
//int cnt1, cnt2;               // 当前连通块内两种颜色的点数
//
//bool dfs(int p, int c)
//{
//    color[p] = c;
//    if (c == 1) cnt1++; else cnt2++;
//
//    for (int i = h[p];i != -1;i = ne[i])
//    {
//        int j = e[i];                       // ← 关键：取出边的终点
//        if (!color[j])                     // ← 用 j
//        {
//            if (!dfs(j, 3 - c)) return false;
//        }
//        else if (color[j] == c) return false; // ← 用 j
//    }
//    return true;
//}
//
//void add(int a, int b)
//{
//    e[++idx] = b;
//    ne[idx] = h[a];
//    h[a] = idx;
//}
//
//signed main()
//{
//    memset(h, -1, sizeof(h));
//
//    cin >> n >> m;
//
//    int u, v;
//    while (m--) {
//        cin >> u >> v;
//        add(u, v); add(v, u);
//    }
//
//    int ans = 0;
//    for (int i = 1;i <= n;i++)
//    {
//        if (color[i]) continue;            // ← 每块只处理一次
//        cnt1 = cnt2 = 0;
//        if (!dfs(i, 1))                     // ← 从 i 出发
//        {
//            cout << "Impossible" << endl;
//            return 0;
//        }
//        ans += min(cnt1, cnt2);            // ← 每块各自取 min 再累加
//    }
//
//    cout << ans << endl;
//    return 0;
//}


#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;

const int N = 1e4 + 10;
const int M = 2e5 + 10;          // 双向边，需要 2m

int n, m;
int h[N], e[M], ne[M], idx;
int color[N];
int cnt1, cnt2;               // 当前连通块内两种颜色的点数

int stk[N];                  // 手写栈，最多同时存 n 个点

bool dfs(int s)
{
    int top = 0;             // 栈顶指针，空栈时为 0

    color[s] = 1;            // 入栈前就染色
    cnt1++;
    stk[++top] = s;

    while (top)
    {
        int u = stk[top--];           // 取栈顶并弹出

        for (int id = h[u]; id != -1; id = ne[id])
        {
            int v = e[id];             // id 是边，v 是点

            if (!color[v])             // 未染色 → 染反色后入栈
            {
                color[v] = 3 - color[u];
                if (color[v] == 1) cnt1++;
                else               cnt2++;
                stk[++top] = v;
            }
            else if (color[v] == color[u])   // 已染色且同色 → 奇环
                return false;
        }
    }
    return true;
}

void add(int a, int b)
{
    e[++idx] = b;
    ne[idx] = h[a];
    h[a] = idx;
}

signed main()
{
    memset(h, -1, sizeof(h));

    cin >> n >> m;

    int u, v;
    while (m--) {
        cin >> u >> v;
        add(u, v); add(v, u);
    }

    int ans = 0;
    for (int i = 1;i <= n;i++)
    {
        if (color[i]) continue;             // 每块只处理一次

        cnt1 = cnt2 = 0;
        if (!dfs(i))
        {
            cout << "Impossible" << endl;
            return 0;
        }
        ans += min(cnt1, cnt2);             // 每块各自取 min 再累加
    }

    cout << ans << endl;
    return 0;
}
