#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
//systeam函数是用来执行系统命令
//int main()
//{
//	system("mode con cols=200 lines=111");
//	system("title 贪吃蛇");//但无法看见名称,原因:程序结束了
//
//	getchar();//需要输入字符,可暂停
//		//或
//	system("pause");
//	return 0;
//}
#include <windows.h>
#include <stdbool.h>

//int main()
//{
//    //控制台屏幕上的坐标
//    //COORD pos = { 10,25 };
//    //获得标准输出设备的权柄
//    HANDLE  houtput = NULL;
//    houtput = GetStdHandle(STD_OUTPUT_HANDLE);
//    //定义一个光标信息的结构体
//    CONSOLE_CURSOR_INFO cursor_info = { 0 };
//
//    //获取和houtput句柄相关的控制台上的光标信息,存放在cursor_info
//    GetConsoleCursorInfo(houtput, &cursor_info);
//    printf("%d\n", cursor_info.dwSize);
//
//    //修改光标的占比值
//    cursor_info.dwSize = 50;
//
//    //隐藏光标
//    cursor_info.bVisible = false;//包含头文件stdbool.h
//
//    //设置和houtput相关的光标信息  即位置
//    SetConsoleCursorInfo(houtput, &cursor_info);
//
//    system("pause");
//    
//    return 0;
//}
//int main()
//{
//    //获得标准输出设备的权柄
//    HANDLE  houtput = NULL;
//    houtput = GetStdHandle(STD_OUTPUT_HANDLE);
//    //控制台屏幕上的坐标  可以后面定义🐍的位置          
//    COORD pos = { 10,25 };
//    SetConsoleCursorPosition(houtput, pos);
//    //光标位置改变,如果打印也改变  
//    printf("hehe\n");
//    system("pause");
//
//    return 0;
//}

//每次改变过于麻烦,直接封装函数
//void Setpos(short x, short y)
//{
//    //获得标准输出设备的权柄
//    HANDLE  houtput = NULL;
//    houtput = GetStdHandle(STD_OUTPUT_HANDLE);
//    //控制台屏幕上的坐标  可以后面定义🐍的位置          
//    COORD pos = { x,y };
//    SetConsoleCursorPosition(houtput, pos);
//}
//int main()
//{
//    Setpos(10, 20);
//    printf("hehe\n");
//    Setpos(44, 5);
//    printf("hehe\n");
//    return 0;
//}

//int main()
//{
//	short ret = GetAsyncKeyState(0 * 35);// 5 的虚拟建,具体看虚拟键详解
//	
//	if ((ret & 1) == 1)
//		printf("5被按过了\n");
//	else
//		printf("5没有被按过\n");
//	
//}

//#define KEY_Press(vk) ((GetAsyncKeyState(vk)&1)?1:0)//如果真,返回1,否则0
////实测 检测数字键
//int main()
//{
//	
//		if (KEY_Press(0 * 37))
//			printf("7\n");
//	
//	return 0;
//}
//#include <locale.h>
//int main()
//{
//	char* ret = setlocale(LC_ALL, NULL);
//	printf("%s\n",ret);
//
//	char* loc = setlocale(LC_ALL, "");
//	printf("%s\n", loc);
//	
//	return 0;
//}
//#include <locale.h>
//int main() {
//	setlocale(LC_ALL, "");
//	char s1 = 'a';
//	char s2 = 'b';
//	wchar_t ws1 = L'你';
//	wchar_t ws2 = L'好`';
//	wchar_t ws3 = L'•';
//
//	printf("%c", s1);
//	printf("%c\n", s2);
//	wprintf(L"%lc\n", ws1);//占位符为lc,还要本地化
//	wprintf(L"%lc\n", ws2);
//	wprintf(L"%lc\n", ws3);
//	return 0;
//}