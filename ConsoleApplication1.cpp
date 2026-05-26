// ConsoleApplication1.cpp : このファイルには 'main' 関数が含まれています。プログラム実行の開始と終了がそこで行われます。
//

#include <iostream>

class Player
{
public:

	std::string Name;
	int HP;

	Player():Player("Default",100)
	{

	}

	Player(std::string name, int hp) :Name(name), HP(hp)
	{

	}
};

int main()
{
	Player player;
	Player player2("勇者", 200);

	std::cout << "Name:" << player.Name << ",HP: " << player.HP << std::endl;
	std::cout << "Name:" << player2.Name << ",HP: " << player2.HP << std::endl;

}
