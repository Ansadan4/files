a = 49**10 + 7**30 - 49
n = ""
while a > 0:
    n = str(a%7) + n
    a = a//7
print(n)
print(n.count("6"))
