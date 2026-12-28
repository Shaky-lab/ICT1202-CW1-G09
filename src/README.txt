# ICT1202 Computer Science Coursework 1 — Group 9
# Electricity Bill Calculation Program

GROUP DETAILS
- Course: ICT1202
- Group: Group 9
- Client: [Your Client Name]

BILLING RATES
Category 1 (Domestic)    -> Rate: 750 UGX,  Fixed: 3,000 UGX
Category 2 (Commercial)  -> Rate: 650 UGX,  Fixed: 10,000 UGX
Category 3 (Industrial)  -> Rate: 400 UGX,  Fixed: 50,000 UGX

NOTE: Fixed monthly charge applies even when units used are 0.

VALIDATION RULES
- Customer category must be 1, 2, or 3.
- Units used must be a whole number from 0 to 20,000 kWh.

FILES
- design/Flowchart Diagram.drawio -> Combined flowchart
- src/Electricity_bill.cpp -> Main program
- src/Test_bill.cpp -> Automated test script (12 test cases)

HOW TO RUN MAIN PROGRAM
g++ -std=c++17 -o bill src/Electricity_bill.cpp
./bill

HOW TO RUN TESTS
g++ -std=c++17 -o test_bill src/Test_bill.cpp
./test_bill
