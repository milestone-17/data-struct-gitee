#pragma once
#pragma once
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <windows.h>
#include <stdbool.h>
#include <time.h>

#define col 24
#define lin 5
#define wall L'□'
#define body L'■'
#define FOODI L'★'
#define FOODII L''Ő'
typedef struct Snake
{
	//坐标
	int x;
	int y;
	//指向下一个坐标的指针
	struct Snake* next;
}SnakeNode, * pSnakeNode;//结构体指针用来查找贪吃蛇头  食物的坐标
//蛇的方向
enum DIRECTION
{
	UP = 1,
	DOWN,
	LEFT,
	RIGHT,
};
//蛇的状态
//正常 撞墙 撞到自己 正常退出
enum GAME_STATUS
{
	OK,
	KILE_BY_WALL,
	KILE_BY_SELF,
	END_BY_NORMAL,
};
typedef struct SnakeNode
{
	pSnakeNode _psnake;//指向蛇头的坐标
	pSnakeNode _pFoodI;//食物的坐标
	pSnakeNode _pFoodII;//食物的坐标
	enum DIRECTION _dir;//蛇的方向
	enum GAME_STATUS _status;//游戏状态
	int _food_weight;//食物分数

	int _score;//获得的分数;
	int _sleep_time;//休息时间
}Snake, * psnake;
//欢迎界面
void Welcomegame();
//地图绘制
void Makemap();
//蛇的初始化
void InisSnake(psnake ps);
//食物的创建
void CreatFood(psnake ps);
//游戏运行的逻辑
void Gamerun(psnake ps);
//蛇的移动
void snakemove(psnake ps);
//判断蛇的下一步是否食物
int NextIsFood(psnake ps, pSnakeNode pn);
//如果下一步是食物I
void EatFoodI(psnake ps, pSnakeNode pn);
//如果下一步是食物II
void EatFoodII(psnake ps, pSnakeNode pn);
//下一步不是食物
void NoFood(psnake ps, pSnakeNode pn);

//撞到自己
void KILE_BY_Self(psnake ps);
//撞到墙
void KILE_BY_Wall(psnake ps);
//游戏结束
void Gameend(psnake ps);

void Setpos(short x, short y);

