## binary search using recursion to find duplicates

def Binarysearch(A,l,r,key):
    if l>r:
        print("not found!")
        return
    else:
        m=l+(r-l)//2
        if A[m] == key:
            c=1
            i=m-1
            while i >= 0 and A[i]==key:
                print(i)
                i-=1
                c+=1
            print(m)
            i=m+1
            while i< len(A) and A[i]==key:
                print(i)
                i+=1    
                c+=1
        elif A[m] < key:
            return Binarysearch(A,m+1,r,key)
        else:
            return Binarysearch(A,l,m-1,key)
        print(f"The total no. of repeated value : {c}")

A=list(map(int,input("Enter the array :").split()))
l=0
r=len(A)-1
n=int(input("enter the no. you want to search : "))
Binarysearch(A,l,r,n)