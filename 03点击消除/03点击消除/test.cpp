#define _CRT_SECURE_NO_WARNINGS
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string s, st;//st相当于栈，string模拟栈结构
	cin >> s;
	for (auto ch : s)
	{
		if (st.size() && st.back() == ch) st.pop_back();
		else st += ch;//栈为空或者栈顶元素不等于当前遍历的元素就+上去
	}

	//if(st.size()==0) cout<<0<<endl;
	// else cout<<st<<endl;
	cout << (st.size() == 0 ? "0" : st) << endl;
	return 0;
}