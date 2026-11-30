# Q1
import random
def gentrianginf(n,t):
	R = []
	for i in range(1, n+1):
		aux = [0]*n
		for j in range(i):
			aux[j] = random.randrange(0, t)
		R += [aux]
	return R
"""
print(gentrianginf(4,6))
"""

# Q2
def transpose(M):
	R = [[0]*len(M) for _ in range(len(M[0]))]
	for i in range(len(M)):
		for j in range(len(M[0])):
			R[j][i] = M[i][j]
	return R
	
"""
print(transpose(
[
	[1,2,3],
	[4,5,6]
]))
"""

# Q3
def gentriangsup(n,t):
    M = gentrianginf(n,t)
    R = transpose(M)
    return R
    
# Q4
def gensym(n,t):
	R = gentrianginf(n, t)
	for j in range(len(R)):
		i = j+1
		while i < len(R):
			R[j][i] = R[i][j]
			i += 1
	return R
"""
for line in gensym(4,6):
	print(line)
"""

# Q5
def is_trianginf(M):
	juste = True
	i = 0
	while juste and i < len(M):
		j = i+1
		while juste and j < len(M[0]):
			juste = M[i][j] == 0
			j += 1
		i += 1
	return juste
    
"""
print(is_trianginf([[1,0,0],[2,4,0],[3,6,7]]))
"""

# Q6
def is_triangsup(M):
	
	juste = len(M) == len(M[0])
	i = 0
	while juste and i < len(M):
		j = i-1
		while juste and j >= 0:
			juste = M[i][j] == 0
			j -= 1
		i += 1
	return juste
	
"""
print(is_triangsup(
[
	[2, 2, 0, 0, 2, 3],
	[0, 1, 2, 2, 0, 3],
	[0, 0, 2, 1, 1, 2],
	[0, 0, 0, 1, 0, 1],
	[0, 0, 0, 0, 2, 1]
]))
"""

# Q7
def norme(M):
    res = 0
    for j in range(len(M[0])):
        s = 0
        for i in range(len(M)):
            s += abs(M[i][j])
        if s > res:
        	res = s
    return res

"""
print(norme(
[
	[2, 2, 0, 0, 2],
	[0, 5, 2, 2, 0],
	[0, 0, 2, 1, 1],
	[0, 0, 0, 1, 0],
	[0, 0, 0, 0, 2]
]))
"""

# Q8
def is_diag_dom(M):
	juste = True
	i = 0
	while juste and i < len(M):
		s = 0
		j = 0
		while juste and j < len(M):
			s += abs(M[i][j])
			j += 1
		s -= abs(M[i][i])
		juste = abs(M[i][i]) > s
		i += 1
	return juste

"""
print(is_diag_dom(
[
	[-29, 3, -8],
	[-3, -29, -1],
	[ 3, 2, -30]
]))
"""

# Q9
def matmat(A,B):
	R = [[0]*len(B[0]) for _ in range(len(A))]
	for i in range(len(A)):
		for j in range(len(B[0])):
			for k in range(len(B)):
				R[i][j] += A[i][k]*B[k][j] 
	return R
"""
for line in (matmat(
	[
		[1, 1, 2],
		[1, 0, 2]
	],
	[
		[1, 2, 0, 1],
		[1, 1, 1, 0],
		[0, 2, 2, 1]
	])):
		print(line)
"""

# Q10
def matvec(M,V):
	R = [0 for _ in range(len(M))]
	for i in range(len(M)):
		for k in range(len(M[0])):
			R[i] += M[i][k]*V[k]
	return R
	
"""
for line in (matvec( 
[
	[2, 1, 2],
	[2, 1, 2],
	[2, 1, 0]
],
[
	1,
	0,
	2
])):
		print(line)
"""

# Q11
def poids(t):
	res = 0
	while t > 0:
		res += 1
		t &= t-1 
	return res

def prod_mat_vec_F2(M,V):
	res = 0
	for i in range(len(M)):
		res <<= 1
		res ^= poids(M[i] & V) & 1
	return res

"""
print(prod_mat_vec_F2([9,15,5],7))
"""

# Q12
def multbyalpha(a,P):
	res = a << 1
	if len(bin(res).split("b")[1]) >= len(bin(P).split("b")[1]):
		res ^= P
	return res

def multiplie(a,b,P):
	res = 0
	size = len(bin(P).split("b")[1])-1
	a_copy = a
	for i in range(size):
		for j in range(size):
			res ^= (((a_copy >> j) & (b >> i)) & 1) << j
		a_copy = multbyalpha(a_copy,P)
	return res
	
def matmat(A,B,P):
	R = [[0]*len(A) for _ in range(len(A))]
	for i in range(len(A)):
		for j in range(len(A)):
			for k in range(len(A)):
				R[i][j] ^= multiplie(A[i][k],B[k][j],P) 
	return R
	
"""
print(matmat([[14, 8, 9], [0, 4, 12], [12, 10, 12]],[[11, 12, 8], [7, 8, 15], [4, 9, 5]],19))
"""

# Q13
def is_symetrique_mult(A,M,p):
	R = [[0]*len(A) for _ in range(len(A))]
	
	I = [[0]*len(A) for _ in range(len(A))]
	for i in range(len(I)):
		I[i][i] = 1
		
	for i in range(len(A)):
		for j in range(len(A)):
			for k in range(len(A)):
				R[i][j] += A[i][k]*M[k][j]
			R[i][j] %= p
		
	return R == I

print(is_symetrique_mult(
[
	[10,  7,  6,  1],
	[ 0,  2, 10,  2], 
	[ 8, 10, 10,  4], 
	[ 7,  0,  4,  9]
],
[
	[6, 9, 5, 0],
	[6, 1, 10, 2],
	[4, 8, 0, 10],
	[7, 9, 1, 3]
],

11))

























