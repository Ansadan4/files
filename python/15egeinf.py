P = set(range(5, 31))      # [5, 30]
Q = set(range(14, 24))     # [14, 23]

c = []
for a1 in range(0, 40):
    for a2 in range(a1, 40):
        A = set(range(a1, a2 + 1))
        
        ok = True
        for x in range(0, 40):
            in_p = x in P
            in_q = x in Q
            in_a = x in A
            
            # Пишем формулу ПРЯМО КАК В ЗАДАНИИ:
            # ((x ∈ P) ≡ (x ∈ Q)) → ¬(x ∈ A)
            f = ((in_p == in_q) <= (not in_a))
            
            if f == False:  # Если формула нарушилась
                ok = False
                break
        
        if ok:
            c.append(a2 - a1)

print(max(c))  # Ответ: 9