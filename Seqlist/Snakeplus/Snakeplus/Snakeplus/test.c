#include "Snakeplus.h"
void test()
{
	int ch = 0;
again:
	{
		system("cls");
		//创建贪吃蛇
		Snake snake = { 0 };
		//初始化游戏
		//1.打印环境界面
		// 2.功能介绍
		// 3.绘制地图
		// 4.创建蛇
		// 5.创建食物
		// 6.设置游戏相关信息
		Gamestart(&snake);
		//运行游戏
		Gamerun(&snake);//还是要贪吃蛇,所以依旧传地址
		//结束游戏
		Gameend(&snake);
		Setpos(20, 15);
		printf("打印再来一局吗?(Y/N):");
		//ch = getchar();
		//如果读到的不是\n,继续读
		while ((ch = getchar()), ch != 'Y' && ch != 'y' && ch != 'N' && ch != 'n');//将gethchar的赋给ch
		if (ch == 'Y ' || ch == 'y')
			goto again;
	}
	Setpos(0, 27);
}
int main()
{
	//适用本地环境
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));
	test();
	return 0;
}