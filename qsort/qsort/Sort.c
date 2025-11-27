#define _CRT_SECURE_NO_WARNINGS 1
#include"Sort.h"
//直接插入排序
void InsertSort(int* a, int n)
{
    //  [0, n-1]
    for (int i = 0; i < n - 1; i++)
    {
        // [0, n-2]是最后一组
        // [0,end]有序 end+1位置的值插入[0,end]，保持有序
        int end = i;
        int tmp = a[end + 1];
        while (end >= 0)
        {
            //升序大于>,降序小于
            if (tmp < a[end])
            {
                a[end + 1] = a[end];
                --end;
            }
            else
            {
                break;
            }
        }
        a[end + 1] = tmp;
    }
}
// O(N ^ 1.3)
//希尔排序
void ShellSort(int* a, int n)
{
    int gap = n;
    while (gap > 1)
    {
        // +1保证最后一个gap一定是1
        // gap > 1时是预排序
        // gap == 1时是插入排序
        gap = gap / 3 + 1;

        for (int i = 0; i < n - gap; ++i)
        {
            int end = i;
            int tmp = a[end + gap];
            while (end >= 0)
            {
                if (tmp < a[end])
                {
                    a[end + gap] = a[end];
                    end -= gap;
                }
                else
                {
                    break;
                }
            }
            a[end + gap] = tmp;
        }
    }
}
//打印
void PrintArray(int* a, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}
void Swap(int* p1, int* p2)
{
    int tmp = *p1;
    *p1 = *p2;
    *p2 = tmp;
}
void SelectSort(int* a, int n)
{
    int begin = 0, end = n - 1;

    while (begin < end)
    {
        int mini = begin, maxi = begin;
        for (int i = begin + 1; i <= end; ++i)
        {
            if (a[i] > a[maxi])
            {
                maxi = i;
            }

            if (a[i] < a[mini])
            {
                mini = i;
            }
        }

        Swap(&a[begin], &a[mini]);
        if (begin == maxi)
            maxi = mini;
        Swap(&a[end], &a[maxi]);
        ++begin;
        --end;
    }
}
//向下调整建堆
void AdjustDown(int* a, int n, int parent)
{
    // 先假设左孩子小
    int child = parent * 2 + 1;

    while (child < n)  // child >= n说明孩子不存在，调整到叶子了
    {
        // 找出小的那个孩子
        if (child + 1 < n && a[child + 1] > a[child])
        {
            ++child;
        }

        if (a[child] > a[parent])
        {
            Swap(&a[child], &a[parent]);
            parent = child;
            child = parent * 2 + 1;
        }
        else
        {
            break;
        }
    }
}
//堆排序
void HeapSort(int* a, int n)
{
    // 向下调整建堆 O(N)
    for (int i = (n - 1 - 1) / 2; i >= 0; i--)
    {
        AdjustDown(a, n, i);
    }

    // O(N*logN)
    int end = n - 1;
    while (end > 0)
    {
        Swap(&a[0], &a[end]);
        AdjustDown(a, end, 0);
        --end;
    }
}
// O(N^2) 最坏
 // O(N)   最好
//冒泡排序
void BubbleSort(int* a, int n)
{
    for (int j = 0; j < n; j++)
    {
        // 单趟
        int flag = 0;
        for (int i = 1; i < n - j; i++)
        {
            if (a[i - 1] > a[i])
            {
                Swap(&a[i - 1], &a[i]);
                flag = 1;
            }
        }

        if (flag == 0)
        {
            break;
        }
    }
}
//三数取中法
int GetMidi(int* a, int left, int right)
{
    int midi = (left + right) / 2;
    // left midi right
    if (a[left] < a[midi])
    {
        if (a[midi] < a[right])
        {
            return midi;
        }
        else if (a[left] < a[right])
        {
            return right;
        }
        else
        {
            return left;
        }
    }
    else // a[left] > a[midi]
    {
        if (a[midi] > a[right])
        {
            return midi;
        }
        else if (a[left] < a[right])
        {
            return left;
        }
        else
        {
            return right;
        }
    }
}
//hoare快排
int PartSort1(int* a, int left, int right)
{
    // 三数取中
    int midi = GetMidi(a, left, right);
    Swap(&a[left], &a[midi]);

    int keyi = left;
    int begin = left, end = right;
    while (begin < end)
    {
        // 右边找小
        while (begin < end && a[end] >= a[keyi])
        {
            --end;
        }

        // 左边找大
        while (begin < end && a[begin] <= a[keyi])
        {
            ++begin;
        }

        Swap(&a[begin], &a[end]);
    }

    Swap(&a[keyi], &a[begin]);
    return begin;
}
//lomuto前后指针实现快排
int PartSort2(int* a, int left, int right)
{
    int midi = GetMidi(a, left, right); //三数取中
    Swap(&a[left], &a[midi]);//将中间值与开头进行交换来作为key
    int keyi = left;

    //lomuto前后指针(单趟)
    int prev = left;
    int cur = left + 1;
    while (cur <= right)
    {
        if (a[cur] < a[keyi]&&++prev!=cur)
        {
            Swap(&a[prev], &a[cur]);
        }
        cur++;
    }
    Swap(&a[keyi], &a[prev]);
    return prev;

}
// 挖坑法单趟排序（结合三数取中）
int PartSort3(int* a, int left, int right) 
{
    // 三数取中优化：选中位数作为基准，交换到left位置
    int midIdx = GetMidi(a, left, right);
    Swap(&a[left], &a[midIdx]); // 将中位数换到left，作为基准

    int key = a[left]; // 基准值
    int pit = left;    // 初始坑位

    while (left < right)
    {
        // 右指针找比key小的元素，填左坑
        while (left < right && a[right] >= key) 
        {
            --right;
        }
        a[pit] = a[right];
        pit = right; // 更新坑位

        // 左指针找比key大的元素，填右坑
        while (left < right && a[left] <= key)
        {
            ++left;
        }
        a[pit] = a[left];
        pit = left; // 更新坑位
    }

    a[pit] = key; // 基准值填入最终坑位
    return pit;   // 返回基准位置
}
// 避免有序情况下，效率退化
// 1、随机选key
// 2、三数取中
// 后续讲一下思路即可
void QuickSort(int* a, int left, int right)
{
    if (left >= right)
        return;

    // 小区间优化，不再递归分割排序，减少递归的次数
    if ((right - left + 1) < 10)
    {
        InsertSort(a + left, right - left + 1);
    }
    else
    {
        //int keyi = PartSort1(a, left, right);
        int keyi = PartSort2(a, left, right);
       // int keyi = PartSort3(a, left, right);
        // [left, keyi-1] keyi [keyi+1, right]
        QuickSort(a, left, keyi - 1);
        QuickSort(a, keyi + 1, right);
    }
}
#include"Stack.h"
//用栈模拟快速排序
void QuickSortNonR(int* a, int left, int right)
{
    ST st;
    STInit(&st);
    STPush(&st, right);
    STPush(&st, left);

    while (!STEmpty(&st))
    {
        int begin = STTop(&st);
        STPop(&st);
        int end = STTop(&st);
        STPop(&st);
        // 小区间优化：长度<10时用插入排序，跳过后续分治
        if (end - begin + 1 < 10) 
        {
            InsertSort(a + begin, end - begin + 1); // a+begin指向区间起始位置
            continue; // 跳过后面的PartSort和入栈，处理下一个栈内区间
        }
        int keyi = PartSort2(a, begin, end);
        // [begin, keyi-1] keyi [keyi+1, end]
        if (keyi + 1 < end)
        {
            STPush(&st, end);
            STPush(&st, keyi + 1);
        }

        if (begin < keyi - 1)
        {
            STPush(&st, keyi - 1);
            STPush(&st, begin);
        }
    }

    STDestroy(&st);
}
#include"Queue.h"
// 用队列实现快速排序（非递归）
void QuickSortNonR2(int* a, int left, int right)
{
    Queue qe;
    QueueInit(&qe);
    QueuePush(&qe, left);//先进先出先加左边
    QueuePush(&qe, right);
    while (!QueueEmpty(&qe))
    {
        int begin = QueueFront(&qe);
        QueuePop(&qe);
        int end = QueueFront(&qe);
        QueuePop(&qe);
        // 小区间优化：长度<10时用插入排序，跳过后续分治
        if (end - begin + 1 < 10)
        {
            InsertSort(a + begin, end - begin + 1); // a+begin指向区间起始位置
            continue; // 跳过后面的PartSort和入栈，处理下一个栈内区间
        }
        int key = PartSort1(a, begin, end);
        if (key - 1 > begin)//如果左存在先压左
        {
            QueuePush(&qe, begin);
            QueuePush(&qe, key - 1);
        }
        if (key + 1 < end)//如果右存在先压右
        {
            QueuePush(&qe, key + 1);
            QueuePush(&qe, end);
        }
    }
    QueueDestroy(&qe);

}
// 时间复杂度：O(N * logN)
// 空间复杂度：O(N)
// 递归实现归并排序
void _MergeSort(int* a, int* tmp, int begin, int end)
{
    if (begin >= end)
        return;

    int mid = (begin + end) / 2;
    // 如果[begin, mid][mid+1, end]有序就可以进行归并了
    _MergeSort(a, tmp, begin, mid);
    _MergeSort(a, tmp, mid + 1, end);//分解过程

    // 归并
    int begin1 = begin, end1 = mid;
    int begin2 = mid + 1, end2 = end;
    int i = begin;
    while (begin1 <= end1 && begin2 <= end2)
    {
        if (a[begin1] <= a[begin2])
        {
            tmp[i++] = a[begin1++];
        }
        else
        {
            tmp[i++] = a[begin2++];
        }
    }

    while (begin1 <= end1)
    {
        tmp[i++] = a[begin1++];
    }

    while (begin2 <= end2)
    {
        tmp[i++] = a[begin2++];
    }

    memcpy(a + begin, tmp + begin, (end - begin + 1) * sizeof(int));
}

void MergeSort(int* a, int n)
{
    int* tmp = (int*)malloc(sizeof(int) * n);
    if (tmp == NULL)
    {
        perror("malloc fail");
        return;
    }

    _MergeSort(a, tmp, 0, n - 1);

    free(tmp);
    tmp = NULL;
}
void MergeSortNonR(int* a, int n)
{
    int* tmp = (int*)malloc(sizeof(int) * n);
    if (tmp == NULL)
    {
        perror("malloc fail");
        return;
    }

    // gap每组归并数据的数据个数
    int gap = 1;
    while (gap < n)
    {
        for (int i = 0; i < n; i += 2 * gap)
        {
            // [begin1, end1][begin2, end2]
            int begin1 = i, end1 = i + gap - 1;
            int begin2 = i + gap, end2 = i + 2 * gap - 1;

            //printf("[%d,%d][%d,%d] ", begin1, end1, begin2, end2);

            // 第二组都越界不存在，这一组就不需要归并
            if (begin2 >= n)
                break;

            // 第二的组begin2没越界，end2越界了，需要修正一下，继续归并
            if (end2 >= n)
                end2 = n - 1;

            int j = i;
            while (begin1 <= end1 && begin2 <= end2)
            {
                if (a[begin1] <= a[begin2])
                {
                    tmp[j++] = a[begin1++];
                }
                else
                {
                    tmp[j++] = a[begin2++];
                }
            }

            while (begin1 <= end1)
            {
                tmp[j++] = a[begin1++];
            }

            while (begin2 <= end2)
            {
                tmp[j++] = a[begin2++];
            }

            memcpy(a + i, tmp + i, sizeof(int) * (end2 - i + 1));
        }

        //printf("\n");

        gap *= 2;
    }

    free(tmp);
    tmp = NULL;
}
// 时间复杂度:O(N+range)
// 只适合整数/适合范围集中
// 空间范围度：O(range)
void CountSort(int* a, int n)
{
    int min = a[0], max = a[0];
    for (int i = 1; i < n; i++)
    {
        if (a[i] < min)
            min = a[i];

        if (a[i] > max)
            max = a[i];
    }

    int range = max - min + 1;
    //printf("%d\n", range);

    int* count = (int*)calloc(range, sizeof(int));
    if (count == NULL)
    {
        perror("calloc fail");
        return;
    }

    // 统计次数
    for (int i = 0; i < n; i++)
    {
        count[a[i] - min]++;
    }

    // 排序
    int j = 0;
    for (int i = 0; i < range; i++)
    {
        while (count[i]--)
        {
            a[j++] = i + min;
        }
    }

    free(count);
}