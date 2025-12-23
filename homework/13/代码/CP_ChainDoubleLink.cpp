#include <iostream>
using namespace std;
#include "CP_ChainDoubleLink.h"


//CP_ChainDoublelink* CP_ChainDoublelink::mb_createNode()
//{
//    if (m_previous == NULL)
//    {
//        m_previous = this;
//        m_next = this;
//        return this;
//    } 
//    CP_ChainDoublelink* pNew = NULL;
//    pNew = new(nothrow)CP_ChainDoublelink;
//    if (pNew == NULL) 
//        return NULL;
//    CP_ChainDoublelink* p = m_previous; 
//    m_previous = pNew;
//    m_previous->m_next = this;  
//    p->m_next = m_previous;
//    m_previous->m_previous = p;
//    return pNew;
//} 
//
//CP_ChainDoublelink* CP_ChainDoublelink::mb_findNodeByID(int id)
//{
//    if (m_previous == NULL)
//        return NULL;
//    CP_ChainDoublelink* p = this;
//    do
//    {
//        if (p->m_data.m_ID == id)
//            return p;
//        p = p->m_next;
//    } while (p != this);
//    return NULL;
//} 
//
//CP_ChainDoublelink* CP_ChainDoublelink::mb_findNodeByscore(int score)
//{
//    if (m_previous == NULL)
//        return NULL;
//    CP_ChainDoublelink* p = this;
//    do
//    {
//        if (p->m_data.m_score == score)
//            return p;
//        p = p->m_next;
//    } while (p != this);
//    return NULL;
//}
//
//void CP_ChainDoublelink::mb_deleteNode(CP_ChainDoublelink* p)
//{
//    if (m_previous == NULL)
//        return;
//    CP_ChainDoublelink* q;
//    if (p == this) 
//    {
//        if (p->m_previous == this) 
//        {
//            p->m_previous = NULL;
//            return;
//        } 
//        m_data = p->m_next->m_data;
//        p = p->m_next;
//    } 
//
//    for (q = m_next; ((q != p) && (q != this));)
//    {
//        if (q != NULL)
//            q = q->m_next;
//        else break;
//    } 
//    if (q == this)
//        return;
//    if (q != p)
//        return;
//    q = p->m_previous;
//    q->m_next = p->m_next;
//    q = p->m_next;
//    q->m_previous = p->m_previous;
//    p->m_previous = p;
//    delete p;
//} 
//
//
//
//
//void CP_ChainDoublelink::mb_sortByID()
//{
//    if (m_previous == NULL)
//        return;
//    if (m_previous == this)
//        return;
//    CP_ChainDoublelink* p = this;
//    CP_ChainDoublelink* q, * q1;
//    do
//    {
//        q = m_previous;
//        do
//        {
//            q1 = q->m_previous;
//            if (q1->m_data.m_ID > q->m_data.m_ID) gb_swapStudent(q1->m_data, q->m_data);
//            q = q1;
//        } while (q1 != p);
//        p = p->m_next;
//    } while (p != m_previous);
//} 
//
//
