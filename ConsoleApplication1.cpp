// ConsoleApplication1.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>

class Player
{
public:

	int HP;
	//	コンストラクタ
	Player(int hp) :HP(hp)
	{

	}
};

int main()
{
	Player player(100);
	std::cout << "HP:" << player.HP;
}
