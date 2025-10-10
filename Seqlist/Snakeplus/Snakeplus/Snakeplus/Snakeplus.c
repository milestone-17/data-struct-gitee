#include "Snakeplus.h"
void Setpos(short x, short y)
{
	//获得标准输出设备的权柄
	HANDLE  houtput = NULL;
	houtput = GetStdHandle(STD_OUTPUT_HANDLE);
	//控制台屏幕上的坐标  可以后面定义🐍的位置          
	COORD pos = { x,y };
	SetConsoleCursorPosition(houtput, pos);
}
void Welcomegame()
{
	//定位光标
	Setpos(40, 14);
	wprintf(L"欢迎来到贪吃蛇小游戏\n");
	Setpos(42, 20);
	system("pause");
	system("cls");//先清屏再定位光标
	Setpos(25, 14);
	wprintf(L"用 ↑ . ↓ . ← . →分别控制蛇的方向,按F3加速,按F4减速\n");
	Setpos(25, 15);
	wprintf(L"加速将得到更好的分数");
	Setpos(25, 16);
	system("pause");
	system("cls");
}
void Makemap()
{
	//上
	Setpos(0, 0);
	for (int i = 0; i < 29; i++)
		wprintf(L"%lc", wall);
	//下
	Setpos(0, 26);
	for (int i = 0; i < 29; i++)
		wprintf(L"%lc", wall);
	//左
	Setpos(0, 1);
	for (int i = 0; i < 26; i++)
		wprintf(L"%lc\n", wall);
	//右
	for (int i = 1; i < 27; i++)
	{
		Setpos(56, i);
		wprintf(L"%lc", wall);
	}

}
void InitSnake(psnake ps)
{
	pSnakeNode cur = NULL;//不用*
	for (int i = 0; i < 5; i++)
	{
		cur = (pSnakeNode)malloc(sizeof(SnakeNode));//开辟的空间逻辑上是连续的,所以直接创起单链表  单链表逻辑上也是连续的
		if (cur == NULL)
		{
			perror("malloc");
			return;
		}
		cur->next = NULL;
		//宏定义
		cur->x = col + 2 * i;
		cur->y = lin;
		//头插
		if (ps->_psnake == NULL)
		{
			ps->_psnake = cur;
		}
		else {
			cur->next = ps->_psnake;
			ps->_psnake = cur;
		}
		//cur = cur->next;//此处是头插创建单链表,不需要cur指向尾节点
	}
	cur = ps->_psnake;
	while (cur)
	{
		Setpos(cur->x, cur->y);
		wprintf(L"%lc", body);
		cur = cur->next;
	}
	//设置蛇的初始状态
	ps->_dir = RIGHT;//默认向右
	ps->_status = OK;
	ps->_food_weight = 10;
	ps->_score = 0;
	ps->_sleep_time = 200;//毫秒

}
void CreatFood(psnake ps)
{
	//随机数,且x的坐标是2的倍数
	//x 2~54
	//y 1~25
	int x = 0;
	int y = 0;
again:
	do {
		x = rand() % 53 + 2;
		y = rand() % 25 + 1;
	} while (x % 2 != 0);

	//防止食物坐标与蛇坐标一样
	pSnakeNode cur = ps->_psnake;
	while (cur)
	{
		if (cur->x == x && cur->y == y)
			goto again;//
		cur = cur->next;
	}
	//创建食物节点
	//先开辟空间
	pSnakeNode pFood = (pSnakeNode)malloc(sizeof(SnakeNode));
	pFood->x = x;
	pFood->y = y;
	pFood->next = NULL;
	//再将食物节点存储在贪吃蛇这个结构体上
	ps->_pFoodI = pFood;
	//定位食物节点
	//打印食物
	Setpos(x, y);
	wprintf(L"%lc", FOODI);
}
void Gamestart(psnake ps)
{
	//设置窗口大小
	system("mode con cols=100 lines=30");
	system("title 贪吃蛇");
	//0.隐藏光标
	HANDLE	houtput = GetStdHandle(STD_OUTPUT_HANDLE);
	//隐藏光标操作
	CONSOLE_CURSOR_INFO cursor_info = { 0 };

	//获取和houtput句柄相关的控制台上的光标信息,存放在cursor_info
	GetConsoleCursorInfo(houtput, &cursor_info);

	cursor_info.bVisible = false;//包含头文件stdbool.h
	SetConsoleCursorInfo(houtput, &cursor_info);
	//1.打印环境界面和功能介绍
	Welcomegame();
	// 2.绘制地图
	Makemap();
	// 3.创建蛇
	InitSnake(ps);//传ps,即形参改变实参
	// 4.创建食物
	CreatFood(ps);//传ps,即形参改变实参
	// 5.设置游戏相关信息  已经在创建蛇设置好
}
void printhelpinf0()
{
	Setpos(64, 14);
	wprintf(L"%ls", L"不能穿墙,不能咬到自己");
	Setpos(64, 15);
	wprintf(L"%ls", L"用 ↑.↓.←.→分别控制蛇的方向");
	Setpos(64, 16);
	wprintf(L"%ls", L"按F3加速,F4减速");
	Setpos(64, 17);
	wprintf(L"%ls", L"按ESC退出游戏,按空格暂停游戏");
}
#define KEY_Press(vk) ((GetAsyncKeyState(vk)&1)?1:0)//如果真,返回1,否则0
void pause()
{
	while (1)//陷入死循环
	{
		if (KEY_Press(VK_SPACE))//一次空格暂停,两次恢复
		{
			break;
		}
		Sleep(200);
	}
}
void EatFoodI(psnake ps, pSnakeNode pn)
{
	//头插
	ps->_pFood->next = ps->_psnake;
	ps->_psnake = ps->_pFood;

	//再次打印蛇身
	pSnakeNode cur = ps->_psnake;
	while (cur)
	{
		Setpos(cur->x, cur->y);
		wprintf(L"%lc", body);
		cur = cur->next;
	}
	ps->_score = ps->_score + 2;
	//再把分数打印上
	Setpos(64, 10);
	printf("游戏的总分数为%d", ps->_score);
	Setpos(64, 11);
	printf("当前单个食物的分数为%2d", ps->_food_weight);//防止游戏加速或减速,只打印一个数据,与前面的两个
	// 生成新食物（旧食物已成为蛇头，无需释放）
	ps->_pFood = NULL;// 标记旧食物已被吃掉
	//再创建新的食物
	CreatFood(ps);

	// 释放预先生成的pn吃食物时用不到）
	free(pn);

}
void EatFoodII(ps, NextNode)
void NoFood(psnake ps, pSnakeNode pn)
{
	//头插
	pn->next = ps->_psnake;
	ps->_psnake = pn;
	//打印蛇身
	pSnakeNode cur = ps->_psnake;
	while (cur->next->next)
	{
		Setpos(cur->x, cur->y);
		wprintf(L"%lc", body);
		cur = cur->next;
	}
	//把最后一个节点打印成空格
	Setpos(cur->next->x, cur->next->y);
	wprintf(L"  ");
	free(cur->next);
	//把倒数第二个节点的地址置为空 
	cur->next = NULL;
}
int NextIsFood(psnake ps, pSnakeNode pn)
{
	if (ps->_pFoodI->x == pn->x && ps->_pFoodI->y == pn->y)
		return 1;
	else if (ps->_pFoodII->x == pn->x && ps->_pFoodII->y == pn->y)
		return 2;
	else
		return 0;
}
void KILE_BY_Wall(psnake ps)
{
	if (ps->_psnake->x == 0 || ps->_psnake->x == 56 || ps->_psnake->y == 0 || ps->_psnake->y == 26)
	{
		ps->_status = KILE_BY_WALL;
	}
}
void KILE_BY_Self(psnake ps)
{
	pSnakeNode cur = ps->_psnake->next;
	while (cur)
	{
		if (cur->x == ps->_psnake->x && cur->y == ps->_psnake->y)
			ps->_status = KILE_BY_SELF;
		cur = cur->next;
	}
}

void snakemove(psnake ps)
{
	pSnakeNode NextNode = (pSnakeNode)malloc(sizeof(SnakeNode));//malloc参数是开辟节点,而不是节点指针
	if (NextNode == NULL)
	{
		perror("malloc");
	}
	//坐标
	switch (ps->_dir)
	{
	case RIGHT:
		NextNode->x = ps->_psnake->x + 2;
		NextNode->y = ps->_psnake->y;
		break;

	case LEFT:
		NextNode->x = ps->_psnake->x - 2;
		NextNode->y = ps->_psnake->y;
		break;

	case UP:
		NextNode->x = ps->_psnake->x;
		NextNode->y = ps->_psnake->y - 1;
		break;

	case DOWN:
		NextNode->x = ps->_psnake->x;
		NextNode->y = ps->_psnake->y + 1;
		break;
	}
	//如果下一步为食物I
	if (NextIsFood(ps, NextNode) == 1)
	{
		EatFoodI(ps, NextNode);
	}
	//如果下一步为食物II
	else if (NextIsFood(ps, NextNode) == 2)
	{
		EatFoodII(ps, NextNode);
	}
	//如果不为食物
	else {
		NoFood(ps, NextNode);
	}
	//撞到墙
	KILE_BY_Wall(ps);
	//撞到自己
	KILE_BY_Self(ps);
}
//游戏运行的逻辑

void Gamerun(psnake ps)
{
	//打印帮助信息
	printhelpinf0();

	do {
		//不断循环打印,更新游戏数据
		Setpos(64, 10);
		printf("游戏的总分数为%d", ps->_score);
		Setpos(64, 11);
		printf("当前单个食物的分数为%d", ps->_food_weight);

		//虚拟按键
		if (KEY_Press(VK_UP) && ps->_dir != DOWN)//蛇的移动以蛇头移动为准
			ps->_dir = UP;

		else if (KEY_Press(VK_DOWN) && ps->_dir != UP)
			ps->_dir = DOWN;

		else if (KEY_Press(VK_RIGHT) && ps->_dir != LEFT)
			ps->_dir = RIGHT;

		else if (KEY_Press(VK_LEFT) && ps->_dir != RIGHT)
			ps->_dir = LEFT;

		else if (KEY_Press(VK_ESCAPE))
			ps->_status = END_BY_NORMAL;
		else if (KEY_Press(VK_SPACE))
		{
			//暂停 通过休眠
			pause();
		}

		else if (KEY_Press(VK_F3))
		{
			//加速. 休眠时间变短
			if (ps->_sleep_time > 80)//a防止休眠时间为负
			{
				ps->_sleep_time -= 30;
				ps->_food_weight += 2;
			}
		}

		else if (KEY_Press(VK_F4))
		{
			//减速
			if (ps->_food_weight > 2)//防止食物得分为负
			{
				ps->_sleep_time += 30;
				ps->_food_weight -= 2;
			}
		}
		//注意移动需要睡眠
		Sleep(ps->_sleep_time);
		snakemove(ps);
	} while (ps->_status == OK);
}

//游戏结束
void Gameend(psnake ps)
{
	switch (ps->_status)
	{
	case KILE_BY_SELF:
		Setpos(15, 13);
		printf("你撞到自己,游戏结束");
		break;
	case KILE_BY_WALL:
		Setpos(15, 12);
		printf("你撞到墙");
		break;
	case END_BY_NORMAL:
		Setpos(15, 13);
		printf("你正常退出游戏");
		break;
	}
}
