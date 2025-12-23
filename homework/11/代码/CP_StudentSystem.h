
#pragma once
#include "CP_ChainDoubleLink.h"
#include <vector>

class CP_StudentSystem {
public:
    CP_ChainDoublelink* m_head;
    vector<int> m_id;
    vector<int> m_score;
    char m_fileIn[100];
    char m_fileOut[100];
public:
    CP_StudentSystem(): m_head(NULL) {}
    ~CP_StudentSystem() { delete m_head; }

    void mb_printALLStudent();
    void mb_printMainMenu();
    void mb_run();
    bool mb_readFile(const char* filename);
    void mb_writeFile(const char* filename);
};
