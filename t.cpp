[1mdiff --git a/CET1100-Lab10/Lab8_interest.cpp b/CET1100-Lab10/Lab8_interest.cpp[m
[1mindex 597e1c4..2546bf4 100644[m
[1m--- a/CET1100-Lab10/Lab8_interest.cpp[m
[1m+++ b/CET1100-Lab10/Lab8_interest.cpp[m
[36m@@ -11,13 +11,13 @@[m [mint main() {[m
     double amount;[m
     char choice;[m
 [m
[31m-    cout << "Enter principal amount: $";[m
[32m+[m[32m    cout << "Please enter your initial investment amount: ";[m
     cin >> principal;[m
     cout << "Enter annual interest rate (%): ";[m
     cin >> rate;[m
     cout << "Enter investment term (years): ";[m
     cin >> time;[m
[31m-[m
[32m+[m[32m// Calculate the compound interest earned over time.[m
     rate = rate / 100.0;[m
 [m
     simpleInterest = calculateSimpleInterest(principal, rate, time);[m
