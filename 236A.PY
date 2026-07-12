name = input()
a = len(name)
count = 1
for i in range(a-1):
    b = name[i+1]
    count = count + 1
    for j in range(i+1):
        if(b==name[j]):
            count = count - 1
            break
    
if(count%2==0):
    print("CHAT WITH HER!")
else:
    print("IGNORE HIM!")
