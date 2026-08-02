def kruskal(G):
    minheap=[]
    totalcost=0
    T=[]
    parent={}

    for vertex in G:
        parent[vertex]=vertex
    for u in G:
        for v,weight in G[u]:
            if u<v:
                minheap.append((weight,u,v))
    while minheap:
        minheap.sort()
        weight,u,v=minheap.pop(0)

        root_u=u
        while parent[root_u]!=root_u:
            root_u=parent[root_u]

        root_v=v
        while parent[root_v]!=root_v:
            root_v=parent[root_v]

        if root_u != root_v:
            parent[root_v] = root_u
            T.append((u, v, weight))
            totalcost += weight

    return T,totalcost

G = {
    1:[(2,1),(4,4)],
    2:[(3,3),(5,3),(1,1)],
    3:[(5,1),(6,2),(2,3)],
    4:[(1,4),(5,1)],
    5:[(2,3),(3,1),(4,1),(6,4)],
    6:[(3,2),(5,4)]
}

result, cost = kruskal(G)
print('MST : ')
for u,v, weight in result:
    print(f"{u}->{v}  weight = {weight}")
print("Total Cost:", cost)