# Q1
def table_addition(n):
	R = []
	for i in range(n):
		aux = []
		for j in range(n):
			aux += [(i+j) % n]
		R += [aux]
	return R

# Q2
def table_addition(n):
	R = [[i for i in range(n)]]
	for i in range(n-1):
		R += [R[-1][1::] + [R[-1][0]]]
	return R

"""
for line in table_addition(5): 
	print(line)
"""

# Q3
def pgcd(a,b):
	while b != 0:
		a, b = b, a%b
	return a

def generateurs(n):
	R = []
	for i in range(n):
		if pgcd(i,n) == 1:
		    R += [i]
	return R

"""
print(generateurs(11))
"""

# Q4
def decompose(n):
	R = []
	
	cptr = 0
	while n % 2 == 0:
		cptr += 1
		n //= 2
	if cptr > 0:
		R += [2]
		
	i = 3
	while n > 1:
		cptr = 0
		while n % i == 0:
			cptr += 1
			n //= i
		if cptr > 0:
			R += [i]
		i += 2
	
	return R
	
def pow(x,y,n):
	res = 1
	while y > 0:
		if y & 1 == 1:
			res = (res*x) % n
		x = (x*x) % n
		y >>= 1
	return res

def generateurs(p):
	R = []
	for i in range(1, p):
		dec = decompose(p-1)
		gen = True
		for x in dec:
			if pow(i, (p-1)//x, p) == 1:
				gen = False
		if gen == True:
			R += [i]
	return R
	
"""
print(generateurs(11))	
"""

# Q5
def generateur(p):
    x = randrange(2, p-1)
    while pow(x, (p-1)//2, p) == 1:
        x = randrange(2, p-1)
    return x

# Q6
def liste_elements(n):
	R = []
	for i in range(n):
		x, y = n, i
		while y != 0:
			x, y = y, x%y
		if x == 1:
			R += [i]
	return R

# Q7
def liste_ordre(d,n):
    R = []
    for i in range(n):
        x, y = n, i
        while y != 0:
            x, y = y, x%y
        if n // x == d:
            R += [i]
    return R
    
# Q8
def ord(a,n):
	x, y = a, n
	while y != 0:
		x, y = y, x%y
	return n // x

# Q9
def is_of_order(a,t,n):
	return n//pgcd(a,n) == t
	
# Q10
def is_sym_add(x,y,n):
	return (x + y)%n == 0
	
# Q11
def is_sym_mul(x,y,n):
	return (x*y)%n == 1

# Q12
def ord(a,p):
	if a == 1:
		return 1
	i = 2
	res = 0
	while i*i <= p-1:
		if (p-1) % i == 0:
			if pow(a, i, p) == 1:
				return i
			if pow(a, (p-1)//i, p) == 1:
				res = (p-1)//i
		i += 1
	
	if res > 0:
		return res
	return p-1
	
"""
print(ord(4,31))
"""

# Q13
def is_of_order_mult(a,t,n):
    i = 2
    while i*i < t:
        if t%i == 0 and (pow(a, i, n) == 1 or pow(a, t//i, n) == 1):
            return False
        i += 1
    return pow(a, t, n) == 1 and a != 1

"""
print(is_of_order_mult(1,11,31))
"""








