num_strings = int(input())
strings = []

for i in range(num_strings):
    string_input = input()
    strings.append(string_input)
a = len(strings)
for i in range(a):
   b = len(strings[i])
   if(b>10):
    print(f"{strings[i][0]}{b-2}{strings[i][-1]}")
   else:
    print(strings[i])


 