#include<iostream>
#include<cstdlib>
#include<chrono>
#define MAX 500000 
using namespace std;
void insertion_sort(int A[],int n)
{
    int i,j,temp;
    for (i=0;i<n;i++)
    {
        j=i-1;
        temp=A[i];
        while (j>=0 and temp<A[j])
        {
            A[j+1]=A[j];
            j-=1;
        }
        A[j+1]=temp;
    }
}

void display(int A[],int n)
{
    for(int i =0;i<n;i++)
    {
        cout<<A[i]<<" ";
    }
    cout<<endl;
}

int main ()
{
    int A[MAX],i,n;
    cout<<"Enter n : ";
    cin>>n;
    srand(time(0));
    for (i=0;i<n;i++)
    {
        A[i]=rand()%100000;
    }
    display(A,n);
    auto start= chrono::steady_clock::now();
    insertion_sort(A,n);
    auto end=chrono::steady_clock::now();
    display(A,n);
    auto elapsed=chrono::duration_cast<chrono::seconds>(end-start);
    cout<<"the Function took "<<elapsed.count()<<"s"<<endl;
    return 0;

}
