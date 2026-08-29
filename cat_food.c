#define _CRT_SECURE_NO_WARNINGS


// System Libraries
#include <stdio.h>

// User Libraries
#include "cat_food.h"

// 1. Get user input of int type and validate for a positive non-zero number
//    (return the number while also assigning it to the pointer argument)
int getIntPositive(int* num)
{
	int nread = 0, on = 1, num1;
	while (on)
	{
		nread = scanf("%d",&num1);
		on = (nread != 1) || (num1 <= 0);
		if(on)
		{
			printf("ERROR: Enter a positive value: ");
		}
	}
	if (num != NULL)
	{
		*num = num1;
	}
	return num1;
}
// 2. Get user input of double type and validate for a positive non-zero number
//    (return the number while also assigning it to the pointer argument)
double getDoublePositive(double *num)
{
	double nread = 0, on = 1, num1;
	while (on)
	{
		nread = scanf("%lf", &num1);
		on = (nread != 1) || (num1 <= 0);
		if (on)
		{
			printf("ERROR: Enter a positive value: ");
		}
	}
	if (num != NULL)
	{
		*num = num1;
	}
	return num1;
}

// 3. Opening Message (include the number of products that need entering)
void openingMessage(const int numProd, const int numservi)
{
	printf("Cat Food Cost Analysis\n======================\n");
	printf("\nEnter the details for %d dry food bags of product data for analysis.", numProd);
	printf("\nNOTE: A 'serving' is %dg\n", numservi);
}
// 4. Get user input for the details of cat food product
struct CatFoodInfo getCatFoodInfo(const int seqNumProd)
{
	struct CatFoodInfo A;
	printf("\nCat Food Product #%d\n--------------------",seqNumProd + 1);
	printf("\nSKU           : ");
	A.prodSkuNum = getIntPositive(NULL);
	printf("PRICE         : $");
	A.numProdPrice = getDoublePositive(NULL);
	printf("WEIGHT (LBS)  : ");
	A.numProdWeightPounds = getDoublePositive(NULL);
	printf("CALORIES/SERV.: ");
	A.calPerServing = getIntPositive(NULL);
	return A;
}
// 5. Display the formatted table header
void displayCatFoodHeader(void)
{
	printf("\nSKU         $Price    Bag-lbs Cal/Serv\n");
	printf("------- ---------- ---------- --------\n");
}
// 6. Display a formatted record of cat food data
void displayCatFoodData(const int prodSkuNum, const double* numProdPrice, const int calPerServing, const double* numProdWeightPounds)
{
	printf("%07d %10.2lf %10.1lf %8d\n", prodSkuNum, *numProdPrice, *numProdWeightPounds, calPerServing );
}
// 7. Logic entry point
void start(void)
{
	struct CatFoodInfo ARR[MAX_NUM_PRODUCT];
	int i;
	openingMessage(MAX_NUM_PRODUCT,NUM_OF_GRAMS);
	for(i = 0; i < MAX_NUM_PRODUCT; i++)
	{
		ARR[i] = getCatFoodInfo(i);
	}
	displayCatFoodHeader();
	for (i = 0; i < MAX_NUM_PRODUCT; i++)
	{
		displayCatFoodData(ARR[i].prodSkuNum, &ARR[i].numProdPrice, ARR[i].calPerServing, &ARR[i].numProdWeightPounds);
	}
}