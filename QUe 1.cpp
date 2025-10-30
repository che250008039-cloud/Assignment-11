#include <iostream>
using namespace std;

int main() {
    
    int* sales_figures = new int[100];

    for (int i = 0; i < 100; ++i) {
        sales_figures[i] = i * 5;
    }

    
    int* new_sales_figures = new int[200];

    for (int i = 0; i < 100; ++i) {
        new_sales_figures[i] = sales_figures[i];
    }

  
    for (int i = 100; i < 200; ++i) {
        new_sales_figures[i] = 0;
    }

  
    delete[] sales_figures;

   
    sales_figures = new_sales_figures;

    cout << "Array resized to 200 elements." << endl;
    cout << "First element: " << sales_figures[0] << endl;
    cout << "Last element: " << sales_figures[199] << endl;

    delete[] sales_figures;

    return 0;
}
