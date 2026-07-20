from timeit import default_timer 
table={}
def fiboM(n):
    if n==1 or n==2:
        return 1
    else:
        if n not in table:
            table[n]=fiboM(n-1)+fiboM(n-2)
        return table[n]
n=int(input("enter a term:"))
start=default_timer()
result=fiboM(n)
print("the result is :",result)

end=default_timer()
print(f"time taken to compute is :{(end-start):.6f}seconds")