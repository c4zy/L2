# Q1
def tobase2(n):
	R = []
	while n > 0:
		R = [n % 2] + R
		n //= 2
	return R
	
# Q2
def tobase2(n):
	R = []
	while n > 0:
		R = [n & 1] + R
		n >>= 1
	return R
	
# Q3
def hammingweight(n):
	res = 0
	while n > 0:
		res += n & 1 == 1
		n >>= 1
	return res
	
# Q4
def hammingweight2(n):
	res = 0
	while n > 0:
		res += 1
		n &= n-1
	return res
	
"""
n = 25
print("n =       ", tobase2(n))
print("n-1 =     ", tobase2(n-1))
print("n&(n-1) = ", tobase2(n&(n-1)))
print("next    = ", tobase2(n&(n-1)&(n&(n-1) - 1)))
"""

# Q5
def tobase(n,b):
	R = []
	while n > 0:
		R = [n % b] + R
		n //= b
	return R

"""
print(tobase(25,3))
"""

# Q6
def base2int(L,b):
	res = 0
	p = 1
	i = len(L)-1
	while i >= 0:
		res += L[i]*p
		p *= b
		i -= 1
	return res
	
"""
print(base2int([3,2,1],5))
"""

# Q7
def decompose(n):
	R = []
	
	cptr = 0
	while n % 2 == 0:
		cptr += 1
		n //= 2
	if cptr > 0:
		R += [[2, cptr]]
		
	i = 3
	while n > 1:
		cptr = 0
		while n % i == 0:
			cptr += 1
			n //= i
		if cptr > 0:
			R += [[i, cptr]]
		i += 2

	return R

"""
print(decompose(99999876400))
"""

# Q8
def pgcd(a,b):
    while b != 0:
        a, b = b, a%b
    return a

# Q9
def euclide_e(a,n):
	u = [1, 0]
	v = [0, 1]
	
	x, y = a, n
	while y != 0:
		q, r = x//y, x%y
		u[0], u[1] = u[1], u[0] - q*u[1]
		v[0], v[1] = v[1], v[0] - q*v[1]
		x, y = y, r
	
	return [u[0], v[0], x]
	
"""
print(euclide_e(39, 54))
"""

# Q10
def inverse(a,p):
	u = [1, 0]
	v = [0, 1]
	
	x, y = a, p
	while y != 0:
		q, r = x//y, x%y
		u[0], u[1] = u[1], u[0] - q*u[1]
		v[0], v[1] = v[1], v[0] - q*v[1]
		x, y = y, r
	
	return u[0]%p
	
"""
print(inverse(7, 29))
"""

# Q11
def euler_phi(n):
	res = 0
	for i in range(n):
		x, y = n, i
		while y != 0:
			x, y = y, x%y
		if x == 1:
			res += 1
	return res

"""
print(euler_phi(12))
"""

# Q12
def euler_phi(n):
	res = 1
	dec = decompose(n)
	for x, p in dec:
		res *= x**p - x**(p-1)
	return res

# Q13
def compose(f,g):
	return [f[0]*g[0], f[0]*g[1] + f[1]]
	
# Q14
def symetrique(f):
	return [1/f[0], -f[1]/f[0]]
	
# Q15
def has_mul_sym(a,n):
	while n != 0:
		a, n = n, a%n
	return a == 1
	
# Q16
def is_sym_add(x,y,n):
	return (x + y) % n == 0
	
# Q17
def is_sym_mul(x,y,n):
	return (x*y) % n == 1

# Q18
def is_sym_add(x,y):
	return x[0]*y[1] + x[1]*y[0] == 0 and x[1]*y[1] != 0
	
# Q19
def is_sym_mul(x,y):
    return x[0]*y[0] == x[1]*y[1]








