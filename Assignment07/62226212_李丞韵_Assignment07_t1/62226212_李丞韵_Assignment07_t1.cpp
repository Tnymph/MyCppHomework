#include <iostream>
#include <vector>
using namespace std;

// 质数判断函数，产生指定范围内的质数表（由零开始，下标与实际数字对应）
void findPrime(vector<bool>& numTab, int endNum)
{
	numTab.resize(endNum + 1,true);
	for (int i = 2;i <= endNum;i++) {
		if (numTab.at(i)) {
			for (int j = 2*i;j <= endNum;j += i) {
				numTab[j] = false;
			}
		}
	}
}

// 判断是否为素数
bool primeJudge(const vector<bool>& numTab, int sourceNum)
{
	if (numTab.at(sourceNum))
		return true;

	return false;
}

// 拆解函数，以及对应结果的结构体定义
struct PrimeComb
{
	bool flag = false;
	int a = 0;
	int b = 0;
};
PrimeComb numBreak(const vector<bool>& numTab, int sourceNum)
{
	// 判断2是否可行
	if (numTab.at(sourceNum - 2))
		return { true,2,sourceNum - 2 };

	// 判断其他奇数，最大不超过待拆数字的二分之一
	for (int i = 3;i <= floor(sourceNum / 2.0f);i += 2) {
		if (primeJudge(numTab, i) && primeJudge(numTab, sourceNum - i))
			return { true,i,sourceNum - i };
	}

	return {false};
}

int main() {
	// 获取目标数字，并判断合法性
	int targetNum = 0;
	cout << "请输入一个不小于6的偶数：" << endl;
	cin >> targetNum;
	if (targetNum < 6 || targetNum % 2 != 0) {
		cout << "数字不合法" << endl;
		return -1;
	}

	// 获取到目标数字为止的质数表
	vector<bool> numTab = {0,0,1};
	findPrime(numTab, targetNum);

	// 拆解
	PrimeComb comb = numBreak(numTab, targetNum);
	if (comb.flag)
		cout << "可拆解为：" << comb.a << ' ' << comb.b << endl;
	else
		cout << "不可拆解" << endl;

	return 0;
}