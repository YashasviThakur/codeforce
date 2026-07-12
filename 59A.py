
name = input()
a = len(name)
lowest= 0 
uppert= 0
for i in range(a):
    b = name[i]
    k = b.upper()
    if(b==k):
        uppert = uppert + 1 
    else:
       lowest = lowest + 1 
if (uppert>lowest):
    name = name.upper()
    print(name)
else :
    name = name.lower()
    print (name)
