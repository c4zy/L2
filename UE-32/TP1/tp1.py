# Q1
def somme_pair(L):
	s = 0
	for elt in L:
		if elt % 2 == 0:
			s += elt
	return s
	
# Q2
def somme_ind_pair(L):
	s = 0
	i = 0
	while i < len(L):
		s += L[i]
		i += 2
	return s
	
# Q3
def minimum(L):
	mini = L[0]
	for elt in L:
		if elt < mini:
			mini = elt
	return mini
	
# Q4
def minimum_posi(L):
	R = [0]
	mini = L[0]
	i = 1
	while i < len(L):
		if L[i] == mini:
			R += [i]
		elif L[i] < mini:
			mini = L[i]
			R = [i]
		i += 1
	return R

"""
print(minimum_posi([3,2,5,7,2]))
"""

# Q5
def ens_to_int(A):
	res = 0
	for elt in A:
		res = res | (1 << elt)
	return res

"""
print(ens_to_int([2,5,8,9]))
"""

# Q6
def int_to_ens(t):
	R = []
	i = 0
	while t > 0:
		if t & 1 == 1:
			R += [i]
		i += 1
		t >>= 1
	return R
	
"""
print(int_to_ens(804))
"""

# Q7
def est_dans(t,e):
	return (t >> e) & 1 == 1

"""
print(est_dans(804, 5))
"""

# Q8
def ajout_dans(t,e):
	return t | (1 << e)
	
# Q9
def retire_dans(t,e):
	return t & ~(1 << e)
	
# Q10
def plus_grand_elem(t):
	i = 0
	while t > 0:
		i += 1
		t >>= 1
	return i-1
	
# Q11
def plus_petit_elem(t):
	i = 0
	while t & 1 == 0:
		i += 1
		t >>= 1
	return i
	
# Q12
def cardinal(t):
	res = 0
	while t > 0:
		if t & 1 != 0:
			res += 1
		t >>= 1
	return res

"""
print(cardinal(804))
"""

# Q13
def est_inclus_dans(t1,t2):
	return t1 & t2 == t1
	
# Q14
def intersection(t1,t2):
	return t1 & t2
	
# Q15
def union(t1,t2):
	return t1 | t2
	
# Q16
def difference(t1,t2):
	return t1 & ~t2
	
"""
print(int_to_ens(difference(ens_to_int([1,5,9,8]), ens_to_int([5,6,7,8]))))
"""
	
# Q17
def difference_sym(t1,t2):
	return t1 ^ t2

# Q18
def somme(L,M):
	a, b = L[0], L[1]
	c, d = M[0], M[1]
	res = [ a*d + b*c, b*d ]
	
	x, y = res[0], res[1]
	while y != 0:
		x, y = y, x % y
	
	if x != 1:
		res[0] //= x
		res[1] //= x
	
	if res[1] == 1:
		return res[0]
	return [res[0], res[1]]
	
"""
print(somme([2, 10], [4, 5]))
"""

# Q19
def sommefibo(j):
	res = 0
	F = [0, 1]
	i = 0
	while i < j:
		res += F[-2]
		tmp = F[-1]
		F[-1] = F[-1] + F[-2]
		F[-2] = tmp
		i += 1
	return res

"""
print(sommefibo(2))
"""

# Q20
def som_div_propres(n):
	if n == 1:
		return 0
	res = 1
	i = 2
	while i*i <= n:
		if n % i == 0:
			res += i
			if n // i != i:
				res += n // i
		i += 1
	return res

"""
print(som_div_propres(1))
"""
	
# Q21
def amicaux(n):
	R = []
	for i in range(2, 2**n + 1):
		j = som_div_propres(i)
		if som_div_propres(j) == i and i != j and (j, i) not in R:
			R += [(i, j)]
	return R

# Q22
def partition(L):
	p0 = 0
	p1 = 0
	p2 = len(L)-1
	while p1 <= p2:
		if L[p1] < 3:
			L[p0], L[p1] = L[p1], L[p0]
			p0 += 1
			p1 += 1
		elif 3 <= L[p1] <= 6:
			p1 += 1
		elif 6 < L[p1]:
			L[p1], L[p2] = L[p2], L[p1]
			p2 -= 1
	return L
	
# Q23
def tri_bulle(L):
	f = len(L)-1
	while f > 0:
		i = 0
		while i < f:
			if L[i] > L[i+1]:
				L[i], L[i+1] = L[i+1], L[i]
			i += 1
		f -= 1
	return L
	
# Q24
def tri(L):
	d = 0
	while d < len(L)-1:
		i_mini = d
		i = d+1
		while i < len(L):
			if L[i] < L[i_mini]:
				i_mini = i
			i += 1
		L[d], L[i_mini] = L[i_mini], L[d]
		d += 1
	return L
	
"""
print(tri([10,1,2,5,6,9,8,7,4,50]))
"""
	
# Q25
def puissance(x,y,n):
	res = 1
	while y > 0:
		if y & 1 == 1:
			res = (res * x) % n
		x = (x * x) % n
		y >>= 1
	return res
		

























