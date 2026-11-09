#moving on with arguments in python

#using the return keyword in functions
def sqarea(side):
    return side**2
sqarea(29) #this won't run cuz we didn't print the returned value
print(sqarea(95)) #this will run because returned value was allowed to be printed
exp=sqarea(83) 
print(exp) #this will also run because we stored the value in the var above

#returning using indexing

def items():
    return ["Asus", "HP", "DELL", "Microsoft"]

listitems=items()
print(listitems[2])
print(listitems[1])
print(listitems[0])
print(listitems[3])


