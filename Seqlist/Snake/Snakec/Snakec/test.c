#include "Snake.h"

void test()
{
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
	//Gameend();
}
int main()
{
	//适用本地环境
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));
	test();
	return 0;
}