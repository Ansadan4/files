s = "abcd"
i = 2
print(s[:i])
print(s[i+1:])
result = s[:i] + '0' + s[i+1:]
print(result)