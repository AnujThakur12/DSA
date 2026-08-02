#include <iostream>
#include <cstdlib>
#include <chrono>
#include<ctime>
#define MAX 50000000
using namespace std;
int B[MAX];
int A[MAX];
void merge(int A[],int l,int m,int r)
{
    int i,j,k;
    i=l;
    j=m;
    k=l;
    while (i<m and j<=r)
    {
        if(A[i]<=A[j])
            B[k++]=A[i++];
        else
            B[k++]=A[j++];
    }
    for ( ;i<m;i++,k++ )
        B[k]=A[i];
    for (  ; j<=r;j++,k++)
        B[k]=A[j];
    for (k=l;k<=r;k++)
        A[k]=B[k];
}

void merge_sort(int A[], int l, int r)
{
    if (l < r)
    {
        int m = ((l + r) / 2);
        merge_sort(A, l, m);
        merge_sort(A, m + 1, r);
        merge(A, l, m + 1, r);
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
    merge_sort(A, l , r);
    auto end = chrono::steady_clock::now();
    display(A, n);
    auto elapsed = chrono::duration_cast<chrono::seconds>(end - start);
    cout << "the Function took " << elapsed.count() << "s" << endl;
    return 0;
}
