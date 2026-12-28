# Test Results — Electricity Bill Program (Group 9)

| ID | Description | Category | Units | Expected Result | Status |
|---|---|---|---|---|---|
| TC1 | Valid Domestic | 1 | 100 | Total: 78,000 UGX | PASS |
| TC2 | Valid Commercial | 2 | 100 | Total: 75,000 UGX | PASS |
| TC3 | Valid Industrial | 3 | 100 | Total: 90,000 UGX | PASS |
| TC4 | Zero units (fixed applies) | 1 | 0 | Total: 3,000 UGX | PASS |
| TC5 | Max units boundary (20,000) | 1 | 20000 | Total: 15,003,000 UGX | PASS |
| TC6 | Invalid category (4) | 4 | 100 | Error: Customer category must be 1, 2 or 3. | PASS |
| TC7 | Invalid category (0) | 0 | 100 | Error: Customer category must be 1, 2 or 3. | PASS |
| TC8 | Invalid category (abc) | abc | 100 | Error: Customer category must be 1, 2 or 3. | PASS |
| TC9 | Units above max (20,001) | 1 | 20001 | Error: Units used must be a whole number from 0 to 20000 kWh. | PASS |
| TC10 | Units negative (-5) | 1 | -5 | Error: Units used must be a whole number from 0 to 20000 kWh. | PASS |
| TC11 | Units decimal (12.5) | 1 | 12.5 | Error: Units used must be a whole number from 0 to 20000 kWh. | PASS |
| TC12 | Units non-number (abc) | 1 | abc | Error: Units used must be a whole number from 0 to 20000 kWh. | PASS |

Total: 12 | Passed: 12 | Failed: 0
