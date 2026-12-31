//#include<iostream>
//#include<stdio.h>
//#include<conio.h>
//#include<windows.h>
//#include<time.h>
//#include<stdlib.h>
//#include<string>
//#include<vector>
//
//const int WIDE = 10, HIGH = 25;
//
////struct Block {
////	
////	//保证旋转中心在第一个
////	int O[4][2] = { {4,4},{4,5},{5,4},{5,5} };
////	int I[4][2] = { {4,5},{3,5},{2,5},{5,5} };
////	int T[4][2] = { {5,5},{5,4},{4,5},{5,6} };
////	int L[4][2] = { {4,5},{3,5},{5,5},{5,6} };
////	int J[4][2] = { {4,5},{3,5},{5,5},{5,4} };
////	int S[4][2] = { {4,5},{4,6},{5,5},{5,4} };
////	int Z[4][2] = { {4,5},{4,6},{5,5},{5,6} };
////
////
////} ;
//
//int arr[7][4][2]{	{ {4,4},{4,5},{5,4},{5,5} } ,
//					{ {4,5},{3,5},{2,5},{5,5} } ,
//					{ {5,5},{5,4},{4,5},{5,6} } ,
//					{ {4,5},{3,5},{5,5},{5,6} } ,
//					{ {4,5},{3,5},{5,5},{5,4} } ,
//					{ {4,5},{4,6},{5,5},{5,4} } ,
//					{ {4,5},{4,6},{5,5},{5,6} } };
//
//int score = 0;
//
//std::vector<std::vector<std::string>> UI;
//
////初始化
//void init(void) {
//	
//	//初始化分数
//	score = 0;
//
//	//初始化UI大小
//	UI.resize(HIGH);
//	for(int i=0;i<HIGH;i++)
//	UI[i].resize(WIDE,"0");
//
//	//初始化边框
//	for (int i = 0;i < HIGH;i++) {
//		UI[i][0] = "#";
//		UI[i][WIDE-1] = "#";
//	}
//	for (int i = 0;i < WIDE;i++) {
//		UI[0][i] = "0";
//		UI[HIGH - 1][i] = "#";
//	}
//
//}
//
////打印棋盘
//void print(int (*p)[2]) {
//	std::cout << "\033[1;1H";
//	for (int i=0;i<HIGH;i++) {
//		std::cout << "\t\t\t\t";
//		for (int j=0;j<WIDE;j++) {
//			if (UI[i][j] == "#") std::cout << " ";
//			else {
//				bool key = 0;
//				for (int k = 0;k < 4;k++) {
//					if (i == p[k][0] && j == p[k][1]) {
//						std::cout << "■ ";
//						key = 1;
//						break;
//					}
//				}
//				if (key == 0) std::cout << "  ";
//			}
//		}
//		 std::cout << std::endl;
//	}
//	std::cout << "\t\t\t\t分数:" << score;
//}
//void print(void) {
//	std::cout << "\033[1;1H";
//	for (int i = 0;i < HIGH;i++) {
//		std::cout << "\t\t\t\t";
//		for (int j = 0;j < WIDE;j++) {
//			if (UI[i][j] == "#") std::cout << "■ ";
//			else std::cout << ". ";
//		}
//		std::cout << std::endl;
//	}
//	std::cout << "\t\t\t\t分数:" << score;
//}
//
////方块的旋转
//void turn(int a,int (*p)[2]) {
//	if (a == 0) return;
//	for (int i=1;i<4;i++) {
//		int x = p[i][1] - p[0][1] + p[i][0], y = -p[i][0] + p[0][1] + p[i][0];
//		if (x < 0)return;
//		if (x >= HIGH)return;
//		if (y < 0)return;
//		if (y >= WIDE)return;
//		if (UI[x][y] == "0") p[i][0] = x, p[i][1] = y;
//		else return;
//	}
//}
//
//void WZmove(char a,int (*p)[2]) {
//	switch (a) {
//		case 'A': {
//			for (int i = 0;i < 4;i++) {
//				int x = p[i][0], y = p[i][1] - 1;
//				if (x < 0)return;
//				if (x >= HIGH)return;
//				if (y < 0)return;
//				if (y >= WIDE)return;
//				if (UI[x][y] != "0") return;
//			}
//			for (int i = 0;i < 4;i++) {
//				int x = p[i][0], y = p[i][1] - 1;
//				p[i][0] = x, p[i][1] = y;
//			}
//			break;
//		}
//		case 'D': {
//			for (int i = 0;i < 4;i++) {
//				int x = p[i][0] + 1, y = p[i][1];
//				if (x < 0)return;
//				if (x >= HIGH)return;
//				if (y < 0)return;
//				if (y >= WIDE)return;
//				if (UI[x][y] != "0") return;
//			}
//			for (int i = 0;i < 4;i++) {
//				int x = p[i][0], y = p[i][1] + 1;
//				p[i][0] = x, p[i][1] = y;
//			}
//			break;
//		}
//		case 'S': {
//			for (int i = 0;i < 4;i++) {
//				int x = p[i][0] + 1, y = p[i][1];
//				if (x < 0)return;
//				if (x >= HIGH)return;
//				if (y < 0)return;
//				if (y >= WIDE)return;
//				if (UI[x][y] != "0") return;
//			}
//			for (int i = 0;i < 4;i++) {
//				int x = p[i][0] + 1, y = p[i][1];
//				p[i][0] = x, p[i][1] = y;
//			}
//		}
//	}
//
//}
//
//int move(int (*p)[2]) {
//	for (int i = 0;i < 4;i++) {
//		int x = p[i][0] + 1, y = p[i][1];
//		if (x < 0)return 0;
//		if (x >= HIGH)return 0;
//		if (y < 0)return 0;
//		if (y >= WIDE)return 0;
//		if (UI[x][y] != "0") {
//			for (int i = 0;i < 4;i++) {
//				UI[p[i][0]][p[i][1]] = '#';
//			}
//			return 1;
//		}
//	}
//	for (int i = 0;i < 4;i++) {
//		int x = p[i][0] + 1, y = p[i][1];
//		p[i][0] = x, p[i][1] = y;
//	}
//	return 0;
//}
//
//int main_() {
//	//移动光标到（1，1）
//	std::cout << "\033[?25l";
//
//	//设置随机数
//	srand((unsigned)time(NULL));
//
//	//初始化
//	init();
//
//	//打印棋盘
//	print();
//	
//	//开始游戏
//	while (1) {
//
//		//随机生成方块
//		int a = rand() % 7;
//		int block[7][4][2]{	{ {4,4},{4,5},{5,4},{5,5} } ,
//							{ {4,5},{3,5},{2,5},{5,5} } ,
//							{ {5,5},{5,4},{4,5},{5,6} } ,
//							{ {4,5},{3,5},{5,5},{5,6} } ,
//							{ {4,5},{3,5},{5,5},{5,4} } ,
//							{ {4,5},{4,6},{5,5},{5,4} } ,
//							{ {4,5},{4,6},{5,5},{5,6} } };
//		int(*p)[2] = block[a];
//
//		//初始方块随机转动
//		int n = rand() % 20;
//		for (int i = 0;i < n;i++) { 
//			turn(a, p); 
//		}
//
//
//		while (1) {
//
//			//检查是否有输入
//			if (_kbhit()) {
//				char a=_getch();
//				//判断合法性 根据用户的输入移动
//				WZmove(a, p);
//
//			}
//			print();
//			//方块的下落
//			//检查移动的方块的位置 方块不能移动进if把他永久写入IU并break 否则继续
//			int x = move(p);
//			if (x) break;
//			print();
//			Sleep(500);
//		}
//
//	}
//	return 0;
//}
//
//
////auto m(block);
//
////switch (a) {
////case 0: {
////	break;
////}
////case 1: {
////	break;
////}
////case 2: {
////	break;
////}
////case 3: {
////	break;
////}
////case 4: {
////	break;
////}
////case 5: {
////	break;
////}
////case 6: {
////	break;
////}
////}