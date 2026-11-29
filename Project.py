import random

SIZE = 8 
PAIRS = SIZE // 2
cards = [i+1 for i in range(PAIRS)] * 2
random.shuffle(cards)

revealed = [False] * SIZE

def display():
    """Show the board with hidden/revealed cards."""
    for i in range(SIZE):
        if revealed[i]:
            print(cards[i], end=" ")
        else:
            print("*", end=" ")
    print()

def linear_search(arr, target):
    """Check if target exists in arr."""
    for i in range(len(arr)):
        if arr[i] == target:
            return i
    return -1

def play():
    matched = 0
    while matched < PAIRS:
        display()
        try:
            choice1 = int(input("Pick first card (0-{}): ".format(SIZE-1)))
            choice2 = int(input("Pick second card (0-{}): ".format(SIZE-1)))
        except ValueError:
            print("Invalid input! Enter numbers only.")
            continue

        if choice1 == choice2 or choice1 < 0 or choice2 < 0 or choice1 >= SIZE or choice2 >= SIZE:
            print("Invalid choice!")
            continue

        revealed[choice1] = True
        revealed[choice2] = True
        display()

        if cards[choice1] == cards[choice2]:
            print("🎉 Match found!")
            matched += 1
        else:
            print("Not a match!")
            revealed[choice1] = False
            revealed[choice2] = False

    print("You matched all pairs! 🏆")

if __name__ == "__main__":
    play()
