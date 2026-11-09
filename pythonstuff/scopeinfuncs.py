#There is thing called scope in functions which decides how limited the usage of a variable is within a script at any give time when needed

#we have 3 types of scopes :
''' Local Scope : used only within the function;
    Global Scope : Usable throuhgout the function even if declared within the function
    Function Inside Function : The var in innermost function within a function will be available to that inner function only'''

def scope1(x):
    return ("The variable is :"+ x)
print(scope1(20))
# print(x) #if i try to print this x it will not be printed
