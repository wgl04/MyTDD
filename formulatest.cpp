#include "formulatest.h"
#include "formula.h"
#include <QtTest/QtTest>

FormulaTest::FormulaTest(QObject *parent) : QObject(parent){}

void FormulaTest::Test00() {
    QCOMPARE(0, Formula::formula(0, 0));
}

void FormulaTest::Test10() {
    QCOMPARE(-1, Formula::formula(1, 0));
}

void FormulaTest::Test20() {
    QCOMPARE(-1, Formula::formula(2, 0));
}

void FormulaTest::Test30() {
    QCOMPARE(-1, Formula::formula(3, 0));
}

void FormulaTest::Test22() {
    QCOMPARE(1.0 / 2.0 * 2 * pow(3, 1.0 / 2), Formula::formula(2, 2));
}

void FormulaTest::Test32() {
    QCOMPARE((1.0 / 2.0 * 3.0) * pow(4 - 3 * 3 / 4.0, 1.0 / 2), Formula::formula(3, 2));
}

void FormulaTest::Test33() {
    QCOMPARE((1.0 / 2.0 * 3) * pow(3 * 3 - 3 * 3 / 4.0, 1.0 / 2), Formula::formula(3, 3));
}

void FormulaTest::Test35() {
    QCOMPARE(1.0 / 2.0 * 3 * pow(5 * 5 - 3 * 3 / 4.0, 1.0 / 2), Formula::formula(3, 5));
}

void FormulaTest::Test310() {
    QCOMPARE(1.0 / 2.0 * 3 * pow(10 * 10 - 3 * 3 / 4.0, 1.0 / 2), Formula::formula(3, 10));
}

void FormulaTest::Test320() {
    QCOMPARE(1.0 / 2.0 * 3 * pow(20 * 20- 3 * 3 / 4.0, 1.0 / 2), Formula::formula(3, 20));
}
