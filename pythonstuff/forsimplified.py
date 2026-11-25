import time

def s(a):
    time.sleep(a)

s(1)
def main():
    print("Let's give hulk individual items to smash using for loop")
    items=["Car", "Arc Reactor", "Jonathan", "Mark31", "Pepper Pots"]
    print("Items coming in Hulk")
    x=0
    for i in items:
        s(1)
        x+=1
        print(f"Item {x}. {i}")
        if i=="Pepper Pots":
            s(1)
            print("Tony : You little shit")
            s(1)
            print("Hulk : Hehe Too Late!") 
        s(2)
        print("Smash!")


if __name__ == "__main__":
    main()
