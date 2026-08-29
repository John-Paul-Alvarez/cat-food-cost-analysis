#ifndef CAT_FOOD_H
#define CAT_FOOD_H

// ----------------------------------------------------------------------------
// defines/macros
#define MAX_NUM_PRODUCT 3
#define NUM_OF_GRAMS 64
#define CONVERSION_KG 2.20462

// ----------------------------------------------------------------------------
// structures
struct CatFoodInfo
{
    int prodSkuNum;
    double numProdPrice;
    int calPerServing;
    double numProdWeightPounds;
};

struct ReportData
{
    int resku;
    double reProdPrice;
    int reCalPerServing;
    double reWeightPounds;
    double reWeightKilo;
    int reGrams;
    double reTotalServing;
    double reCostCalServing;
    double reCosCalPerServing;
};


// ----------------------------------------------------------------------------
// function prototypes

// PART-1

// 1. Get user input of int type and validate for a positive non-zero number
//    (return the number while also assigning it to the pointer argument)
int getIntPositive(int* num);

// 2. Get user input of double type and validate for a positive non-zero number
//    (return the number while also assigning it to the pointer argument)
double getDoublePositive(double* num);

// 3. Opening Message (include the number of products that need entering)
void openingMessage(const int numProd, const int numservi);

// 4. Get user input for the details of cat food product
struct CatFoodInfo getCatFoodInfo(const int seqNumProd);

// 5. Display the formatted table header
void displayCatFoodHeader(void);

// 6. Display a formatted record of cat food data
void displayCatFoodData(const int prodSkuNum, const double* numProdPrice, const int calPerServing, const double* numProdWeightPounds);


// ----------------------------------------------------------------------------
// PART-2

// 8. convert lbs: kg
double convertLbsKg(const double *lbs, double *kg);

// 9. convert lbs: g
int convertLbsG(const double *lbs, int *grams);

// 10. convert lbs: kg / g
void convertLbs(const double *lbs, double *kg, int *grams);

// 11. calculate: servings based on gPerServ
double calculateServings(const int serSizeGrams, const int totalGramProd, double *resultNumServing);

// 12. calculate: cost per serving
double calculateCostPerServing(const double *prodPrice, const double *totalNumServing, double *calcuResult);

// 13. calculate: cost per calorie
double calculateCostPerCal(const double *prodPrice, const double *totalNumCal, double *calcuResult);

// 14. Derive a reporting detail record based on the cat food product data
struct ReportData calculateReportData(const struct CatFoodInfo Prodata);

// 15. Display the formatted table header for the analysis results
void displayReportHeader(void);

// 16. Display the formatted data row in the analysis table
void displayReportData(const struct ReportData display, const int recordCheap);

// 17. Display the findings (cheapest)
void displayFinalAnalysis(const struct CatFoodInfo CheapProd);  

// ----------------------------------------------------------------------------

// 7. Logic entry point 
void start(void);


#endif
