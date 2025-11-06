#define _CRT_SECURE_NO_WARNINGS 1  
#include"Stack.h"  // 包含栈的头文件，其中定义了栈的结构体(ST)及相关操作函数（初始化、入栈、出栈等）

// 测试栈的各种操作的函数
void cm()
{
    ST oj;  // 定义栈实例（ST为栈结构体类型，oj为具体的栈变量）
    STInit(&oj);  // 初始化栈：为栈分配初始空间，设置栈顶指针和容量初始值（如top=0，capacity=0或初始大小）

    // 入栈操作：向栈中压入元素2和1（栈遵循LIFO，此时栈中元素从底到顶为[2,1]，栈顶是1）
    STPush(&oj, 2);
    STPush(&oj, 1);

    // 取栈顶元素并打印：此时栈顶是1，输出"1 "
    printf("%d ", STTop(&oj));

    // 出栈操作：移除栈顶元素1（栈中剩余元素[2]，栈顶变为2）
    STPop(&oj);

    // 取栈顶元素并打印：此时栈顶是2，输出"2 "
    printf("%d ", STTop(&oj));

    // 继续入栈：压入3和5（栈中元素从底到顶为[2,3,5]，栈顶是5）
    STPush(&oj, 3);
    STPush(&oj, 5);

    // 取栈顶元素并打印：此时栈顶是5，输出"5 "
    printf("%d ", STTop(&oj));
    STPop(&oj);
    STPop(&oj);
    int a=STEmpty(&oj);
    if (a == 0)
    {
        printf("空\n");
    }
    else
    {
        printf("非空\n");
    }
    STPop(&oj);
    a = STEmpty(&oj);
    if (a == 0)
    {
        printf("空\n");
    }
    else
    {
        printf("非空\n");
    }
    // 销毁栈：释放栈底层数组占用的内存，重置栈顶指针和容量为0，避免内存泄漏
    STDestroy(&oj);
}

int main()
{
    cm();  // 调用测试函数，执行栈的各项操作
    return 0;
}