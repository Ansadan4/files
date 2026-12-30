count = 0
c = set()
with open('17.txt') as f:
    l = [int(i) for i in f]

for i in range(len(l)):
    for j in range(i+1, len(l)):
        if l[i] * l[j] % 10 == 0:
            count += 1
            c.add(l[i] + l[j])
print(count, max(c))
        
