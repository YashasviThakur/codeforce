size_input = input()
size = int(size_input)
j = 0


list1 = [0] * size
list2 = [0] * size
list3 = [0] * size

# 2. Fill the lists
for i in range(size):
    
    line = input().split() 
    
   
    list1[i] = int(line[0])
    list2[i] = int(line[1])
    list3[i] = int(line[2])


for k in range(size):
    
    if (list1[k] + list2[k] + list3[k]) >= 2:
        j = j + 1

print(j)