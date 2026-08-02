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
void shellsort(int A[],int n){
    int gap,i,j,temp;

    for(gap=n/2;gap>0;gap/=2){
        for(i=gap;i<n;i++)
        {
            temp=A[i];
            j=i;
            while(j>=gap && A[j-gap]>temp)
            {
                A[j]=A[j-gap];
                j=j-gap;
            }
            A[j]=temp;
        }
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
    int  i, n;
    cout << "Enter n : ";
    cin >> n;
    srand(time(0));
    for (i = 0; i < n; i++)
    {
        A[i] = rand() % 100000;
    }
    display(A, n);
    auto start = chrono::steady_clock::now();
    shellsort(A, n);
    auto end = chrono::steady_clock::now();
    display(A, n);
    auto elapsed = chrono::duration_cast<chrono::seconds>(end - start);
    cout << "the Function took " << elapsed.count() << "s" << endl;
    return 0;
}
