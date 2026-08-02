#include <iostream>
#include <cstdlib>
#include <chrono>
#include<ctime>
#define MAX 50000000
using namespace std;
int B[MAX];
int A[MAX];

void swap(int *a,int*b)
{
    int temp =*a;
    *a=*b;
    *b=temp;
}
void MAX_HEAPIFY(int A[],int i , int n)
{
    int l=2*i;
    int r=2*i+1;
    int largest =i;
    if (l<=n and A[l]>A[largest])
        largest=l;
    if (r<=n and A[r]>A[largest])
        largest=r;
    if (largest!= i)
    {
        swap(&A[i],&A[largest]);
        MAX_HEAPIFY(A,largest,n);
    }
}

void BUILD_MAX_HEAP(int A[],int n)
{
    for (int i=(n/2);i>=1;i--)
        MAX_HEAPIFY(A,i,n);
}

void Heap_sort(int A[], int n)
{
    BUILD_MAX_HEAP(A,n);
    for (int i=n;i>=2;i--)
    {
        swap(&A[1],&A[n]);
        n=n-1;
        MAX_HEAPIFY(A,1,n);
    }
}
void display(int A[], int n)
{
    for (int i = 1; i <= n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
}
int main()
{
    int  i, n;
    cout << "Enter n : ";
    cin >> n;
    srand(time(0));
    for (i = 1; i <= n; i++)
    {
        A[i] = rand() % 100000;
    }
    display(A, n);
    auto start = chrono::steady_clock::now();
    Heap_sort(A, n);
    auto end = chrono::steady_clock::now();
    display(A, n);
    auto elapsed = chrono::duration_cast<chrono::seconds>(end - start);
    cout << "the Function took " << elapsed.count() << "s" << endl;
    return 0;
}
