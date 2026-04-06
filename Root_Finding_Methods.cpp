#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

struct Result{
    double root;
    int iterations;
};

double function(double x){ //f(x) = x^3-5x+1
    return pow(x, 3) - 5 * x + 1;
}

double dfunction(double x){ //f'(x) = 3x^2 - 5
    return 3 * pow(x, 2) - 5;
}

bool isStopping(double x_new, double x_old, double fx_new){ // |xn+1 - xn| < 5e-6 && |f(xn)| < 5e-6
    return (abs(x_new - x_old) < 5e-6) && (abs(fx_new) < 5e-6);
}

void printHeader(string method, bool isBracketing){///method printer
    cout << "\n--- " << method << " ---" << endl;
    if(isBracketing){
        cout << left << setw(4) << "n" << setw(12) << "an" << setw(12) << "bn" << setw(12) << "xn" << setw(15) << "f(xn)" << setw(15) << "|xn - xn-1|" << endl;
        cout << "------------------------------------------------------------------" << endl;    
    }
    else{
        cout << left << setw(4) << "n" << setw(12) << "xn" << setw(15) << "f(xn)" << setw(15) << "|xn - xn-1|" << endl;
        cout << "------------------------------------------" << endl;
    }
}

//methods
Result bisection(double a, double b){
    printHeader("Bisection Method", true);
    double x_old = a, x_new;
    int i;
    for (i = 1; i <= 100; i++){
        x_new = (a + b) / 2.0;
        double diff = abs(x_new - x_old);

        cout << left << setw(4) << i << setw(12) << a << setw(12) << b << setw(12) << x_new << setw(15) << function(x_new) << setw(15) << (i == 1 ? 0 : diff) << endl;
        if(i > 1 && isStopping(x_new, x_old, function(x_new)))
            break;
        if(function(a) * function(x_new) < 0)
            b = x_new;
        else
            a = x_new;
        x_old = x_new; 
    }
    cout << "Final approx: " << x_new << " at " << i << " iterations." << endl;
    return {x_new, i};
}

Result falsePosition(double a, double b){
    printHeader("False Position Method", true);
    double x_old = a, x_new;
    int i;
    for(i = 1; i <= 100; i++){
        x_new = b - (function(b) * (b-a)) / (function(b) - function(a));
        double diff = abs(x_new - x_old);

        cout << left << setw(4) << i << setw(12) << a << setw(12) << b << setw(12) << x_new << setw(15) << function(x_new) << setw(15) << (i == 1 ? 0 : diff) << endl;
        if(i > 1 && isStopping(x_new, x_old, function(x_new)))
            break;
        if(function(a) * function(x_new) < 0)
            b = x_new;
        else
            a = x_new;
        x_old = x_new;
    }
    cout << "Final approx: " << x_new << " at " << i << " iterations." << endl;
    return {x_new, i};
}

Result newton(double x0){
    printHeader("Newton Method", false);
    double x_old = x0, x_new;
    int i;
    for(i = 1; i <= 100; i++){
        x_new = x_old - function(x_old) / dfunction(x_old);
        double diff = abs(x_new - x_old);

        cout << left << setw(4) << i << setw(12) << x_new << setw(15) << function(x_new) << setw(15) << diff << endl;
        if(isStopping(x_new, x_old, function(x_new)))
            break;
        x_old = x_new;
    }
    cout << "Final approx: " << x_new << " at " << i << " iterations." << endl;
    return {x_new, i};
}

Result secant(double x0, double x1){
    printHeader("Secant Method", false);
    double x_new;
    int i;
    for(i = 1; i<=100; i++){
        x_new = x1 - (function(x1) * (x1-x0)) / (function(x1) - function(x0));
        double diff = abs(x_new - x1);

        cout << left << setw(4) << i << setw(12) << x_new << setw(15) << function(x_new) << setw(15) << diff << endl;
        if(isStopping(x_new, x1, function(x_new)))
            break;
        x0 = x1;
        x1 = x_new;
    }
    cout << "Final approx: " << x_new << " at " << i << " iterations." << endl;
    return {x_new, i};
}

void printSummary(Result rB, Result rF, Result rS, Result rN){
    cout << "\nSummary Table:" << endl;
    cout << "--------------------------------------------------" << endl;
    cout << left << setw(16) << "Method" << "| " << setw(22) << "Final approximation" << "| " << "Iterations" << endl;
    cout << "--------------------------------------------------" << endl;
    
    cout << fixed << setprecision(8); //8 digit for summary
    cout << left << setw(16) << "Bisection" << "| " << setw(22) << rB.root << "| " << rB.iterations << endl;
    cout << left << setw(16) << "False Position" << "| " << setw(22) << rF.root << "| " << rF.iterations << endl;
    cout << left << setw(16) << "Secant" << "| " << setw(22) << rS.root << "| " << rS.iterations << endl;
    cout << left << setw(16) << "Newton" << "| " << setw(22) << rN.root << "| " << rN.iterations << endl;
    cout << "--------------------------------------------------" << endl;

    cout << setprecision(5); //for other tables
}

int main(){
    cout << fixed << setprecision(5); //for 5 digit rule
    cout << "################# PART A #################" << endl;
    Result aB = bisection(2.0, 3.0);
    Result aF = falsePosition(2.0, 3.0);
    Result aS = secant(2.0, 3.0);
    Result aN = newton(2.0);
    printSummary(aB, aF, aS, aN);

    cout << "\n\n################# PART B #################" << endl;
    Result bB = bisection(-2.0, 1.0);
    Result bF = falsePosition(-2.0, 1.0);
    Result bS = secant(-2.0, 1.0);
    Result bN = newton(-1.0);
    printSummary(bB, bF, bS, bN);

    return 0;
}