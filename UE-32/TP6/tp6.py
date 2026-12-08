# Q14
def build_toeplitz(L):
	n = (len(L)+1)//2
	R = []
	for i in range(n):
		R += [L[n-1+i:n-1:-1] + L[0:n-i]]
	return R

"""
for l in build_toeplitz([1,2,3,4,5,6,7]):
	print(l)
"""

# Q15
def transpose_toeplitz(L):
	return [L[0]] + L[len(L)//2+1:] + L[1:len(L)//2+1]
	
"""
print(transpose_toeplitz([1,2,3,4,5]))
"""

# Q16
def toeplitz_to_list(M):
	R = M[0][:]
	for i in range(len(M)-1):
		R += [M[i+1][0]]
	return R
	
"""
M = [[1,2,3],[4,1,2],[5,4,1]]
print(toeplitz_to_list(M))
"""

# Q17
def toeplitz_get(L,i,j):
	return L[(i+j*len(L))%(len(L))]

"""
for l in build_toeplitz([1,2,3,4,5,6,7,8,9]):
	print(l)
print(toeplitz_get([1,2,3,4,5,6,7,8,9],4,0))
"""

# Q18
def is_toeplitz(M):
	juste = True
	i = 1
	while juste and i < len(M):
		j = 1
		while juste and j < len(M):
			juste = M[i][j] == M[i-1][j-1]
			j += 1
		i += 1 
	return juste

"""
print(is_toeplitz([[1,2,3],[4,1,2],[5,4,1]]))
"""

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

"""
print(build_toeplitz_bin(19,3))
"""

# Q20
def build_symmetric_toeplitz(L):
	L = L + L[1:]
	n = (len(L)+1)//2
	R = []
	for i in range(n):
		R += [L[n-1+i:n-1:-1] + L[0:n-i]]
	return R
	
"""
for l in build_symmetric_toeplitz([1,2,3,4,5]):
	print(l)
"""

# Q21
def build_symmetric_toeplitz_bin(a,n):
	R = []
	L = []
	for _ in range(n):
		L += [a&1]
		a >>= 1
	L = L + L[1:]
	for i in range(n):
		R += [L[n-1+i:n-1:-1] + L[0:n-i]]
	return R
	
"""
print(build_symmetric_toeplitz_bin(3,4))
"""

# Q22
def mult_toeplitz(L1,L2):
	n = (len(L1)+1)//2
	R = [[0]*n for _ in range(n)]
	for i in range(n):
		for j in range(n):
			for k in range(n):
				idx1 = 0
				if i <= k:
					idx1 = k-i
				else:
					idx1 = len(L1)//2+i-k
				idx2 = 0
				if k <= j:
					idx2 = j-k
				else:
					idx2 = len(L1)//2+k-j
				R[i][j] += L1[idx1]*L2[idx2]		
	return R
"""
for l in mult_toeplitz([1,2,3],[4,5,6]):
	print(l)
"""

# Q23
def toeplitzprodvec(L,v):
	R = [0]*len(v)
	for i in range(len(v)):
		for k in range(len(v)):
			R[i] += L[(len(L)//2)*int(i>k)+abs(i-k)]*v[k]
	return R

"""
print(toeplitzprodvec([1,2,3,4,5],[1,2,3]))
"""










