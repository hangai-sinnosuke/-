/*/問題4　じゃんけん（★★★）

プレイヤーとCPUの手を入力する。

グー 0
チョキ 1
パー 2

勝敗を表示しなさい。

あいこ
プレイヤーの勝ち
CPUの勝ち

※switchは禁止、ifだけで書くこと。
*/
#include<iostream>
#include<ctime>
#include<cstdlib>

using namespace std;

int main(void)
{
	cout << "「グー:0」「チョキ:1」「パー:2」\n";

	int player;
	int cpu;
	int judg;

	srand((unsigned int)time(NULL));

	cin >> player;

	cpu = rand() % 3;
	
	judg = player - cpu;

	if (judg == -1 || judg == 2)
	{
		cout << "プレイヤーの勝ち\n";
	}
	else if (judg == 0)
	{
		cout << "あいこ\n";
	}
	else
	{
		cout << "CPUの勝ち\n";
	}

	cout << "player:" <<  player << "cpu:" << cpu << endl;

	return 0;
}
