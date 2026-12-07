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
	if i <= j:
		return L[j-i]
	return L[len(L)//2+i-j]

"""
for l in build_toeplitz([1,2,3,4,5,6,7,8,9]):
	print(l)
print(toeplitz_get([1,2,3,4,5,6,7,8,9],4,0))
"""

# Q18
def is_toeplitz(M):
	juste = True
	k = len(M[0])-1
	while juste and k >= -(len(M[0])-1):
		i = 0
		while i < len(M):
			j = (k+i)%len(M)
			print(i,j)
			i += 1
		k -= 1
	return juste

"""
print(is_toeplitz([[1,2,3],[4,1,2],[5,4,1]]))
"""

def build_toeplitz_bin(a,n):
	L = []
	for _ in range(n):
		L += [a&1]
		a >>= 1
	R = []
	for i in range(n):
		R += [L[n-1+i:n-1:-1] + L[0:n-i]]
	return R

"""
print(build_toeplitz_bin(1,2))
"""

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

def toeplitzprodvec(L,v):
	R = [0]*len(v)
	for i in range(len(v)):
		for k in range(len(v)):
			if i <= k:
				R[i] += L[k-i]*v[k]
			else:
				R[i] += L[len(L)//2+i-k]*v[k]
	return R

"""
print(toeplitzprodvec([1,2,3,4,5],[1,2,3]))
"""










