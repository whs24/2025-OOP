#include <iostream>
using namespace std;
#include "CP_StudentSystem.h"

void CP_StudentSystem::mb_printALLStudent()
{
    if (m_head == NULL)
    {
        cout << "目前系统中还没有学生" << endl;
        return;
    } 
    if (m_head->m_previous == NULL)
    {
        cout << "目前系统中还没有学生" << endl;
        return;
    } 
    CP_ChainDoublelink* p = m_head->m_previous;
    int n = 1;
    do
    {
        cout << "[" << n << "]: 学号:" << p->m_data.m_ID
            << ", 成绩:" << p->m_data.m_score  << endl;
        p = p->m_next;
        n++;
    } while (p != m_head->m_previous);
} 

void CP_StudentSystem::mb_printMainMenu()
{
    cout << "\n主菜单:\n";
    cout << "\t1: 添加若干位学生(学号 成绩)，以0结束\n";
    cout << "\t2: 删除第1位指定学号的学生\n";
    cout << "\t3: 删除所有指定成绩的学生\n";
    cout << "\t4: 显示第1位指定学号的学生的成绩\n";
    cout << "\t5: 显示所有指定成绩的学生的学号\n";
    cout << "\t6: 显示所有学生信息\n";
    cout << "\t-1: 退出\n";
    cout << "请输入1、2、3、4、5、6或-1:";
} 

void CP_StudentSystem::mb_run()
{
    m_head = new CP_ChainDoublelink;
    if (m_head == NULL)
        return;
    CP_Student s;
    CP_ChainDoublelink* p;
    int c;
    do
    {
        c = 7;
        mb_printMainMenu();
        cin >> c;
        if ((c > 6) || (c==0)||(c<-1))
            cout << "错误: 输入格式有误!\n";

        switch (c)
        {
        case 1: 
            do
            {
                s.m_ID = 0;
                s.m_score = -1;
                cout << "添加学生的学号与成绩，以0结束:";
                cin >> s.m_ID;
                if (s.m_ID > 0)
                    cin >> s.m_score;
                if (s.m_ID < 0)
                    cout << "错误：学号不能小于0" << endl;
                if ((s.m_ID > 0) && (s.m_score < 0))
                    cout << "错误：成绩不能小于0" << endl;
                if ((s.m_ID > 0) && (s.m_score >= 0))
                {
                    p = m_head->mb_createNode();
                    if (p != NULL)
                    {
                        p->m_data = s;
                        p->mb_sortByID();
                    }
                    else cout << "错误：内存申请失败!" << endl;
                } 
            } while (s.m_ID > 0);
            break;
        case 2: 
            if (m_head->m_previous == NULL)
            {
                cout << "目前系统中还没有学生" << endl; 
            }
            else {
                cout << "删除学生，请输入这位学生的学号:";
                s.m_ID = -1;
                cin >> s.m_ID;
                if (s.m_ID <= 0)
                    cout << "错误：学号必须为正整数!" << endl;
                if (s.m_ID > 0)
                {
                    p = m_head->mb_findNodeByID(s.m_ID);
                    if (p != NULL)
                        m_head->mb_deleteNode(p);
                    else cout << "没有找到该学号的学生" << endl;
                }
            }
            break;
        case 3: 
            if (m_head->m_previous == NULL)
            {
                cout << "目前系统中还没有学生" << endl;
            }
            else {
                cout << "删除学生，请输入要删除学生的成绩:";
                s.m_score = -1;
                cin >> s.m_score;
                if (s.m_score < 0)
                    cout << "错误：成绩必须为非负整数!" << endl;
                if (s.m_score >= 0)
                {
                    int flag = 0;
                    while (1) {

                        p = m_head->mb_findNodeByscore(s.m_score);
                        if (p != NULL)
                        {
                            m_head->mb_deleteNode(p);
                            flag = 1;
                        }
                        else {
                            if (flag == 0) {
                                cout << "没有找到该成绩的学生" << endl;
                            }
                            break;
                        }
                    }
                }
            }
            break;
        case 4: 
            if (m_head->m_previous == NULL)
            {
                cout << "目前系统中还没有学生" << endl;
            }
            else {
                cout << "显示学生成绩，请输入要显示学生的学号:";
                s.m_ID = -1;
                cin >> s.m_ID;
                if (s.m_ID <= 0)
                    cout << "错误：学号必须为正整数!" << endl;
                if (s.m_ID > 0)
                {
                    p = m_head->mb_findNodeByID(s.m_ID);
                    if (p != NULL)
                        cout << "这位同学的成绩是" << p->m_data.m_score << endl;
                    else cout << "没有找到该学号的学生" << endl;
                }
            }
            break;
        case 5: 
            if (m_head->m_previous == NULL)
            {
                cout << "目前系统中还没有学生" << endl;
            }
            else {
                cout << "显示学生学号，请输入要显示的学生的成绩:";
                s.m_score = -1;
                cin >> s.m_score;
                if (s.m_score < 0)
                    cout << "错误：成绩必须为非负整数!" << endl;
                if (s.m_score >= 0)
                {
                    int flag = 0;
                    p = m_head->m_previous;
                    cout << "成绩为" << s.m_score << "的同学的学号是：" << endl;
                    do
                    {
                        if (p->m_data.m_score == s.m_score) {
                            cout << p->m_data.m_ID << endl;
                            flag = 1;
                        }
                        p = p->m_next;
                    } while (p != m_head->m_previous);
                    if (flag == 0) {
                        cout << "没有找到该成绩的学生" << endl;
                    }
                }
            }
            break;
        case 6: 
            mb_printALLStudent();
            break;
        } 
        cin.clear(); 
        cin.ignore(); 
    } while (c >= 0);
    delete m_head;
    m_head = NULL;
} 

