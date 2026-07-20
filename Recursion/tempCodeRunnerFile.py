from timeit import default_timer 
table={}
def fiboM(n):
    if n==1 or n==2:
        return 1
    else:
        if n not in table: