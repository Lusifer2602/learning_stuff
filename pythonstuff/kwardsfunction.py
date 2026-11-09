#there is this thing called in functions that allows you to pass indefinite number of arguments in a function called the kwargs

def see(*lists):
    print("I wanna eat", lists[0])
    print("I wanna eat", lists[2])
    print("I wanna eat", lists[1])
    print("Type of args are :", type(lists))
see("Farmhouse Pizza", "Chole Bhature", "Loaded sandwiches")
