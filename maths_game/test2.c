#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void game()
{
	int guess;
	int r = rand() % 100 + 1;	
	while (1)
	{
		printf("猜猜数字\n");
		scanf("%d", &guess);
		if (guess > r)
		{
			printf("猜大了\n");

		}
		else if (guess < r)
		{
			printf("猜小了\n");

		}
		else
		{
			printf("恭喜你，猜对了\n");
			break;
		}
	}
}
int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	do
	{
		printf("----------------------\n");
		printf("------ 1. play  ------\n");
		printf("------ 2. exit  ------\n");
		printf("----------------------\n");
		printf("请选择:");
		scanf("%d", &input);
		
		switch (input)
		{
		case 1:
			game();
			break;
		case 2:
			printf("退出游戏\n");
			break;
		default:
			printf("选择错误，请重新选择\n");
			break;
		}
	} while (input != 2);





	return 0;
}




























