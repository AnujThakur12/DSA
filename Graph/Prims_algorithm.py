def prim(G,V):
    visited=set()
    minheap = [(0,V,None)]
    totalcost=0
    T =[]
    while minheap:
        minheap.sort()
        weight,currentvertex,parent = minheap.pop(0)
        if currentvertex in visited:
            continue
        visited.add(currentvertex)
        totalcost=totalcost+weight

        
        if parent is not None:
            T.append((parent, currentvertex, weight))


        for neighbour,weight in G[currentvertex]:
            if neighbour not in visited:
                minheap.append((weight,neighbour,currentvertex))
    return T,totalcost


G = {
    1:[(2,1),(4,4)],
    2:[(3,3),(5,3),(1,1)],
    3:[(5,1),(6,2),(2,3)],
    4:[(1,4),(5,1)],
    5:[(2,3),(3,1),(4,1),(6,4)],
    6:[(3,2),(5,4)]
}

result, cost = prim(G, 1)
print('MST : ')
for parent, vertex, weight in result:
    print(f"{parent}->{vertex}  Weight = {weight}")
print("Total Cost:", cost)