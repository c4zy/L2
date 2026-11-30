# Q1)

def combinaison_lineaire(c,V):
	res = [0] * len(V[0])
	for i in range(len(V[0])):
		s = 0
		for j in range(len(V)):
			s += c[j] * V[j][i]
		res[i] = s
	return res
	
"""
print(combinaison_lineaire(
	[8, 7, 4, 9, 7],
	[
		[7, 4, 3, 9, 4, 4, 1],
		[7, 3, 6, 9, 4, 1, 5],
		[7, 3, 9, 7, 4, 8, 4],
		[4, 5, 8, 4, 4, 4, 5],
		[4, 2, 7, 9, 2, 8, 9]
	]))
"""

# Q2)

def est_combinaison_lineaire(x,c,V):
	res = [0]*len(V[0])
	possible = True
	i = 0
	while possible and i < len(res):
		for j in range(len(V)):
			res[i] += c[j]*V[j][i]
		possible = (res[i] == x[i])
		i += 1
	return possible

"""
print(est_combinaison_lineaire(
	[0, 0, 0, 0, 0],
	[0, 0, 0, 0, 7],
	[
		[7, 4, 3, 9, 4, 4, 1],
		[7, 3, 6, 9, 4, 1, 5],
		[7, 3, 9, 7, 4, 8, 4],
		[4, 5, 8, 4, 4, 4, 5],
		[4, 2, 7, 9, 2, 8, 9]
	]))
"""

# Q3)

def combinaison_lineaire(c,V):
	res = 0
	for i in range(len(V)):
		if (c & 1) != 0:
			res ^= V[i]
		c >>= 1
	return res
	
""" 
print(combinaison_lineaire(
	4,
	[1, 6, 3, 2]
	))
"""

# Q4)
	 
def combinaison_lineaire(c,V,p):
	res = [0]*len(V[0])
	for pos in range(len(V[0])):
		for idx in range(len(c)):
			res[pos] += c[idx]*V[idx][pos]
		res[pos] %= p
	return res

"""
print(combinaison_lineaire(
	[2,2,3],
	[
	 [2,3,4,1],
	 [1,1,0,2],
	 [3,2,1,1]
	],
	5))
"""
	 
# Q5)

import math
def norme(V):
    s = 0
    for vi in V:
    	s += vi*vi
    return math.sqrt(s)
	 
# Q6)

def norme(V):
    norme = V[0]
    for vi in V:
        if abs(vi) > norme:
            norme = abs(vi)
    return norme

# Q7)

def norme(V):
    s = 0
    for vi in V:
        s += abs(vi)
    return s
	 
# Q8)

def prod_scal(V,W,p):
    prod = 0
    for i in range(len(V)):
        prod += V[i]*W[i]
    return prod % p

"""
print(prod_scal([1, 3, 4, 4, 1, 4, 4, 4, 4],[4, 3, 1, 4, 4, 2, 1, 3, 2],5))
"""

# Q9)

def prod_scal(a,b):
	s = 0
	while a > 0 or b > 0:
		s ^= (a & b) & 1 
		a >>= 1
		b >>= 1
	return s
	
# Q10)

def liste_vecteurs(n):
    L = []
    for i in range(1 << n):
    	dec = []
    	j = 0
    	while j < n:
    		dec = [i&1] + dec
    		i >>= 1
    		j += 1
    	L += [dec]
    return L

"""
for l in liste_vecteurs(4):
	print(l)
"""

def liste_vecteurs(p,n):
    L = []
    for i in range(p**n):
    	dec = []
    	j = 0
    	while j < n:
    		dec = [i%p] + dec
    		i //= p
    		j += 1
    	L += [dec]
    return L
    
"""
for l in liste_vecteurs(5, 4):
	print(l)
"""

def vect(L):
	R = []
	combs = []
	
	for i in range(1 << len(L)):
		taille = 0
		dec = []
		while taille < len(L):
			dec = [i&1] + dec
			taille += 1
			i >>= 1
		combs += [dec]
		
		
		for comb in combs:
			aux = [0]*len(L[0])
			for pos in range(len(L[0])):
				for idx in range(len(L)):
					aux[pos] ^= comb[idx]*L[idx][pos]
			if aux not in R:
				R += [aux]
			
	return R
	 
"""
print(vect(
	[
		[0,0,0], [1,0,0]
	]))
"""

def build_Vect(relation):
	V = []
	for j in range(1, len(relation)):
		vec = [0]*len(relation)
		vec[j] = 1
		vec[0] = -relation[j]/relation[0]
		V += [vec]
	return V

def build_Vect(relation):
    i = 0
    while relation[i] == 0:
        i += 1
    print(i)
    V = []
    for j in range(0, len(relation)-1):
        vec = [0]*len(relation)
        if j != i:
        	vec[j] = 1
        vec[i] = -relation[j]/relation[i]
        V += [vec]
    return V

print(build_Vect([0, -2, 2]))


























