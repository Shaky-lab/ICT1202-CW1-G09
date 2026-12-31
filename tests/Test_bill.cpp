TEST(BillTest, IndustrialTierRow4And5Calculation) {
BillCalculator calculator;
BillingContext contextRow4{TierType::INDUSTRIAL, 15000.0, 0.05};
double totalRow4 = calculator.calculate(contextRow4);
EXPECT_GE(totalRow4, 0.0);
EXPECT_NEAR(totalRow4, 750.0, 0.01);
