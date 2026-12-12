# Q1
def eval_poly(P,b,p):
	res = P[-1]
	i = len(P)-2
	while i >= 0:
		res = (res*b + P[i]) % p
		i -= 1
	return res
	
"""
print(eval_poly([4,5,3], 0, 6))
"""

# Q2
def eval_poly_F2(P,b):
	res = P[-1]
	i = len(P)-2
	while i >= 0:
		res = (res & b) ^ P[i]
		i -= 1
	return res
	
"""
print(eval_poly_F2([1,0,1,1], 1))
"""
	
# Q3
def ens_to_int(L):
	res = 0
	p = 1
	i = 0
	while i < len(L):
		res += L[i]*p
		p *= 2
		i += 1
	return res

def eval_poly_F2(P,b):
	i = len(bin(P).split("b")[1])-1
	res = P >> i
	i -= 1
	while i >= 0:
		res = (res & b) ^ ((P >> i) & 1)
		i -= 1
	return res

"""
print(ens_to_int([0,0,1,0,1]))
print(eval_poly_F2(20, 1)) # 10100
"""

# Q4
def is_irreducible(P,p):
	irr = True
	i = 0
	while irr and i < p:
		res = P[-1]
		j = len(P)-2
		while j >= 0:
			res *= i
			res += P[j]
			res %= p 
			j -= 1
		irr = (res != 0)
		i += 1
	return irr
	
"""
print(is_irreducible([0, 21, 1],23))
"""

# Q5
def existe_GF(m):
	i = 2
	while i*i <= m:
		if m%i == 0:
			while m%i == 0:
				m //= i
			return m == 1
		i += 1
	return True
			
"""
print(existe_GF(33))
"""

# Q6
def multbyalpha(b,f):
	R = [0] + b[:-1]
	for i in range(len(R)):
		R[i] ^= f[i]&b[-1]
	return R

"""
print(multbyalpha([1,1,0],[1,0,1,1]))
"""
	
# Q7
def plus(a,b):
	R = [0]*len(a)
	for i in range(len(a)):
		R[i] = a[i] ^ b[i]
	return R

def multiplication(b,c,f):
	R = [0]*len(b)
	b_copy = b.copy()
	for i in range(len(c)):
		for j in range(len(b)):
			R[j] ^= b_copy[j]&c[i]
		b_copy = multbyalpha(b_copy,f)
	return R
	
"""
print(multiplication([1,0,1],[0,1,1],[1,0,1,1])) 
"""

# Q8
def multbyalpha(b,f):
	res = b << 1
	taille = len(bin(res).split("b")[1])
	if taille >= len(bin(f).split("b")[1]):
		res ^= f
	return res

"""
print(multbyalpha(3,25))
"""

def multiplication(b,c,f):
	res = 0
	taille = len(bin(f).split("b")[1])
	b_copy = b
	for i in range(taille):
		for j in range(taille):
			res ^= (((b_copy >> j) & 1) & ((c >> i) & 1)) << j
		b_copy = multbyalpha(b_copy, f)
	return res

"""
print(multiplication(5,6,13)) # res = 4
"""

# Q10
def table_log(P):
	R = [0]*(1 << (len(bin(P).split("b")[1])-1))
	R[0] = -1
	x = 2
	i = 1
	while x != 1:
		R[x] = i
		x = multbyalpha(x, P)
		i += 1
	return R

"""
print(table_log(13))
"""

# Q11
def table_alpha(P):
	R = [0]*((1 << (len(bin(P).split("b")[1])-1))-1)
	R[0] = 1
	x = 2
	i = 1
	while x != 1:
		R[i] = x
		x = multbyalpha(x, P)
		i += 1
	return R

"""
print(table_alpha(13))
"""

# Q12
def multiplie(x,y,P):
    if x == 0 or y == 0:
        return 0
    px = table_log(P)[x]
    py = table_log(P)[y]
    pz = (px + py) % (((1 << (len(bin(P).split("b")[1]))-1))-1)
    return table_alpha(P)[pz]
    
# Q13
def evalue(Q,y,P):
	res = Q[-1]
	i = len(Q)-2
	while i >= 0:
		res = multiplie(res,y,P)
		res ^= Q[i]
		i -= 1
	return res
	
"""
print(evalue([6,3,4],2,13))
"""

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

# Q14
# le prof est un batard P est suppose une liste meme dans multiplie
def is_primitif(P):
	n = (1 << (len(P))-1)-1
	dec = decompose(n)
	
	"""
	e = 0
	i = len(P)-1
	while i >= 0:
		e |= P[i]
		e <<= 1
		i -= 1
	e >>= 1
	"""
	
	prim = True
	i = 0
	while prim and i < len(dec):
		p = dec[i]
		y = 1
		x = 2
		k = n//p
		while k > 0:
			if (k&1 == 1):
				y = multiplie(y, x, P)
			x = multiplie(x, x, P)
			k >>= 1
		prim = prim and y != 1
		i += 1
		
	return prim

"""
print(is_primitif([1,0,0,1,1]))
"""

# Q15
def sous_groupe_gen(b,f):
	R = []
	x = b
	while x != 1:
		R += [x]
		x = multiplication(x, b, f);
	return R + [1]
	
print(sous_groupe_gen(2,39))

# Q16
def ordre_mult(b,f):
	res = 1
	x = b
	while x != 1:
		x = multiplication(x, b, f)
		res += 1
	return res

print(ordre_mult(2,39))








