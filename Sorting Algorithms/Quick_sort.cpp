#include <iostream>
#include <cstdlib>
#include <chrono>
#include<ctime>
#define MAX 50000000
using namespace std;
int B[MAX];
int A[MAX];
void swap( int *a ,int *b)
{
    int temp = *a;
    *a=*b;
    *b=temp;

}
int partition(int A[],int l,int r)
{
    int x=l;
    int y=r;
    int pivot=A[l];
    while (x<y)
    {
        while (A[x]<=pivot and x<=r)
            x++;
        while (A[y]>pivot and y>=l)
            y--;
        if (x<y)
        {
            swap(&A[x],&A[y]);
        }
    }
    swap (&A[l],&A[y]);
    return y;
}
void quick_sort(int A[], int l, int r)
{
    if (l < r)
    {
        int p = partition(A,l,r);
        quick_sort(A,l,p-1);
        quick_sort(A,p+1,r);
    }
}
void display(int A[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
}
int main()
{
    int  i, n,l,r;
    cout << "Enter n : ";
    cin >> n;
    l=0;
    r=n-1;
    srand(time(0));
    for (i = 0; i < n; i++)
    {
        A[i] = rand() % 100000;
    }
    display(A, n);
    auto start = chrono::steady_clock::now();
    quick_sort(A, l , r);
    auto end = chrono::steady_clock::now();
    display(A, n);
    auto elapsed = chrono::duration_cast<chrono::seconds>(end - start);
    cout << "the Function took " << elapsed.count() << "s" << endl;
    return 0;
}
