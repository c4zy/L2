# Q1
import random
def gentrianginf(n,t):
	R = [[0]*n for _ in range(n)]
	for i in range(n):
		for j in range(i+1):
			R[i][j] = random.randrange(0,t)
	return R
	
# Q2
def transpose(M):
	R = [[0]*len(M) for _ in range(len(M[0]))]
	for i in range(len(M)):
		for j in range(len(M[0])):
			R[j][i] = M[i][j]	
	return R
	
"""
print(transpose([[1,2,3],[4,5,6]]))
"""

# Q3
def gentriangsup(n,t):
	return transpose(gentrianginf(n, t))
	
# Q4
def gensym(n,t):
	R = gentrianginf(n, t)
	for i in range(n):
		for j in range(i):
			R[j][i] = R[i][j]
	return R
	
# Q5
def is_trianginf(M):
	juste = True
	i = 0
	while juste and i < len(M):
		j = i+1
		while juste and j < len(M[0]):
			juste = juste and M[i][j] == 0
			j += 1
		i += 1
	return juste

# Q6
def is_triangsup(M):
	juste = len(M) == len(M[0])
	j = 0
	while juste and j < len(M[0]):
		i = j+1
		while juste and i < len(M):
			juste = juste and M[i][j] == 0
			i += 1
		j += 1
	return juste
	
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
	
# Q8
def is_diag_dom(M):
	juste = len(M) == len(M[0])
	n = len(M)
	j = 0
	while juste and j < n:
		s = 0
		for i in range(n):
			s += abs(M[i][j])
		s -= abs(M[j][j])
		juste = juste and abs(M[j][j]) > s
		j += 1
	return juste

# Q9
def matmat(A,B):
	R = [[0]*len(B[0]) for _ in range(len(A))]
	for i in range(len(A)):
		for j in range(len(B[0])):
			for k in range(len(B)):
				R[i][j] += A[i][k]*B[k][j]
	return R
	
# Q10
def matvec(M,V):
	R = [0]*len(M)
	for i in range(len(M)):
		for k in range(len(M[0])):
			R[i] += M[i][k]*V[k]
	return R
	
# Q11
def poids(n):
	res = 0
	while n > 0:
		n = n&(n-1)
		res += 1
	return res

def prod_mat_vec_F2(M,V):
	res = 0
	for i in range(len(M)):
		res ^= poids(M[i]&V)&1
		res <<= 1
	res >>= 1
	return res

# Q12
def matmat(A,B,P):
	R = [[0]*len(B[0]) for _ in range(len(A))]
	for i in range(len(R)):
		for j in range(len(R[0])):
			for k in range(len(A[0])):
				R[i][j] ^= multiplie(A[i][k], B[k][j], P)
	return R
	
# Q13
def is_symetrique_mult(A,M,p):
	I = [[0]*len(A) for _ in range(len(A))]
	for i in range(len(I)):
		I[i][i] = 1
	R = [[0]*len(A) for  _ in range(len(A))]
	for i in range(len(A)):
		for j in range(len(A)):
			for k in range(len(A)):
				R[i][j] += A[i][k]*M[k][j] 
			R[i][j] %= p
	return R == I

# Q14
def build_toeplitz(L):
	R = []
	n = (len(L)+1)//2
	for i in range(n):
		R += [L[n+i-1:n-1:-1] + L[0:n-i]]
	return R

# Q15
def transpose_toeplitz(L):
    return [L[0]] + L[len(L)//2+1:] + L[1:len(L)//2+1]
    
# Q16
def toeplitz_to_list(M):
	R = M[0][:]
	for i in range(1, len(M)):
		R += [M[i][0]]
	return R

# Q17
def toeplitz_get(L,i,j):
	if j >= i:
		return L[j-i]
	return L[len(L)//2 + i-j]
	
# Q18
def is_toeplitz(M):
	juste = len(M) == len(M[0])
	n = len(M)
	i = 1
	while juste and i < n:
		j = 1
		while juste and j < n:
			juste = juste and M[i][j] == M[i-1][j-1]
			j += 1
		i += 1
	return juste

# Q19
def build_toeplitz_bin(a,n):
	L = []
	for _ in range(2*n-1):
		L += [a&1]
		a >>= 1
	R = []
	for i in range(n):
		R += [L[n-1+i:n-1:-1] + L[0:n-i]]
	return R
	
# Q20
def build_symmetric_toeplitz(L):
	R = []
	n = len(L)
	for i in range(n):
		R += [L[i:0:-1] + L[0:n-i]]
	return R
	
# Q21
def build_symmetric_toeplitz_bin(a,n):
	L = []
	for _ in range(n):
		L += [a&1]
		a >>= 1
	R = []
	for i in range(n):
		R += [L[i:0:-1] + L[0:n-i]]
	return R
	
# Q22
def mult_toeplitz(L1,L2):
	n = (len(L1)+1)//2
	R = [[0]*n for _ in range(n)]
	for i in range(n):
		for j in range(n):
			for k in range(n):
				idx1 = 0
				idx2 = 0
				if k >= i:
					idx1 = k-i
				else:
					idx1 = len(L1)//2 + i-k
				if j >= k:
					idx2 = j-k
				else:
					idx2 = len(L1)//2 + k-j
				R[i][j] += L1[idx1]*L2[idx2]
	return R
	
# Q23
def toeplitzprodvec(L,v):
	R = [0]*len(v)
	for i in range(len(R)):
		for k in range(len(v)):
			R[i] += L[(len(L)//2)*(i > k) + abs(i-k)]*v[k]
	return R

M = mult_toeplitz([1,2,3], [4,5,6])
for l in M:
	print(l)

"""
for l in matmat(
[	
	[14, 8, 9], 
	[0, 4, 12], 
	[12, 10, 12]
],
[
	[11, 12, 8], 
	[7, 8, 15], 
	[4, 9, 5]
]
,19) :
	print(l)
"""






















