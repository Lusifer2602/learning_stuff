import time
from forsimplified import s
remaining_power=[12, 99, 80, 33, 50, 55, 5, 0]
for i in remaining_power:
    print("\nPower Levels  Update Sir")
    s(1)
    if i > 90:
        print(f"Optimal Health we are at {i}% power")
    elif 60 < i <= 90:
        print(f"We are at {i}% capacity and depleting faster than normal")
    elif 50 <= i <= 60:
        print("At Half capacity of energy levels sir")
    elif 30 < i < 50:
        print("We are at quarter of our energy levels sir\nyou might wanna end this one fast")
    elif 20 < i <= 30:
        print(f"Critical Damage taken, suit at {i}% power, sir")
    elif 10 < i <= 20:
        print(f"Power levels' at {i} sir, get closer to a charging station now")
    elif i <= 10:
        print("Power level Critically low, land on the ground or we will crash")
    elif i==0:
        print("Goodbye Sir suit has no power left to keep going")
    else:
        print("We are stable keep going")
