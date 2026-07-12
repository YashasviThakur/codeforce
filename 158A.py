# data[0] is n, data[1] is k
data = list(map(int, input().split()))
data2 = list(map(int, input().split()))

# Find the score of the person at the k-th position
# We subtract 1 because lists start at index 0
target_score = data2[data[1] - 1]

winners = 0 

# Check every score in the list
for score in data2:
    # Rule 1: Must be at least as good as the k-th person
    # Rule 2: Must be strictly greater than zero
    if score >= target_score and score > 0:
        winners = winners + 1

print(winners)
