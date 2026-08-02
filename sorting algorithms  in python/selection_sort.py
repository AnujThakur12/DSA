import random
import time
import matplotlib.pyplot as plt
 
def swap(A,i,j):
    A[i],A[j]=A[j],A[i]
def display(A):
    print(*A)
def selectionsort(A,n):
    for i in range (n-1):
        least=A[i]
        pos=i
        for j in range(i+1,n):
            if A[j]<least:
                least=A[j]
                pos=j
        if i!= pos:
            swap(A,i,pos)


sizes_input=input("enter the sizes separated by spaces :")
sizes=[int(x) for x in sizes_input.replace (","," ").split()]
times=[]

for n in sizes:
    random.seed(time.time())
    A= [random.randrange(100000) for i in range(n)]
    start=time.perf_counter()
    selectionsort(A,len(A))
    end=time.perf_counter()
    timetaken=end-start
    times.append(timetaken)
    print(f"for n = {n} -> time ={timetaken:.6f} seconds")
plt.plot(sizes,times,marker='o',color='blue',linewidth=3)
plt.title('Selection sort time vs size')
plt.axhline(0,color="black")
plt.axvline(0,color="black")
plt.xlabel('Input Sizes')
plt.ylabel('Time (seconds)')
plt.grid(True,color='green')
plt.show()
