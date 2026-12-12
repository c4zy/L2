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

M = [
    [1, 2],
    [3, 4],
    [0, 0]
	]

print(swap_rows(M, 0, 2))












