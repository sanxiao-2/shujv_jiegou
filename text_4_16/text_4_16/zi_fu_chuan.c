#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#define N 32

//创建顺序表
typedef struct
{
	int data[N];
	int Last;

}List;

//创造空间

List* MakeEmpty()
{
	List* l;
	l = (List*)malloc(sizeof(List));
	l->Last = -1;
	return l;
}

//判断是否为满
int Isfull(List* l)//在插入节点时需要检查
{
	return l->Last == N - 1 ? 1 : 0;
}

//判定是否为空
int Isnull(List* l)//在删除节点时需要检查
{
	return l->Last == -1 ? 1 : 0;//通常删除数据节点不是真正的把数据删除而是把界限缩小使其无法访问到所选择删除的数据
}

//打印顺序表中的值
void Print_L(List* l)
{
	int i = 0;
	for (i = 0; i <= l->Last; i++)
	{
		if(i == 0)
		{
			printf("%d", l->data[0]);
		}
		else
		printf(", %d", l->data[i]);
	}
	printf("\n");
}

//顺序插入
int Sequence_insert(List* l)
{
	int input = 0;
	printf("请输入所要插入的值：");
	scanf("%d", &input);
	if (Isfull(l))
	{
		printf("数据节点已满\n");
		return 0;
	}
	l->Last++;//因为Last初始时指向的是-1，所以先加再经行赋值操作。
	l->data[l->Last] = input;

	return 0;
}

//顺序删除
int Sequence_dele(List* l)
{
	int value = 0;
	if (Isnull(l))
	{
		printf("该表为空表，无法删除节点\n");
		return 0;
	}
	value = l->data[l->Last];//取最后的那个节点即即将被删除的节点的值
	l->Last--;//并非是直接将数据删除
	return value;//返回即将被删除的节点
}
//指定位置删除操作
int deci_dele(List* l)
{
	int value = 0;
	int n = 0;
	printf("请输入所要删除的位置：");
	scanf("%d", &n);
	if (Isnull(l))
	{
		printf("该表为空表，无法删除节点\n");
		return 0;
	}
	if (n < 0 || n > l->Last)
	{
		printf("删除位置非法\n");
		return 0;
	}
	value = l->data[n];
	while (n < l->Last)
	{
		l->data[n] = l->data[n + 1];
		n++;
	}
	l->Last--;
	return value;
}


//指定位置插入操作
int Insert(List* l)
{
	int i = l->Last;
	int input = 0;
	int n = 0;
	printf("请写出你需要插入的位置：");
	scanf("%d", &n);
	printf("请写出你需要插入的值：");
	scanf("%d", &input);
	if(Isfull(l))
	{
		printf("数据已满\n");
		return 0;
	}
	if (n < 0 || n > l->Last + 1)//判断插入位置是否合法
	{
		printf("插入位置非法\n");
		return 0;
	}
	while (i >= n)
	{
		l->data[i + 1] = l->data[i];
		i--;
	}
	l->Last++;
	l->data[n] = input;
	return 0;
 }

int main()
{
	List* s1;
	s1 = MakeEmpty();
	Sequence_insert(s1);
	Sequence_insert(s1);
	Sequence_insert(s1);
	Sequence_insert(s1);
	Print_L(s1);
	Insert(s1);
	Insert(s1);
	Insert(s1);
	Insert(s1);
	Print_L(s1);
	Sequence_dele(s1);
	Print_L(s1);
	deci_dele(s1);
	Print_L(s1);




	return 0;
}