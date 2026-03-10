#include <iostream>
#include <string>
#include "Windows.h" // 한글 깨짐 방지


class Player 
{
public:
	virtual void attack() = 0; // 순수 가상 함수. Player는 따로 정해진 무기가 없어서 그냥 이렇게 설정해둔다. Player는 추상화한 상태다.

};

class Warrior:public Player
{
public:
	void attack()override 
	{
		std::cout << "검을 휘두릅니다!" << std::endl;
	} // void attack()을 재정의안해주면 Warrior, Wizard 등도 전부 추상화돼서 컴파일 에러가 난다.
};


class Wizard:public Player
{
public:
	void attack()override 
	{
		std::cout << "마법 화살을 쏩니다!" << std::endl;
	}
};


class Thief:public Player
{
public:
	void attack()override
	{
		std::cout << "표창을 던집니다!" << std::endl;
	}
};


class Archer:public Player
{
public:
	void attack()override 
	{
		std::cout << "화살을 쏩니다!" << std::endl;
	}
};

int main(void)
{
	SetConsoleOutputCP(CP_UTF8); // 한글 꺠짐 방지

	Player* player = nullptr;

	int choice;

	std::cout << "직업을 선택하세요.\n1번: 전사\n2번: 마법사\n3번: 도적\n4번: 궁수" << std::endl;

	 while (true)
	{
		std::cin >> choice;
		switch (choice)
		{
		case(1):
			std::cout << "전사를 선택하셨습니다." << std::endl;
			player = new Warrior();
			break;

		case(2):
			std::cout << "마법사를 선택하셨습니다." << std::endl;
			player = new Wizard();
			break;

		case(3):
			std::cout << "도적을 선택하셨습니다." << std::endl;
			player = new Thief();
			break;

		case(4):
			std::cout << "궁수를 선택하셨습니다." << std::endl;
			player = new Archer();
			break;

		default:
			std::cout << "1~4번 중에 하나를 선택하셔야 합니다." << std::endl;
			continue;


		}
		if (player != nullptr) 
		{
			break;
		}
	}

	if (player != nullptr) 
	{
		player->attack();
	} // 이 부분 없으면 attack() 함수 내용 출력 안됨

	return 0;
}