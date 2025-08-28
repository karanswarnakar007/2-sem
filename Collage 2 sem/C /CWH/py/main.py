def fib(n):
    if(n == 0 or n == 1):
    	return n
    return fib(n-2) + fib(n-1)


a = int(input("Enter range:"))
for i in range(1, a+1):
	print(f"fib({i}) =", fib(i))
	
	
