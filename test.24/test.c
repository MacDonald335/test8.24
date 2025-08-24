#define _CRT_NO_WARNINGS
#include <stdio.h>
#include <string.h>
//int main()
//{
//	//数组的初始化问题
//	int arr[10];//10个元素
//	int arr2[] = { 10 };//arr2数组有一个元素
//	int arr2[] = { 1,2,3 };//arr2数组中有3个元素
//	return 0;
//}
//int main()
//{
//	printf("%d\n", strlen("c:\test\121"));
//
//	return 0;
//}
int main()
{
	char arr[] = { 'b', 'i', 't' };
	//【b i t][        ]要一直数到/0才停止 但初始化中没有
	printf("%d\n", strlen(arr));//输出随机值
	char arr[4] = { 'b', 'i', 't' };//默认初始化




	return 0;
}

