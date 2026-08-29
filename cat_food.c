#define _CRT_SECURE_NO_WARNINGS


// System Libraries
#include <stdio.h>

// User-Defined Libraries
#include "cat_food.h"

// ----------------------------------------------------------------------------
// PART-1

// 1. Get user input of int type and validate for a positive non-zero number
//    (return the number while also assigning it to the pointer argument)
int getIntPositive(int* num)
{
	int nread = 0, on = 1, num1;
	while (on)
	{
		nread = scanf("%d", &num1);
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

// 2. Get user input of double type and validate for a positive non-zero number
//    (return the number while also assigning it to the pointer argument)
double getDoublePositive(double* num)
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
	printf("\nEnter the details for %d dry food bags of product data for analysis.", MAX_NUM_PRODUCT);
	printf("\nNOTE: A 'serving' is %dg\n", NUM_OF_GRAMS);
}

// 4. Get user input for the details of cat food product
struct CatFoodInfo getCatFoodInfo(const int seqNumProd)
{
	struct CatFoodInfo A;
	printf("\nCat Food Product #%d\n--------------------", seqNumProd + 1);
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
	printf("%07d %10.2lf %10.1lf %8d\n", prodSkuNum, *numProdPrice, *numProdWeightPounds, calPerServing);
}


// ----------------------------------------------------------------------------
// PART-2

// 8. convert lbs: kg (divide by 2.20462)
double convertLbsKg(const double* lbs, double* kg)
{
	double result = *lbs / CONVERSION_KG;
	if (kg != NULL)
	{
		*kg = result;
	}
	return result;
}

// 9. convert lbs: g (call convertKG, then * 1000)
int convertLbsG(const double* lbs, int* grams)
{
	double x = *lbs;
	double y = 0.0;
	double result = convertLbsKg(&x,&y) * 1000;
	if ( grams != NULL)
	{
		*grams = result;
	}
	return result;
}

// 10. convert lbs: kg and g
void convertLbs(const double* lbs, double* kg, int* grams)
{
	convertLbsKg(lbs, kg);
	convertLbsG(lbs, grams);
}

// 11. calculate: servings based on gPerServ
double calculateServings(const int serSizeGrams, const int totalGramProd, double* resultNumServing)
{
	double result = (double)totalGramProd / serSizeGrams;
	if ( resultNumServing != NULL)
	{
		*resultNumServing = result;
	}
	return result;
}

// 12. calculate: cost per serving
double calculateCostPerServing(const double* prodPrice, const double *totalNumServing, double* calcuResult)
{
	double result = *prodPrice / *totalNumServing;
	if (calcuResult != NULL)
	{
		*calcuResult = result;
	}
	return result;
}

// 13. calculate: cost per calorie
double calculateCostPerCal(const double* prodPrice, const double* totalNumCal, double* calcuResult)
{
	double result = *prodPrice / *totalNumCal;
	if(calcuResult != NULL)
	{
		*calcuResult = result;
	}
	return result;
}

// 14. Derive a reporting detail record based on the cat food product data
struct ReportData calculateReportData(const struct CatFoodInfo Prodata)
{
	struct ReportData x;
	x.resku = Prodata.prodSkuNum;
	x.reProdPrice = Prodata.numProdPrice;
	x.reCalPerServing = Prodata.calPerServing;
	x.reWeightPounds = Prodata.numProdWeightPounds;
	convertLbsKg(&Prodata.numProdWeightPounds, &x.reWeightKilo);
	convertLbsG(&Prodata.numProdWeightPounds, &x.reGrams);
	calculateServings(NUM_OF_GRAMS, x.reGrams, &x.reTotalServing);
	calculateCostPerServing(&Prodata.numProdPrice, &x.reTotalServing, &x.reCostCalServing);
	double conv = x.reTotalServing * Prodata.calPerServing;
	calculateCostPerCal(&Prodata.numProdPrice, &conv,&x.reCosCalPerServing);
	return x;
}

// 15. Display the formatted table header for the analysis results
void displayReportHeader(void)
{
	printf("\nAnalysis Report (Note: Serving = %dg)\n", NUM_OF_GRAMS);
	printf("---------------\n");
	printf("SKU         $Price    Bag-lbs     Bag-kg     Bag-g Cal/Serv Servings  $/Serv   $/Cal\n");
	printf("------- ---------- ---------- ---------- --------- -------- -------- ------- -------\n");
}

// 16. Display the formatted data row in the analysis table
void displayReportData(const struct ReportData display, const int recordCheap)
{
	if (recordCheap != 0)
	{
		printf("%07d %10.2lf %10.1lf %10.4lf %9d %8d %8.1lf %7.2lf %7.5lf ***\n", 
		display.resku, display.reProdPrice, display.reWeightPounds, display.reWeightKilo, display.reGrams, 
		display.reCalPerServing, display.reTotalServing, display.reCostCalServing, display.reCosCalPerServing);
	}
	else if (recordCheap == 0)
	{
		printf("%07d %10.2lf %10.1lf %10.4lf %9d %8d %8.1lf %7.2lf %7.5lf\n",
		display.resku, display.reProdPrice, display.reWeightPounds, display.reWeightKilo, display.reGrams,
		display.reCalPerServing, display.reTotalServing, display.reCostCalServing, display.reCosCalPerServing);
	}
}

// 17. Display the findings (cheapest)
void displayFinalAnalysis(const struct CatFoodInfo CheapProd)
{
	printf("\nFinal Analysis");
	printf("\n--------------");
	printf("\nBased on the comparison data, the PURRR-fect economical option is:");
	printf("\nSKU:%07d Price: $%.2lf\n", CheapProd.prodSkuNum, CheapProd.numProdPrice);
	printf("\nHappy shopping!\n");
}

// ----------------------------------------------------------------------------

// 7. Logic entry point
void start(void)
{
	struct CatFoodInfo ARR[MAX_NUM_PRODUCT];
	struct ReportData ARRV2[MAX_NUM_PRODUCT];
	double cheapestProd = 0;
	int i;
	int cheapIndex = 0 ;

	openingMessage(MAX_NUM_PRODUCT, NUM_OF_GRAMS);
	for (i = 0; i < MAX_NUM_PRODUCT; i++)
	{
		ARR[i] = getCatFoodInfo(i);
		ARRV2[i] = calculateReportData(ARR[i]);
	}
	
	displayCatFoodHeader();
	for (i = 0; i < MAX_NUM_PRODUCT; i++)
	{
		displayCatFoodData(ARR[i].prodSkuNum, &ARR[i].numProdPrice, ARR[i].calPerServing, &ARR[i].numProdWeightPounds);
	}

	cheapestProd = ARRV2[0].reCostCalServing;
	for(i = 0; i < MAX_NUM_PRODUCT; i++)
	{
		if (cheapestProd > ARRV2[i].reCostCalServing)
		{
			cheapIndex = i;
			cheapestProd = ARRV2[i].reCostCalServing;
		}
	}

	displayReportHeader();
	for (i = 0; i < MAX_NUM_PRODUCT; i++)
	{
		if(i != cheapIndex)
		{
			displayReportData(ARRV2[i],0);
		}
		else if(i == cheapIndex)
		{
			displayReportData(ARRV2[i], cheapIndex);
		}
	}
	displayFinalAnalysis(ARR[cheapIndex]);
}
