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

	cout << "请输入灯数n、人数k" << endl;
	cin >> lightNum >> peopleNum;

	for (int i = 1; i <= peopleNum; i++) {
		for (int j = i; j <= lightNum; j+=i) {
			change(maxLights[j - 1]);
		}
	}

	for (int i = 1; i <= lightNum; i++) {
		if (maxLights[i - 1])
			cout << i << endl;
	}

	return 0;
}