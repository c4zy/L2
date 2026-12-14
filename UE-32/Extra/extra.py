# Sous matrice M(i, j)
def sous_matrice(M, i, j):
	R = []
	for row in range(len(M)):
		if row != i:
			R += [M[row][:j] + M[row][j+1:]]
	return R
	
# Determinant matrice quelconque
def determinant(M):
	n = len(M)
	if n == 1:
		return M[0][0]
	det = 0
	for j in range(n):
		det += (-1)**j * M[0][j] * determinant(sous_matrice(M, 0, j))
	return det
		
# Determinant matrice triangulaire
def determinant_tri(M):
	n = len(M)
	tri_inf = True
	tri_sup = True
	tri = True
	
	i = 0
	while tri and i < n:
		j = 0
		while tri and j < n:
			tri_inf = tri_inf and not(j > i and M[i][j] != 0)
			tri_sup = tri_sup and not(i > j and M[i][j] != 0)
			tri = tri_sup or tri_inf
			j += 1
		i += 1
		
	if tri_inf or tri_sup:
		res = 1
		for i in range(n):
			res *= M[i][i]
		return res
	
	return None
	
# Booleen matrice est inversible
def is_invertible(M):
	juste = len(M) == len(M[0])
	if juste == False:
		return False
	return juste and determinant(M) != 0

# Echanger lignes de matrice
def swap_rows(M, i, j):
	for k in range(len(M[0])):
		M[i][k], M[j][k] = M[j][k], M[i][k]
	return M
	
# Multiplier ligne par un scalaire
def multiply_row(M, i, alpha):
	for j in range(len(M[0])):
		M[i][j] *= alpha
	return M
	
# Additioner ligne_i + alpha*ligne_j   L_i <- L_i + alpha*L_j
def add_row(M, i, j, alpha, p):
	for k in range(len(M[0])):
		M[i][k] -= alpha*M[j][k]
		M[i][k] %= p
	return M

# Forme echelon
def echelon_form(M):
	i = 0
	j = 0
	while j < len(M[0]):
	
		if M[i][j] == 0:
			k = i+1
			fait = False
			while fait == False and k < len(M):
				if M[k][j] != 0:
					swap_rows(M, i, k)
					fait = True
				k += 1
				
		if M[i][j] != 0:
			k = i+1
			while k < len(M):
				if M[k][j] != 0:
					alpha = -M[k][j]/M[i][j]
					add_row(M, k, i, alpha)
				k += 1
			i += 1
			if i >= len(M):
				return M
		j += 1
	return M
	
# Rang d'une matrice
def rang(M):
	M = echelon_form(M)
	cptr = 0
	i = 0
	j = 0
	while i < len(M) and j < len(M[0]):
		if M[i][j] != 0:
			cptr += 1
			i += 1
		j += 1
	return cptr
	
# Booleen famille de vecteurs est libre
def famille_libre(M):
	nblignes = len(M)
	return nblignes == rang(M)

# Booleen famille de vecteurs est generatrice
def famille_generatrice(M):
	nbcols = len(M[0])
	return nbcols == rang(M)

# Booleen famille est une base
def base(M):
	return famille_libre(M) and len(M) == len(M[0])

# Determinant efficace
def determinant_eff(M):
	n = len(M)
	det = 1
	i = 0
	while i < n:
		if M[i][i] == 0:
			k = i+1
			while k < n and M[i][i] == 0:
				if M[k][i] != 0:
					swap_rows(M, i, k)
					det *= -1
				k += 1

		if M[i][i] == 0:
			return 0

		k = i+1
		while k < n:
			alpha = -M[k][i]/M[i][i]
			add_row(M, k, i, alpha)
			k += 1
		i += 1
	for i in range(len(M)):
		det *= M[i][i]
	return det
	
# Matrice inverse de A pour A dans GL(n, R)
def inverse(M):
	n = len(M)
	R = [[0]*n for _ in range(n)]
	for i in range(n):
		R[i][i] = 1
		
	i = 0
	while i < n:
		if M[i][i] == 0:
			k = i+1
			while k < n and M[i][i] == 0:
				if M[k][i] != 0:
					swap_rows(M, i, k)
					swap_rows(R, i, k)
				k += 1
		if M[i][i] == 0:
			return None

		k = i+1
		while k < n:
			alpha = -M[k][i]/M[i][i]
			add_row(M, k, i, alpha)
			add_row(R, k, i, alpha)
			k += 1
		i += 1
		
	i = n-1
	while i > 0:
		k = i-1
		while k >= 0:
			alpha = -M[k][i]/M[i][i]
			add_row(M, k, i, alpha)
			add_row(R, k, i, alpha)
			k -= 1
		i -= 1
		
	for i in range(n):
		alpha = 1/M[i][i]
		multiply_row(M, i, alpha)
		multiply_row(R, i, alpha)
		
	return R
	
# Multiplication matrice carrees
def mult(A, B):
	n = len(A)
	R = [[0]*n for _ in range(n)]
	for i in range(n):
		for j in range(n):
			for k in range(n):
				R[i][j] += A[i][k]*B[k][j]
	return R
	
def Ei(i, j, n , m):
	R = [[0]*m for _ in range(n)]
	R[i][j] = 1
	return R
	
"""
for l in Ei(3, 4, 6, 7):
	print(l)
"""

# Booleen est symmetrique
def est_symmetrique(M):
	juste = len(M) == len(M[0])
	n = len(M)
	i = 0
	while juste and i < n:
		j = i+1
		while juste and j < n:
			juste = juste and M[i][j] == M[j][i]
			j += 1
		i += 1 
	return juste
	
# Booleen est antisymmetrique
def est_antisymmetrique(M):
	juste = len(M) == len(M[0])
	n = len(M)
	i = 0
	while juste and i < n:
		j = i
		while juste and j < n:
			juste = juste and M[i][j] == -M[j][i]
			j += 1
		i += 1
	return juste
	
# Addition
def addition(A, B):
	R = [[0]*len(A[0]) for _ in range(len(A))]
	for i in range(len(A)):
		for j in range(len(A[0])):
			R[i][j] += A[i][j] + B[i][j]
	return R
	
# Transposee
def transpose(M):
	R = [[0]*len(M) for _ in range(len(M[0]))]
	for i in range(len(M)):
		for j in range(len(M[0])):
			R[j][i] = M[i][j]
	return R
	
# Transposee de l'addition de A et B
def transpose_addition(A, B):
	return transpose(addition(A, B))
	
def determinant(M):
	if len(M) != len(M[0]):
		return None
	
	n = len(M)
	res = 1
	i = 0
	while i < n:
		if M[i][i] == 0:
			k = i+1
			while k < n and M[k][i] == 0:
				k += 1
			if k >= n:
				return 0
			swap_rows(M, i, k)
			res *= -1
		res *= M[i][i]
		k = i+1
		while k < n:
			alpha = -M[k][i]/M[i][i]
			add_row(M, k, i, alpha)
			k += 1
		i += 1
	
	return res
	
# Booleen est inversible
def est_inversible(a, p):
	while p != 0:
		a, p = p, a%p
	return a == 1
	
# Inverse dans un anneau Z/pZ
def inverse(a, p):
	u = [1, 0]
	v = [0, 1]
	x, y = a, p
	while y != 0:
		q, r = x//y, x%y
		u[-2], u[-1] = u[-1], u[-2]-q*u[-1]
		v[-2], v[-1] = v[-1], v[-2]-q*v[-1]
		x, y = y, r
	return u[-2]%p
	
# Determinant dune matrice M_n(Z/pZ)
def determinant_anneau(M, p):
	n = len(M)
	res = 1
	i = 0
	while i < n:
		if est_inversible(M[i][i], p) == False:
			k = i+1
			while est_inversible(M[i][i], p) == False and k < n:
				if est_inversible(M[k][i], p) == True:
					swap_rows(M, i, k)
					res = p - res
				k += 1
			if est_inversible(M[i][i], p) == False:
				return 0
		res *= M[i][i]
		k = i+1
		while k < n:
			alpha = M[k][i]*inverse(M[i][i], p)
			add_row(M, k, i, alpha, p)
			k += 1
		i += 1
	
	for l in M:
		print(l)
		
	return res%p
	
# Multiplication de a par alpha (a dans F(2^n))
def multbyalpha(a, f):
	res = a << 1
	if len(bin(res).split("b")[1]) == len(bin(f).split("b")[1]):
		res ^= f
	return res

# Multiplication de a et b (a, b dans F(2^n))
def mult(a, b, f):
	res = 0
	while b > 0:
		if b&1 == 1:
			res ^= a
		a = multbyalpha(a, f)
		b >>= 1
	return res

# Division de polynomes a, b dans F_2[x]
def diviser(a, b):
	q, r = 0, 0
	na = len(bin(a).split("b")[1])
	nb = len(bin(b).split("b")[1])
	while a != 0 and na >= nb:
		diff = na - nb
		a = a ^ (b << diff) 
		q |= (1 << diff)
		na = len(bin(a).split("b")[1])
	return q, a
	
# Booleen a est inversible dans F(2^n)
def est_inversible_F2n(a, f):
	while f != 0:
		a, f = f, diviser(a, f)[1]
		print(f)
	return a == 1

# Inverse de a dans F(2^n)
def inverse(a, f):
	u = [1, 0]
	v = [0, 1]
	x, y = a, f
	while y != 0:
		q, r = diviser(x, y)[0], diviser(x, y)[1]
		u[0], u[1] = u[1], u[0] ^ mult(q, u[1], f)
		v[0], v[1] = v[1], v[0] ^ mult(q, v[1], f)
		x, y = y, r
	return u[0]
	
# Additioner lignes de M dans F(2^n)
def add_row_F2n(M, i, j, alpha, f):
	k = 0
	while k < len(M[0]):
		M[i][k] ^= mult(alpha, M[j][k], f) 
		k += 1
	
# Determinant dans matrice M_n(F(2^n))
def determinant_F2n(M, f):
	n = len(M)
	res = 1
	i = 0
	while i < n:
		k = i
		while k < n and M[k][i] == 0:
			k += 1
		if k >= n:
			return 0
		swap_rows(M, i, k)
		res = mult(res, M[i][i], f)
		k = i+1
		while k < n:
			alpha = mult(M[k][i], inverse(M[i][i], f), f)
			add_row_F2n(M, k, i, alpha, f)
			k += 1
		i += 1
	return res

# PGCD a et n
def pgcd(a, n):
	while n != 0:
		a, n = n, a%n
	return a

# Solutions de ax = b dans Z/nZ
def solver(a, n, b):
	if b%pgcd(a, n) != 0:
		return None
	
	u = [1,0]
	v = [0,1]
	x, y = a, n
	while y != 0:
		q, r = x//y, x%y
		u[0], u[1] = u[1], u[0] - q*u[1]
		v[0], v[1] = v[1], v[0] - q*v[1]
		x, y = y, r
	return ((b//pgcd(a, n))*u[0])%n

# Multiplication de a et b dans le corps construit par f
def multiplie(a, b, f):
	""" f est une liste ici, f pourrait aussi etre un entier"""
	x = 0
	for i in range(len(f)):
		x |= (f[i] << i) 
	res = 0
	
	while b != 0:
		if b&1 == 1:
			res ^= a
		a <<= 1
		if len(bin(a).split("b")[1]) >= len(bin(x).split("b")[1]):
			a ^= x
		b >>= 1
	return res

def evalue(Q,y,P):
	res = Q[-1]
	i = len(Q)-2
	while i >= 0:
		res = multiplie(res, y, P)
		res ^= Q[i]
		i -= 1
	return res
	
def decompose(n):
	R = []
	i = 2
	cptr = 0
	while n%2 == 0:
		cptr += 1
		n //= 2
	if cptr != 0:
		R += [2]
	i = 3
	while n != 1:
		cptr = 0
		while n%i == 0:
			cptr += 1
			n //= i
		if cptr != 0:
			R += [i]
		i += 2
	return R
	
def is_primitif(P):
	n = len(P)
	N = (1<<(n-1)) - 1
	prim = True
	dec = decompose(N)
	i = 0
	while prim and i < len(dec):
		y = N//dec[i]
		z = 1
		x = 2
		while y > 0:
			if y&1 == 1:
				z = multiplie(z, x, P)
			x = multiplie(x, x, P)
			y >>= 1
		prim = z != 1
		i += 1
	return prim

def eval_poly_F2(P,b):
	Q = 0
	i = 1
	while P > 0:
		Q |= P&1
		Q <<= 1
		i <<= 1
		P >>= 1
	Q >>= 1
	res = Q&1
	Q >>= 1
	i >>= 1
	while i != 1:
		res &= b
		res ^= Q&1
		i >>= 1
		Q >>= 1
	return res
	

print(eval_poly_F2(19, 1))










