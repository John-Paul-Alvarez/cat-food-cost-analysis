#ifndef CAT_FOOD_H
#define CAT_FOOD_H

#define MAX_NUM_PRODUCT 3
#define NUM_OF_GRAMS 64

// ----------------------------------------------------------------------------
// structures
struct CatFoodInfo
{
    int prodSkuNum;
    double numProdPrice;
    int calPerServing;
    double numProdWeightPounds;
};



// ----------------------------------------------------------------------------
// function prototypes

// 1. Get user input of int type and validate for a positive non-zero number
//    (return the number while also assigning it to the pointer argument)
int getIntPositive(int *num);

// 2. Get user input of double type and validate for a positive non-zero number
//    (return the number while also assigning it to the pointer argument)
double getDoublePositive(double *num);

// 3. Opening Message (include the number of products that need entering)
void openingMessage(const int numProd,const int numservi);

// 4. Get user input for the details of cat food product
struct CatFoodInfo getCatFoodInfo(const int seqNumProd);

// 5. Display the formatted table header
void displayCatFoodHeader(void);

// 6. Display a formatted record of cat food data
void displayCatFoodData(const int prodSkuNum, const double* numProdPrice, const int calPerServing, const double* numProdWeightPounds);

// 7. Logic entry point
void start(void);

#endif
