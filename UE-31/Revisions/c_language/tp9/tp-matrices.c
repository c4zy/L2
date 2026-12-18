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

void destroyMatrix(Matrix **const pMat)
{
	if (pMat == NULL || *pMat == NULL) return;
	Matrix *mat = *pMat;
	for (unsigned int i = 0; i < mat->rows; i++)
		free(mat->data[i]);
	free(mat->data);
	free(mat);
	*pMat = NULL;
}

Matrix *createMatrix(unsigned int rows, unsigned int cols)
{
	Matrix *mat = (Matrix *)malloc(sizeof(Matrix));
	if (mat == NULL) return NULL;
	mat->rows = 0;
	mat->cols = 0;
	mat->data = (int **)malloc(sizeof(int *)*rows);
	if (mat->data == NULL)
	{
		destroyMatrix(&mat);
		return NULL;
	}
	mat->cols = cols;
	for (unsigned int i = 0; i < rows; i++)
	{
		mat->data[i] = (int *)malloc(sizeof(int)*cols);
		if (mat->data[i] == NULL)
		{
			destroyMatrix(&mat);
			return NULL;
		}
		mat->rows++;
		for (unsigned int j = 0; j < cols; j++)
			mat->data[i][j] = 0;
	}
	return mat;
}

void destroyVector(Vector **const pVec)
{
	if (pVec == NULL || *pVec == NULL) return;
	Vector *vec = *pVec;
	free(vec->data);
	free(vec);
	*pVec = NULL;
}

Vector *createVector(unsigned int dim)
{
	Vector *vec = (Vector *)malloc(sizeof(Vector));
	if (vec == NULL) return NULL;
	vec->dim = 0;
	vec->data = (int *)malloc(sizeof(int)*dim);
	if (vec->data == NULL)
	{
		destroyVector(&vec);
		return NULL;
	}
	for (unsigned int i = 0; i < dim; i++)
	{
		vec->data[i] = 0;
		vec->dim++;
	}
	return vec;
}

void printMatrix(const Matrix *mat)
{
	if (mat == NULL || mat->rows == 0 || mat->cols == 0) printf("[ ]\n\n");
	for (unsigned int i = 0; i < mat->rows; i++)
	{
		printf("[ %d", mat->data[i][0]);
		for (unsigned int j = 1; j < mat->cols; j++)
		{
			printf(", %d", mat->data[i][j]);
		}
		printf(" ]\n");	
	}
	printf("\n\n");
}

void printVector(const Vector *vec)
{
	if (vec == NULL) return;
	printf("( %d", vec->data[0]);
	for (unsigned int i = 1; i < vec->dim; i++)
		printf(", %d", vec->data[i]);
	printf(" )\n\n");
}

void writeVector(Vector *vec)
{
	if (vec == NULL) return;
	for (unsigned int i = 0; i < vec->dim; i++)
	{
		printf("Valeur (%u): ", i);
		scanf("%d", &vec->data[i]);
		getchar();
		printVector(vec);
	}
}

void writeMatrix(Matrix *mat)
{
	if (mat == NULL) return;
	for (unsigned int i = 0; i < mat->rows; i++)
	{
		for (unsigned int j = 0; j < mat->cols; j++)
		{
			printf("Valeur (%u, %u): ", i, j);
			scanf("%i", &mat->data[i][j]); 
			getchar();
			printMatrix(mat);
		}
	}
}

void rowPermutation(Matrix *mat, unsigned int row1, unsigned int row2)
{
	if(mat == NULL) return;
	int *tmp = mat->data[row1];
	mat->data[row1] = mat->data[row2];
	mat->data[row2] = tmp;
}

void colPermutation(Matrix *mat, unsigned int col1, unsigned int col2)
{
	if (mat == NULL) return;
	for (unsigned int k = 0; k < mat->rows; k++)
	{
		int tmp = mat->data[k][col1];
		mat->data[k][col1] = mat->data[k][col2];
		mat->data[k][col2] = tmp;
	}
}

Vector *mulVec(Matrix *mat, Vector *vec)
{
	Vector *res = createVector(mat->rows);
	if (res == NULL) return NULL;
	for (unsigned int i = 0; i < res->dim; i++)
		for (unsigned int k = 0; k < mat->cols; k++)
			res->data[i] += mat->data[i][k]*vec->data[k];
	return res;
}

Matrix *mulMat(Matrix *mat1, Matrix *mat2)
{
	Matrix *res = createMatrix(mat1->rows, mat2->cols);
	if (res == NULL) return NULL;
	for (unsigned int i = 0; i < res->rows; i++)
		for (unsigned int j = 0; j < res->cols; j++)
			for (unsigned int k = 0; k < mat1->cols; k++)
				res->data[i][j] += mat1->data[i][k]*mat2->data[k][j];
	return res;
}

int main()
{
	Matrix *mat1 = createMatrix(4, 3);
	printMatrix(mat1);
	writeMatrix(mat1);
	
	Matrix *mat2 = createMatrix(3, 2);
	printMatrix(mat2);
	writeMatrix(mat2);
	
	Matrix *res = mulMat(mat1, mat2);
	printMatrix(res);
	
	destroyMatrix(&mat1);
	destroyMatrix(&mat2);
	destroyMatrix(&res);
	return 0;
}
