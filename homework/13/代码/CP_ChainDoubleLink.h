
#pragma once 
#include "CP_Student.h"

class CP_ChainDoublelink
{
public:
    CP_Student m_data;
    CP_ChainDoublelink* m_previous;
    CP_ChainDoublelink* m_next;
public:
    CP_ChainDoublelink() :m_previous(nullptr), m_next(nullptr) {}
    ~CP_ChainDoublelink() {}

   /* CP_ChainDoublelink* mb_createNode(); 
    CP_ChainDoublelink* mb_findNodeByID(int id);
    CP_ChainDoublelink* mb_findNodeByscore(int score);
    void mb_deleteNode(CP_ChainDoublelink* p);
   
   
    void mb_sortByID();
    void mb_printStudentByscore(int score);
    void mb_printStudentByID(int id);*/


};