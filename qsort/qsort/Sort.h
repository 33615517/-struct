#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include <time.h>
//直接插入排序
void InsertSort(int* a, int n);
// O(N ^ 1.3)
//希尔排序
void ShellSort(int* a, int n);
//打印
void PrintArray(int* a, int n);
//交换
void Swap(int* p1, int* p2);
//直接选择排序
void SelectSort(int* a, int n);
//堆排序
void HeapSort(int* a, int n);
//向下调整建堆
void AdjustDown(int* a, int n, int parent);
//冒泡排序
void BubbleSort(int* a, int n);
//快速排序
void QuickSort(int* arr, int left, int right);
//三数取中法
int GetMidi(int* a, int left, int right);
//hoare快排
int PartSort1(int* a, int left, int right);
//lomuto前后指针实现快排
int PartSort2(int* a, int left, int right);
// 挖坑法单趟排序（结合三数取中）
int PartSort3(int* a, int left, int right);
//用栈模拟快速排序
void QuickSortNonR(int* a, int left, int right);
// 用队列实现快速排序（非递归）
void QuickSortNonR2(int* a, int left, int right);
// 递归实现归并排序
void _MergeSort(int* a, int* tmp, int begin, int end);
void MergeSort(int* a, int n);
//非递归实现归并排序
void MergeSortNonR(int* a, int n);
//计数排序
void CountSort(int* a, int n);