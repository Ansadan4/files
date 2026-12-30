a = 4096
b = 32768

def noMatch(n):
    count = 0
    for x in n:
        if n.count(x) == 1:
            count += 1
    if count == 5:
        return True
    else:
        return False
    

def chetNechet(n):
    if int(n[0])%2 == 0 and int(n[1])%2 != 0 and int(n[2])%2 == 0 and int(n[3])%2 != 0 and int(n[4])%2 == 0:
        return True 
    elif int(n[0])%2 != 0 and int(n[1])%2 == 0 and int(n[2])%2 != 0 and int(n[3])%2 == 0 and int(n[4])%2 != 0:
        return True 
    else:
        return False


c = []
for i in range(a, b):
    num = oct(i)[2:]
    if chetNechet(num) and noMatch(num):
        c.append(num)
print(len(c))