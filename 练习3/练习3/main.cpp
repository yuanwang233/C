#define _CRT_SECURE_NO_WARNINGS
#include<string>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<vector>
#include<map>
#include<set>
#include<queue>
using namespace std;
//int main()
//{
//	string a = "abc";
//	reverse(a.begin(), a.end());
//	cout << a << endl;
//	return 0;
//}
//int main()
//{
//	int a = 1;
//	if (a == 0) cout << 1;
//	else if (a == 1)cout << 1;
//	else cout << 2;
//	return 0;
//}

//int main()
//{
//
//
//	string a = "abcdef";
//	cout<<a.substr(0, 3);
//	return 0;
//}
//typedef class test
//{
//public:
//	void say()
//	{
//		cout << "hehe";
//	}
//	int a;
//	int b;
//}A;
//
//
//int main()
//{
//	A abc = { 3,5 };
//	abc.say();
//
//
//	return 0;
//}

//int n, k;
//const int N = 10000;
//int arr[N];
//void quick_sort(int arr[], int l, int r)
//{
//	if (l >= r) return;
//	int i = l - 1;int j = r + 1;
//	int mid = arr[l];
//	while (j>i)
//	{
//		do i++;while (arr[i] < mid);
//		do j--;while (arr[j] > mid);
//		if (j > i) swap(arr[i], arr[j]);
//	}
//	quick_sort(arr, l, j), quick_sort(arr, j + 1, r);
//}
//
//
//int main()
//{
//	cin >> n >> k;
//	for (int s = 0;s < n;s++) scanf("%d", &arr[s]);
//	quick_sort(arr,0,n-1);
//	printf("%d", arr[k - 1]);
//
//	return 0;
//}
//
//
//float n;
//int main()
//{
//	scanf("%f", &n);
//	int l = 0;float r=max(1.0f,sqrt(n));
//	int mid;
//	while (l!=r)
//	{
//		mid =(r+l)/2;
//		if (pow(mid, 3) < n) l = mid;
//		else if (pow(mid, 3) > n) r = mid;
//	}
//	printf("%f", mid);
//		return 0;
//}
//int main()
//{
//	float a = 3.0;
//	float b = 5.0;
//	int c = 3;
//	int d = 5;
//	int e = c+d >> 1;
//	cout << e;
//
//	return 0;
//}

//int main()
//{
//
//	vector<int> test = { 0,1,2,3,4,5,6,7,8,9 };
//	cout << test.back();
//
//	return 0;
//}

//int main()
//{
//	vector<int> test = { 1,2,3,4,5,6,7,8,9 };
//	test.insert(test.begin(), 0);
//	cout << test[0] << endl;
//	test.erase(test.begin());
//	cout << test[0];
//	vector<char>ori1 = { 'a' };
//	string ori2 = "wertyuabc89";
//	cout << ori2.find("abc");
//
//	return 0;
//}
//#include<iostream>
//#include<vector>
//#include<algorithm>
//using namespace std;
//int n, m, r, l;
//long long cost = 0;
//vector<int> a = { 0 };
//vector<int>z = { 0 };
//int main()
//{
//    cin >> n >> m;
//    for (int i = 1;i <= n;i++) cin >> a[i];
//    for (int i = 1;i <= m;i++) cin >> z[i];
//
//    sort(z.begin() + 1, z.end()), sort(a.begin() + 1, a.end());
//    for (l = 1;l <= a.size();l++)
//    {
//        for (r = 1;r <= z.size();r++)
//        {
//            if (z[r] >= a[l]) cost += z[r];
//        }
//    }
//    if (r >= l)cout << cost;
//    else cout << "you died!";
//    return 0;
//}

//链表
//int choice;
//int len=0;
//void* p;
//struct list
//{
//	int num;
//	int* next;
//	static list* head;
//	list()
//	{
//		 if (len == 0) head = (list*)p;
//		cout << "input the data" << endl;
//		cin >>p->num;
//		len++;
//	}
//};
//
//void Insert()
//{
//	int i;
//	cout << "place=>";
//	cin >> i;
//	new list;
//	if (i <= 0){
//		cout << "invalid";return;}
//
//		p=(list*)new list;
//		if (len != 1)
//		{
//			while (i--)
//			{
//
//
//			}
//		}
//	
//	
//
//}
//
//
//
//int main()
//{
//	cin >> choice;
//	cout << "0 exit 1 insert 2 delete";
//	while (choice)
//	{
//		switch (choice)
//		{
//		case 0:
//			break;
//		case 1:
//			Insert();
//			break;
//		case 2:
//			Delete();
//			break;
//		}
//	}
//	return 0;
//}







//
//int len = 0;
//struct list
//{
//	int x;
//	list* next;
//};
//list* head=NULL;
//
//void ADDF()
//{
//	list* p = (list*)new list;
//
//	cout << "input data";
//	cin >> p->x;
//	len++;
//
//	if (!head) p->next = head;
//	else p->next = head;
//	head = p;
//}
//
//void DELETE()
//{
//	int i;
//	cout << "input place";
//	cin >> i;
//	if (i > len || i <= 0) {
//		cout << "error";return;}
//
//	list* p = head;
//	
//	for(int j=1;j<=i-1;j++) p = p->next;
//	list* q=NULL;
//	if (i != len) {
//		 q = p->next;p->next = q->next;}
//	
//	delete q;
//	len--;
//}
//
//void INSERT()
//{
//	int i;
//	cout<<"input place";
//	cin >> i;
//	if (i <= 1 || i >=len) {
//		cout << "error\n";return;}
//	list* p = head;
//	for (int j = 1;j <= i - 1;j++) p = p->next;
//	list* s = new list;
//
//	cout << "input data";
//	cin >> s->x;
//	len++;
//
//	list* q = p->next;
//	p->next = s;s->next = q;
//}
//
//void ADDB()
//{
//	list* p = (list*)new list;
//
//	cout << "input data";
//	cin >> p->x;
//	len++;
//
//	if (!head) {
//		p->next = head;head = p;
//	}
//	else
//	{
//		p->next = NULL;
//		list* q = head;
//		while (q->next != NULL)q = q->next;
//		q->next = p;
//	}
//}
//
//void show()
//{
//	list* p = head;
//	while (p)
//	{
//		cout << p->x;
//		p = p->next;
//	}
//}
//int main()
//{
//	int choice=1;
//	while (choice)
//	{
//		cout << "0 exit 1 front add 2 insert 3 delete 4 back add 5 show"<<endl;
//		cin >> choice;
//		switch (choice)
//		{
//		case 0:
//			break;
//		case 1:
//			ADDF();break;
//		case 2:
//			INSERT();break;
//		case 3:
//			DELETE();break;
//		case 4:
//			ADDB();break;
//		case 5:
//			show();
//		}
//	}
//	return 0;
//}

//int main()
//{
//	string x = "abcde";
//	cout<<find(x.begin(),x.end(), 'c')-x.begin();
//	return 0;
//}
//int main()
//{
//	vector<int>a;
//	for (int i = 1;i < 6;i++)
//		a.push_back(i);
//	for (int b : a)
//		cout << b;
//	return 9;
//}

//int main()
//{
//	vector<pair<int, int>> s;
//	int t = 5;
//	while (t--)
//	{
//		int l, r;cin >> l >> r;
//		s.push_back({ l,r });
//	}
//	sort(s. begin(), s.end());
//	for (pair<int, int>x : s)
//		cout << x.first<<x.second<<' ';
//	return 0;
//}
//
//int main()
//{
//	vector<int>x = { 2,2,1,9,5,6,5,0,2,6 };
//	sort(x.begin(), x.end());
//	x.erase(unique(x.begin(), x.end()), x.end());
//	for (int y : x)
//		cout << y;
//	return 0;
//}


//int main()
//{
//	vector<int> a;
//	for (int i = 0;i < 20;i++)
//		a.push_back(i);
//
//	a.clear();cout << a[0];
//	return 0;
//}



//int main()
//{
//	string s;
//	vector<int>a = { 1,2,3,4,5 };
//	a.clear();
//
//	cout << a[0];
//	return 0;
//}

//int main()
//{
//
//	string s = "qoqoqoqoabcqoqoqo";
//	cout<<s.find("abc");
//	
//	return 0;
//}

//int  main()
//{
//	string a = "ooooabcoooo";
//	cout << a.find("abc");//返回下表
//
//	return 0;
//}


//{
	/*set<int> a = { 1,4,7,9 };
	set<int>::iterator it = a.begin();*/
	//cout << *it;

	/*map<int, string> a = { {1,"banana"},{3,"orange"} };
	cout << a.begin()->second;*/

	/*string a = "rtyuioabchj";
	cout << a.find("abc");*/

	//vector<int> test = { 1,2,4,6,7,9,0 };
	//test.erase(test.begin(), test.end() - 1);
	//cout << *test.begin();

	/*map<int, string> test = { {3,"a"},{2,"b"} };
	auto it = test.find(3);
	test.erase(it);
	cout << test.begin()->first<<endl;
	test.insert({ 1,"hehe" });
	cout << test.begin()->first;*/

	/*set<int> test = { 2,3,5,7 };
test.insert
	return 0;
}*/

//int main()
//{
//	ios::sync_with_stdio(0);
//
//	return 0;
//}



//string类   s.find("abc"); s.rfind("abc");  size_t
// c数组，vector   find(*1,*2,1)  it
//map set      s.find(key);  it

//string vector    s.erase(*1);//s.erase(*1,*2);
//set map  s.erase（key）;

// string replace(首，个数，"abc");
//algorithm   replace(*1,*2,2)范围内所有



//int gcd(int a, int b)
//{
//	return b ==0? a : gcd(b, a % b);
//}
//
//int main()
//{
//
//	int a, b;cin >> a >> b;
//	gcd(a, b);
//	return 0;
//}
//int  gcd(int a, int b)
//{
//	return b == 0 ? a : gcd(b, a % b);
//}
//int main()
//{
//
//	int a,b;cin >> a>>b;
//	cout << gcd(a,b);
//	return 0;
//}

//int main()
//{
//	vector<int> test = { 1,2,3,4,5,6 };
//	test.erase(test.begin()+2);
//
//	return 0;
//}
//#include<iostream>
//#include<algorithm>
//using namespace std;
//const int N = 1e3 + 10;
//int n;
//struct peo
//{
//	int id;
//	int solve;
//	int wrong;
//}all[N];
//
//bool cmp(peo a, peo b)
//{
//	if (a.solve != b.solve) return a.solve > b.solve;
//	else if (a.wrong != b.wrong) return a.wrong < b.wrong;
//	else return a.id < b.id;
//}
//int main()
//{
//	cin >> n;
//	for (int i = 0;i < n;i++) cin >> all[i].id >> all[i].solve >> all[i].wrong;
//
//	sort(all, all + n, cmp);
//
//	for (int i = 0;i < n;i++) cout << all[i].id << ' ' << all[i].solve << ' ' << all[i].wrong<<'\n';
//	return 0;
//}

//#include<iostream>
//#include<string>
//using namespace std;
//
//string a;
//int b;
//
//signed main()
//{
//	ios::sync_with_stdio(0), cin.tie(0);
//	cin >> b;
//	for (int i = 31;i >=0;i--) a += ((b >> i) & 1) + '0';
//
//	for (int i = 0;i <= 31;i++) cout << a[i];
//
// 
// 
//	return 0;
//}


	//		1
	//	2		3
//  4	 5     6		7



//signed main()
//{
//	multiset<int> c;
//	int n = 5;
//	while(n--)
//	{
//		int x;cin >> x;
//		c.insert(x);
//	}
//	for (int x : c) cout << x << endl;
//	cout << endl;
//
//	c.erase(*c.begin()+2)
//
//	return 0;
//}
//
//signed main()
//{
//	cout << 0xffffffff;
//
//
//	return 0;
//}


//
//signed main()
//{
//	multimap<int, int> test = { {2,2},{6,5},{5,5},{5,7} };
//	cout << test.count(5)<<endl;
//	for (auto p = test.begin();p != test.end();p++) cout << p->first << ' ' << p->second<<endl;
//
//	return 0;
//}

//#include<iostream>
//#include<cstring>
//#include<algorithm>
//using namespace std;
//const int N = 1e3;
//
//int n, m, s;
//int g[N][N];
//int dist[N];
//bool st[N];
//
//void dijkstra()
//{
//	for (int i = 0;i < n;i++)
//	{
//		int t=-1;
//		for (int j = 0;j < n;j++)
//		{
//			if(!st[j]&&(t==-1||dist[t]>dist[j]))t = j;
//		}
//
//		if (t == -1) break;
//		st[t] = true;
//
//		for (int j = 0;j < n;i++)
//			dist[j] = min(dist[j], dist[t] + g[t][j]);
//
//	}
//	if (dist[n] == 0x3f3f3f3f) cout << -1 << endl;
//	else cout << dist[n] << endl;
//
//
//}
//
//
//signed main()
//{
//	memset(g, 0x3f, sizeof(g));
//	memset(dist, 0x3f, sizeof(dist));
//
//
//	ios::sync_with_stdio(0), cin.tie(0);
//	cin >> n >> m >> s;
//
//	int a, b, c;
//		while (m--) {
//			cin >> a >> b >> c;
//			g[a][b] = min(g[a][b], c);
//		}
//	
//
//		st[s] = true;
//		dist[s] = 0;
//
//		dijkstra();
//
//	return 0;
//}


//#include<iostream>
//#include<cstring>
//using namespace std;
//
//struct P
//{
//	string name;
//	bool operator>(P& o) const
//	{
//		return name.size() > o.name.size();
//	}
//}P1,P2;
//
//signed main()
//{
//	P1.name = "hehe";
//	P2.name = "ha";
//
//	if (P1 > P2) cout << "P1>P2";
//	else cout << "P1<P2";
//
//	return 0;
//}


//#include <iostream>
//#include <algorithm>
//using namespace std;
//
//const int N = 200010;         
//int n, m;
//int p[N];
//
//struct Edge
//{
//    int a, b, w;
//
//    bool operator< (const Edge& W) const
//    {
//        return w < W.w;
//    }
//} edges[N];
//
//int find(int x)
//{
//    if (p[x] != x) p[x] = find(p[x]);
//    return p[x];
//}
//
//int main()
//{
//    scanf("%d%d", &n, &m);
//
//    for (int i = 0; i < m; i++)
//    {
//        int a, b, w;
//        scanf("%d%d%d", &a, &b, &w);
//        edges[i] = { a, b, w };
//    }
//
//    sort(edges, edges + m);
//
//    for (int i = 1; i <= n; i++) p[i] = i;
//
//    int res = 0, cnt = 0;
//    for (int i = 0; i < m; i++)
//    {
//        int a = edges[i].a, b = edges[i].b, w = edges[i].w;
//
//        a = find(a), b = find(b);
//        if (a != b)
//        {
//            p[a] = b;           
//            res += w;
//            cnt++;
//        }
//    }
//
//    if (cnt < n - 1) puts("impossible");  
//    else printf("%d\n", res);
//
//    return 0;
//}


//
//const int N = 1e5 + 10, M = 2e5 + 10;
//
//int h[N], e[M], ne[M], idx;
//int color[N];          // 0 未染色，1 / 2 两种颜色
//int n, m;
//
//void add(int a, int b)
//{
//    e[idx] = b, ne[idx] = h[a], h[a] = idx++;
//}
//
//// 把 u 染成 c，并向连通块内传播；冲突返回 false
//bool dfs(int u, int c)
//{
//    color[u] = c;
//
//    for (int i = h[u]; i != -1; i = ne[i])
//    {
//        int j = e[i];
//        if (!color[j])                  // 没染过 —— 染成相反色继续搜
//        {
//            if (!dfs(j, 3 - c)) return false;
//        }
//        else if (color[j] == c)         // 染过了 —— 同色说明有奇环
//            return false;
//    }
//    return true;
//}
//
//int main()
//{
//    scanf("%d%d", &n, &m);
//
//    memset(h, -1, sizeof h);
//
//    while (m--)
//    {
//        int a, b;
//        scanf("%d%d", &a, &b);
//        add(a, b), add(b, a);           // 无向图双向加边
//    }
//
//    bool flag = true;
//    for (int i = 1; i <= n; i++)
//        if (!color[i])                  // 图可能不连通，每块都要染色
//        {
//            if (!dfs(i, 1))
//            {
//                flag = false;
//                break;
//            }
//        }
//
//    if (flag) puts("Yes");
//    else puts("No");
//
//    return 0;
//}





//
///* ===================== 一、数据规模与图的存储 ===================== */
//
//const int N = 510;          // 点上界：n1, n2 ≤ 500（左右部各自独立编号），取 510 留余量
//const int M = 1e5 + 10;     // 边上界：m ≤ 1e5
//
//int h[N];                   // h[u]：左部点 u 的「第一条出边」编号（链式前向星头指针），-1 表示无边
//int e[M];                   // e[i]：第 i 条边指向的终点，即一个右部点编号
//int ne[M];                  // ne[i]：与第 i 条边同起点的「下一条边」编号，-1 表示没有下一条
//int idx;                    // 边计数器：每 add 一条边自增一次，也充当新边的编号
//
///* ===================== 二、匹配相关状态 ===================== */
//
//int match[N];               // match[j] = 当前与右部点 j 配对的左部点编号；0 表示 j 空闲（未匹配）
//bool st[N];                 // st[j] = 「本轮」找增广路时右部点 j 是否已被访问过（临时搜索标记）
//
//int n1, n2, m;              // n1: 左部点数    n2: 右部点数（仅用于确定编号范围）    m: 边数
//
///* ===================== 三、加边 ===================== */
//
//// 加入一条有向边 a → b，头插法（O(1)）
//void add(int a, int b)
//{
//    e[idx] = b;             // 这条边的终点是 b
//    ne[idx] = h[a];         // 这条边的「下一条」暂时指向 a 原来的第一条边
//    h[a] = idx++;           // a 的头指针改为这条新边，并让 idx 自增作为下一条边的编号
//}
//
///* ===================== 四、核心：为左部点 x 找增广路 ===================== */
//
//// 成功返回 true 并落定匹配关系；失败返回 false
//bool find(int x)
//{
//    // 枚举 x 的所有出边 → 即 x 能连到的每一个右部点
//    for (int i = h[x]; i != -1; i = ne[i])
//    {
//        int j = e[i];                  // j：x 可连的一个右部点
//
//        if (!st[j])                    // 本轮没试过 j 才继续
//        {                              // （同一轮内已试过且失败的 j，再试结果必然相同，直接剪枝）
//            st[j] = true;              // 打标记：本轮 j 已被访问
//            // 作用 1：防止递归绕回同一右部点 → 断环，避免无限递归
//            // 作用 2：剪枝，省掉重复搜索
//
//// 以下两种情况说明 j 可以被 x 占用：
////   ① match[j] == 0     ：j 还空着，直接配给 x
////   ② find(match[j])    ：j 的现任 match[j] 能找到别的新对象，j 被腾出来给 x
//            if (match[j] == 0 || find(match[j]))
//            {
//                match[j] = x;          // 正式落定：把 j 配给 x（覆盖旧配对或填入空位）
//                return true;           // 找到增广路，x 本轮成功，立刻返回
//            }
//        }
//    }
//    return false;                      // 所有邻居试完仍无路可走 → 增广失败
//}
//
///* ===================== 五、主流程 ===================== */
//
//int main()
//{
//    scanf("%d%d%d", &n1, &n2, &m);     // 读入：左部点数、右部点数、边数
//
//    memset(h, -1, sizeof h);           // 链式前向星初始化：所有头指针置 -1（表示没有出边）
//
//    while (m--)
//    {
//        int a, b;
//        scanf("%d%d", &a, &b);         // 一条边：左部点 a —— 右部点 b
//        add(a, b);                     // ⚠️ 只加单向边（左 → 右）
//        // 搜索永远从左部发起，右部点不需要出边；
//        // 加反向边不仅多余，还可能因左右编号区间重叠导致逻辑错乱
//    }
//
//    int res = 0;                       // 最大匹配数
//    for (int i = 1; i <= n1; i++)      // 依次为每个左部点尝试匹配（只遍历左部！）
//    {
//        memset(st, false, sizeof st);  // ⚠️ 关键：每个左部点开始新一轮，清空临时访问标记
//        // 写在循环外面会导致后面所有点全被误判为"访问过"，答案严重偏小
//        if (find(i)) res++;            // 为 i 找到增广路 → 匹配数 +1（必然恰好加 1）
//    }
//
//    printf("%d\n", res);               // 输出最大匹配数
//
//    return 0;
//}


//#include<iostream>
//using namespace std;
//const int N = 2e5 + 10;
//
//int n;
//int b[N];
//long long box[N];              // ← 必须是 long long
//
//signed main()
//{
//    cin >> n;
//    for (int i = 1;i <= n - 1;i++)
//        cin >> b[i];
//
//    for (int i = 2;i <= n;i++)
//        box[i] = box[i - 1] * -1 + b[i - 1];      // box[i] = d_i
//
//    long long L = 1, R = 1000000000000000000LL;
//    long long Dodd = -R, Deven = -R;
//
//    for (int i = 1;i <= n;i++)
//    {
//        if (i & 1)
//        {
//            if (1LL - box[i] > L) L = 1LL - box[i];
//            if (box[i] > Dodd)  Dodd = box[i];
//        }
//        else
//        {
//            if (box[i] - 1 < R) R = box[i] - 1;
//            if (box[i] > Deven) Deven = box[i];
//        }
//    }
//
//    if (L > R) { cout << -1 << endl; return 0; }
//
//    long long t = Deven - Dodd;
//    long long cand[7] = { L, R, t / 2 - 2, t / 2 - 1, t / 2, t / 2 + 1, t / 2 + 2 };
//
//    long long ans = 1000000000000000000LL;
//    for (int k = 0;k < 7;k++)
//    {
//        long long x = cand[k];
//        if (x < L || x > R) continue;
//        long long f1 = x + Dodd, f2 = Deven - x;
//        long long f = f1 > f2 ? f1 : f2;
//        if (f < ans) ans = f;
//    }
//
//    cout << ans << endl;
//    return 0;
//}


//const int N = 100010, M = 200010;
//
//int n, m;
//int h[N], e[M], ne[M], idx;
//int color[N];                 // 0 未染色，1 / 2 两种颜色
//
//
//void add(int a, int b)
//{
//    e[idx] = b, ne[idx] = h[a], h[a] = idx++;
//}
//
//bool dfs(int u, int c)
//{
//    color[u] = c;
//
//    for (int i = h[u]; i != -1; i = ne[i])
//    {
//        int j = e[i];
//        if (!color[j])                        // 邻点未染色 → 染反色继续搜
//        {
//            if (!dfs(j, 3 - c)) return false;
//        }
//        else if (color[j] == c)               // 邻点已染色且同色 → 奇环，冲突
//            return false;
//    }
//    return true;
//}
//
//int main()
//{
//    scanf("%d%d", &n, &m);
//
//    memset(h, -1, sizeof h);
//
//    while (m--)
//    {
//        int a, b;
//        scanf("%d%d", &a, &b);
//        add(a, b), add(b, a);                 // 无向图，双向加边
//    }
//
//    bool flag = true;
//    for (int i = 1; i <= n; i++)
//        if (!color[i])                       // 图可能不连通，每块都要染
//        {
//            if (!dfs(i, 1))
//            {
//              
//                flag = false;
//                break;
//            }
//        }
//
//    if (flag) puts("Yes");
//    else puts("No");
//
//    return 0;
//}

//
//signed main()
//{
//	int p = 3;
//	cout << -p << endl;
//}