
#pragma once
#include "CP_ChainDoubleLink.h"
#include "StudentFactory.h"
#include "StudentProduct.h"

class CP_StudentSystem {
private:
    StudentProduct product;
    StudentFactory factory;
public:
    void mb_printMainMenu();
    void mb_run();
};
