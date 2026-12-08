#include <iostream>
using namespace std;

void change(bool& light)
{
	if (light)
		light = false;
	else 
		light = true;
}

int main() {
	bool maxLights[100] = {};
	int peopleNum = 0;
	int lightNum = 0;

	cout << "请输入人数、灯数" << endl;
	cin >> peopleNum >> lightNum;

	for (int i = 1; i <= peopleNum; i++) {
		for (int j = i; j <= lightNum; j+=i) {
			change(maxLights[j - 1]);
		}
	}

	for (int i = 1; i <= lightNum; i++) {
		if (maxLights[i - 1])
			cout << "第" << i << "盏" << endl;
	}

	return 0;
}