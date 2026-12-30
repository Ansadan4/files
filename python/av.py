def alg(n):
    s = str(n)
    triples = []
    for i in range(len(s) - 2):
        triples.append(int(s[i:i+3]))
    
    return max(triples) - min(triples)

for n in range(100, 1000000):
    if alg(n) == 415:
        print(n)
        break