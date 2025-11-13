#ifndef FORMULATEST_H
#define FORMULATEST_H

#include <QObject>

class FormulaTest : public QObject
{
    Q_OBJECT
public:
    explicit FormulaTest(QObject *parent = nullptr);
private slots:
    void Test00();
    void Test10();
    void Test20();
    void Test30();
    void Test22();
    void Test32();
    void Test33();
    void Test35();
    void Test310();
    void Test320();
signals:

};

#endif // FORMULATEST_H
