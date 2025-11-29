#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

void print_arr(int arr[],int len)
{
	for (int i = 0; i < len; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");

}

int is_leap_year(int n)
{
	if (n % 4 == 0 && n % 100 != 0 || n % 400 == 0)
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
int main()
{
	int year;
	while (scanf("%d", &year) != EOF)
	{
		int ret = is_leap_year(year);
		if (ret == 1)
		{
			printf("%d是闰年", year);
		}
		else
		{
			printf("%d不是闰年", year);
		}
	}
	return 0;
}









int main5()
{
	int n;
	while (scanf("%d", &n) != EOF)
	{
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				if (i == j || i + j == n - 1)
				{
					printf("*");
				}
				else
				{
					printf(" ");
				}
			}
			printf("\n");
		}
	}
	return 0;
}


int main4()
{
	int n;
	while (scanf("%d", &n) != EOF)
	{
		for (int i = 0; i < n; i++)
		{
			for (int j = 0; j < n; j++)
			{
				if (i == 0 || i == n - 1)
				{
					printf("* ");
				}
				else if (j == 0 || j == n - 1)
				{
					printf("* ");
				}
				else
				{
					printf("  ");
				}
			}
			printf("\n");
		}
	}
	return 0;
}








//int main()
//{
//	int n, m;
//	scanf("%d %d", &n, &m);
//	int arr[n][m];
//	for (int i = 0; i < n; i++)
//	{
//		for (int j = 0; j < m; j++)
//		{
//			scanf("%d ", &arr[i][j]);
//		}
//	}
//	for (int i = 0; i < m; i++)
//	{
//		for (int j = 0; j < n; j++)
//		{
//			printf("%d ", arr[j][i]);
//		}
//		printf("\n");
//	}
//	return 0;
//}






int main3()
{
	int arr[10];
	int len = 10;
	for (int i = 0; i < 10; i++)
	{
		scanf("%d ", &arr[i]);
	}
	for (int i = 9; i >= 0; i--)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}




int main2()
{
	int arr[10];
	int len = 10;
	for (int i = 0; i < 10; i++)
	{
		scanf("%d ", &arr[i]);
	}
	print_arr(arr, len);
	double ret = 0.0;
	int sum = 0;
	for (int i = 0; i < 10; i++)
	{
		sum += arr[i];
		ret =sum / 10.0;
	}
	printf("%f\n", ret);
	return 0;
}

int main1()
{
	int arr1[] = {1,2,3,4,5};
	int arr2[] = {6,7,8,9,10};
	int len1 = sizeof(arr1) / sizeof(arr1[0]);
	int len2 = sizeof(arr2) / sizeof(arr2[0]);
	printf("交换之前:\n");
	print_arr(arr1, len1);
	print_arr(arr2, len2);
	for (int i = 0; i < len1; i++)
	{
		int tmp = arr1[i];
		arr1[i] = arr2[i];
		arr2[i] = tmp;
	}
	printf("交换之后：\n");
	print_arr(arr1, len1);
	print_arr(arr2, len2);
	return 0;

}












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

//int main()
//{
//	for (int i = 1; i <= 100; i++)
//	{
//		if (i % 3 == 0)
//		{
//			printf("%d ", i);
//		}
//	}
//	return 0;
//}
