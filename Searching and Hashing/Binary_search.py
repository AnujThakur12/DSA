def Binarysearch( A, l , r , key):
    while l<= r:
        m=l+(r-l)//2
        if A[m] == key:
            return m
        elif A[m]<key:
            l=m+1
        else:
            r=m-1
    return -1

A=[11,25,25,77,88,99,99,99]
l=0
r=len(A)-1
n=int(input('enter the number you want to search : '))
print(Binarysearch(A,l,r,n))