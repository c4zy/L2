# Q1
def combinaison_lineaire(c,V):
	R = [0]*len(V[0])
	for pos in range(len(V[0])):
		for idx in range(len(c)):
			R[pos] += V[idx][pos]*c[idx]
	return R

"""
print(combinaison_lineaire(
	[1, 2, 5, 5],
	[
		[1, 2, 0], 
		[0.5, 12, -6], 
		[3.67, -76, 11.29],
		[176.7, 8.9, 54.2] 
	]
))
"""

# Q2
def est_combinaison_lineaire(x,c,V):
	juste = True
	R = [0]*len(V[0])
	pos = 0
	while juste and pos < len(R):
		idx = 0
		while juste and idx < len(c):
			R[pos] += V[idx][pos]*c[idx]
			idx += 1
		juste = juste and R[pos] == x[pos]
		pos += 1 
	return juste
	
"""
print(est_combinaison_lineaire(
	[903.85, -309.5, 315.45],
	[1, 2, 5, 5],
	[
		[1, 2, 0], 
		[0.5, 12, -6], 
		[3.67, -76, 11.29],
		[176.7, 8.9, 54.2] 
	]
))
"""

# Q3
def combinaison_lineaire(c,V):
	res = 0
	for e in V:
		res ^= e*(c&1)
		c >>= 1
	return res

"""
print(combinaison_lineaire(4,  [1, 6, 3, 2 ]))
"""

# Q4
def combinaison_lineaire(c,V,p):
	R = [0]*len(V[0])
	for pos in range(len(R)):
		for idx in range(len(c)):
			R[pos] += V[idx][pos]*c[idx]
		R[pos] %= p
	return R
	
# Q5
def norme(V):
	res = 0
	for v in V:
		res += v*v
	return math.sqrt(res)

# Q6
def norme(V):
	res = abs(V[0])
	for i in range(1, len(V)):
		if abs(V[i]) > res:
			res = abs(V[i])
	return res

# Q7
def norme(V):
	res = 0
	for v in V:
		res += abs(v)
	return res
	
# Q8
def prod_scal(V,W,p):
	res = 0
	for i in range(len(V)):
		res += V[i]*W[i]
	return res % p

# Q9
def prod_scal(a,b):
	res = 0
	while a > 0:
		res ^= a&b
		a >>= 1
		b >>= 1
	return res&1
	
# Q10
def liste_vecteurs(n):
	R = [[]]
	while len(R[-1]) < n:
		aux = []
		for elt in R:
			aux += [elt + [0]]
			aux += [elt + [1]]
		R = aux
	return R

# Q11
def liste_vecteurs(p,n):
	R = [[]]
	for _ in range(n):
		aux = []
		for i in range(len(R)):
			for j in range(p):
				aux += [R[i] + [j]]
		R = aux
	return R

"""
print(liste_vecteurs(4, 3))
"""

# Q12
def vect(L):
	combs = [[]]
	while len(combs[0]) < len(L):
		combs += [combs[0] + [0]]
		combs += [combs[0] + [1]]
		combs.pop(0)
	
	R = []
	for comb in combs:
		aux = [0]*len(L[0])
		for pos in range(len(L[0])):
			for idx in range(len(comb)):
				aux[pos] ^= L[idx][pos]*comb[idx]
		if aux not in R:
			R += [aux]
	return R
	
"""
print(vect([[1,0,0,1], [0,1,1,1], [1,1,0,1],[1,0,1,0]]))
"""

# Q13
def build_Vect(relation):
	R = []
	for i in range(len(relation)-1):
		aux = [0]*len(relation)
		aux[0] = -relation[i+1]/relation[0]
		aux[i+1] = 1
		R += [aux]
	return R
	
# x1 = (- a2x2 - a3x3)/a1
# (- a2x2 - a3x3)/a1,x2,x3 = 

def build_Vect(relation):
	idx = 0
	while relation[idx] == 0:
		idx += 1
	
	R = []
	for i in range(len(relation)):
		if (i != idx):
			aux = [0]*len(relation)
			aux[i] += 1
			aux[idx] += -relation[i]/relation[idx]
			R += [aux]
	return R
	

print(build_Vect([0, 0, 3, 1]))



























