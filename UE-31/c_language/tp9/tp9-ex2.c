#include <stdio.h>
#include <stdlib.h>

typedef struct
{
	int **data;
	unsigned int rows;
	unsigned int cols;
} Matrix;

typedef struct
{
	int *data;
	unsigned int dim;
} Vector;

Matrix *createMatrix(unsigned int rows, unsigned int cols)
{
	Matrix *pMat = (Matrix *)malloc(sizeof(Matrix));
	if (pMat == NULL) return NULL;
	
	pMat->rows = rows;
	pMat->cols = cols;
	pMat->data = (int **)malloc(sizeof(int*)*rows);
	for (int i = 0; i < rows; i++)
	{
		pMat->data[i] = (int *)malloc(sizeof(int)*cols);
	}
	
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			pMat->data[i][j] = 0;
		}
	}
	
	return pMat;
}

void destroyMatrix(Matrix **const pMat)
{
	if (pMat == NULL) return;

	for (int i = 0; i < (*pMat)->rows; i++)
	{
		free((*pMat)->data[i]);
		(*pMat)->data[i] = NULL;
	}
	free((*pMat)->data);
	(*pMat)->data = NULL;
	free((*pMat));
	(*pMat) = NULL;
}

Vector *createVector(unsigned int dim)
{
	Vector *pVec = (Vector *)malloc(sizeof(Vector));
	if (pVec == NULL) return NULL;
	pVec->dim = dim;
	pVec->data = (int *)malloc(sizeof(int)*dim);
	for (int i = 0; i < dim; i++) pVec->data[i] = 0;
		
	return pVec; 
}

void destroyVector(Vector **const ppVec)
{
	Vector *pVec = *ppVec;
	free(pVec->data);
	pVec->data = NULL;
	free(pVec);
	pVec = NULL;
}

int main()
{	
	Matrix *pMat = createMatrix(4, 3);
	destroyMatrix(&pMat);
	
	Vector *pVec = createVector(5);
	destroyVector(&pVec);
	
	printf("EOF\n");
	return 0;
}
