#include <iostream>
using namespace std;

int main() {
	int paticipantCount = 0;
	int exitNum = 0;

	cout << "请输入参与人数、退出编号" << endl;
	cin >> paticipantCount >> exitNum;
	cout << endl;
	if (paticipantCount < 2 || paticipantCount > 20 || exitNum < 1 || exitNum >= paticipantCount) {
		cout << "请输入符合要求的数字";
		return -1;
	}

	// 下标+1为编号，内容数字为下一人的编号
	int paticipant[20]{};
	for (int i = 1; i <= paticipantCount - 1; i++)
		paticipant[i - 1] = i;
	paticipant[paticipantCount - 1] = 0;

	int p = 0;
	int lastP = paticipantCount - 1;
	int leftCount = paticipantCount;
	while (leftCount > 1) {
		for (int i = 1; i < exitNum; i++) {
			lastP = p;
			p = paticipant[p];
		}
		cout << p + 1 << ' ';

		int nextP = paticipant[p];
		paticipant[lastP] = nextP;
		p = nextP;
		leftCount--;
	}

	return 0;
}