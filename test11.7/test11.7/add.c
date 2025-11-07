#define _CRT_SECURE_NO_WARNINGS 1
#include"Queue.h"
int main()
{
	Queue q;
	QueueInit(&q);
	QueuePush(&q, 1);
	QueuePush(&q, 2);
	printf("%d ", QueueFront(&q));
	printf("%d ", QueueBack(&q));
	QueuePop(&q);
	QueuePush(&q, 3);
	QueuePush(&q, 4);
	printf("%d", QueueSize(&q));
	if (QueueEmpty(&q))
	{
		printf("¿Õ\n");
	}
	else
	{
		printf("·Ç¿Õ\n");
	}
	while (!QueueEmpty(&q))
	{
		printf("%d ", QueueFront(&q));
		QueuePop(&q);
	}
	if (QueueEmpty(&q))
	{
		printf("¿Õ\n");
	}
	else
	{
		printf("·Ç¿Õ\n");
	}
	printf("\n");

	return 0;
}