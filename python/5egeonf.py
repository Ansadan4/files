c = []
for N in range(1,10000):
  
    n = N
    s = ""
    a = ""

    while n > 0:
        s = str(n%2) + s
        n = n//2

    if N % 3 == 0:
        s = s + s[-3:]
    else:
        ostat = N%3 * 3

        while ostat > 0:
            a = str(ostat%2) + a
            ostat = ostat // 2
    s = s + a
    res = int(s, 2)

    if res > 75:
        c.append(N)
        
print(min(c))
    
        



