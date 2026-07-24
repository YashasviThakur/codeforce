n = int(input())
strings = []
x = 0
for i in range(n):
    strings = input()
    if(strings == "++X" or strings == "X++"):
        x = x + 1
    elif(strings == "--X" or strings == "X--"):
        x = x - 1
print(x)
    