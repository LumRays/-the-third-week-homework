#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int main()
//{
//	int num = 0;
//	for (int i = 1; i <= 100; i++)//自己开始写的时候，i前面忘记加int声明类型
//	{
//		if (i % 10 == 9 || i / 10 == 9)
//		{
//			num++;
//		}
//	}
//	printf("%d\n", num);
//	return 0;
//}

//int main()
//{
//	int count = 0;
//	for (int i = 1; i <= 100; i++)
//	{
//		if (i % 10 == 9)
//		{
//			count++;
//		}//说明个位是9
//		if (i / 10 == 9)
//		{
//			count++;
//		}//说明十位是9
//	}
//	printf("%d\n", count);
//	return 0;
//}//看讲解后，自己写的代码

//int main()
//{
//	double sum = 0.0;
//	int flg = 1;
//	for (int i = 1; i <= 100; i++)
//	{
//		1.0 / i;
//		sum += 1.0 / i * flg;
//		flg = -flg; //看了一次讲解后自己写的,第三次修改对了
//
//		//sum += 1.0 / i * flg;
//		//flg = -flg;//跟着讲解写的
//	}
//	printf("%f\n", sum);
//	return 0;
//}

//int main()
//{
//	int arr[10];
//	for (int i = 0; i < 10; i++)
//	{
//		scanf("%d", &arr[i]);//自己开始写的时候，卡在scanf这里，不知道怎么赋值了
//	}
//	
//	int max = arr[0];//假设输入的第一个数就是最大的，再逐一比较
//	for (int i = 1; i < 10; i++)
//	{
//		if (max < arr[i])
//		{
//			max = arr[i];
//		}
//	}
//	printf("max = %d\n", max);
//	return 0;
//}//基本是看讲解的

int main()
{
	for (int i = 1; i <= 100; i++)
	{
		if (i % 3 == 0)
		{
			printf("%d ", i);
		}
	}
	return 0;
}