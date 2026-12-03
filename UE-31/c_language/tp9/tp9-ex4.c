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
	*ppVec = NULL;
}

void printMatrix(const Matrix *pMat)
{
	for (int i = 0; i < pMat->rows; i++)
	{
		printf("[ %d", pMat->data[i][0]);
		for (int j = 1; j < pMat->cols; j++)
		{
			printf(", %d", pMat->data[i][j]);
		}
		printf(" ]\n");
	}
	printf("\n");
}

void printVector(const Vector *pVec)
{
	printf("( %d", pVec->data[0]);
	for (int i = 1; i < pVec->dim; i++)
	{
		printf(", %d", pVec->data[i]);
	}
	printf(" )\n");
}

void rowPermutation(Matrix *pMat, unsigned int row1, unsigned int row2)
{
	for (int i = 0; i < pMat->rows; i++)
	{
		for (int j = 0; j < pMat->cols; j++)
		{
			if (i == row1)
			{
				int tmp;
				tmp = pMat->data[row1][j];
				pMat->data[row1][j] = pMat->data[row2][j];
				pMat->data[row2][j] = tmp;
			}
		}
	}
}

void colPermutation(Matrix *pMat, unsigned col1, unsigned col2)
{
	int done = 0;
	int j = 0;
	while (!done && j < pMat->cols)
	{
		if (j == col1)
		{
			for (int i = 0; i < pMat->rows; i++)
			{
				int tmp = pMat->data[i][col1];
				pMat->data[i][col1] = pMat->data[i][col2];
				pMat->data[i][col2] = tmp;
			}
			done = 1;
		}
		j++;
	} 
}

Vector *mulVec(const Matrix *pMat, const Vector *pVec)
{
	if (pMat->cols != pVec->dim) return NULL;
	Vector *pRes = createVector(pMat->rows);
	for (int i = 0; i < pMat->rows; i++)
	{
		int sum = 0;
		for (int k = 0; k < pMat->cols; k++)
		{
			sum += pMat->data[i][k]*pVec->data[k];
		}
		pRes->data[i] = sum;
	}
	return pRes;
}

Matrix *mulMat(const Matrix *pMat1, const Matrix *pMat2)
{
	if (pMat1->cols != pMat2->rows) return NULL;
	Matrix *pRes = createMatrix(pMat1->rows, pMat2->cols);
	if (pRes == NULL) return NULL;
	
	for (int i = 0; i < pMat1->rows; i++)
	{
		for (int j = 0; j < pMat2->cols; j++)
		{
			for (int k = 0; k < pMat1->cols; k++)
			{
				pRes->data[i][j] += pMat1->data[i][k]*pMat2->data[k][j];
			}
		}
	}
	
	return pRes;
}

int main()
{	
	Matrix *pMat = createMatrix(4, 5);
	printMatrix(pMat);
	Vector *pVec = createVector(5);
	pVec->data[0] = 1;
	pVec->data[1] = -1;
	pVec->data[3] = 2;
	printVector(pVec);
	
	printVector(mulVec(pMat, pVec));
	
	destroyMatrix(&pMat);
	destroyVector(&pVec);
	
	printf("EOF\n");
	return 0;
}
