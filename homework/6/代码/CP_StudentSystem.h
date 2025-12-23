
#pragma once
#include "CP_ChainDoubleLink.h"

class CP_StudentSystem {
public:
    CP_ChainDoublelink* m_head;
public:
    CP_StudentSystem(): m_head(NULL) {}
    ~CP_StudentSystem() { delete m_head; }

    void mb_printALLStudent();
    void mb_printMainMenu();
    void mb_run();
};
