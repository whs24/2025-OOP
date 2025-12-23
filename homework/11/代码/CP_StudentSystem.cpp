#include <iostream>
#include <fstream>
#include<string>
#include<sstream>
using namespace std;
#include "CP_StudentSystem.h"

bool CP_StudentSystem::mb_readFile(const char* filename)
{
    ifstream fileObject(filename);
    if (fileObject.fail())
    {
        cout << "输入文件" << filename << "打开失败。\n";
        return false;
    }

    CP_Student s;
    CP_ChainDoublelink* p;
    int id, score;
    string line;

    while (getline(fileObject, line)) 
    {
        istringstream iss(line);
        if (!(iss >> id >> score)) 
        {
            cout << "警告：跳过无效行：" << line << endl;
            continue; 
        }
        s.m_ID = id;
        s.m_score = score;
        p = m_head->mb_createNode();
        if (p != NULL)
        {
            p->m_data = s;
            p->mb_sortByID();
        }
        else
        {
            cout << "错误：内存申请失败!" << endl;
            fileObject.close();
            return false;
        }
    }

    fileObject.close();
    if (m_head->m_previous == NULL)
    {
        cout << "输入文件" << filename << "为空。\n";
        return false;
    }
    return true;
}



void CP_StudentSystem::mb_writeFile(const char* filename)
{
    ofstream fileObject(filename);
    if (fileObject.fail())
    {
        cout << "输出文件" << filename << "打开失败。\n";
        return;
    } // if结束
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
  
    do
    {
        fileObject  << p->m_data.m_ID
            << " " << p->m_data.m_score << endl;
        p = p->m_next;

    } while (p != m_head->m_previous);
    
    fileObject.close();
} // 类CP_IntVector的成员函数mb_writeFile结束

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
    cout << "\t1: 读取成绩表单，并添加到当前的成绩表单中\n";
    cout << "\t2: 添加若干位学生(学号 成绩)到当前的成绩表单中，以0结束\n";
    cout << "\t3: 删除指定学号的学生\n";
    cout << "\t4: 删除学生\n";
    cout << "\t5: 修改某位学生的成绩\n";
    cout << "\t6: 显示指定学号学生的成绩\n";
    cout << "\t7: 显示所有学生信息\n";
    cout << "\t8: 将当前成绩表单保存到文件中\n";
    cout << "\t-1: 退出\n";
    cout << "请输入1、2、3、4、5、6、7、8或-1:";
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
        c = 9;
        mb_printMainMenu();
        cin >> c;
        if ((c > 8) || (c==0)||(c<-1))
            cout << "错误: 输入格式有误!\n";

        switch (c)
        {
        case 1:
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "请输入待读取的表单的文件名: ";
            cin.getline(m_fileIn, 100);
            mb_readFile(m_fileIn);
            break;
        case 2: 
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
        case 3: 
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
        case 4: 
            if (m_head->m_previous == NULL)
            {
                cout << "目前系统中还没有学生" << endl;
            }
            else {
                CP_ChainDoublelink* p = m_head->m_previous;
                CP_ChainDoublelink* temp;
                while (p != m_head->m_previous) {
                    temp = p;
                    p = p->m_next;
                    delete temp;
                }
                m_head->m_previous = NULL;
            }
            break;
        case 5:
            if (m_head->m_previous == NULL)
            {
                cout << "目前系统中还没有学生" << endl;
            }
            else {
                cout << "修改学生成绩，请输入要修改学生的学号和要修改成的成绩:";
                int scoretemp = 0;
                s.m_ID = -1;
                cin >> s.m_ID;
                cin >> scoretemp;
                if (s.m_ID <= 0)
                    cout << "错误：学号必须为正整数!" << endl;
                if (s.m_ID > 0)
                {
                    p = m_head->mb_findNodeByID(s.m_ID);
                    if (p != NULL)
                        p->m_data.m_score = scoretemp;
                    else cout << "没有找到该学号的学生" << endl;
                }
            }
            break;
        case 6: 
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
        case 7: 
            mb_printALLStudent();
            break;
        case 8:
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "请输入待保存的表单的文件名: ";
            cin.getline(m_fileOut, 100);
            mb_writeFile(m_fileOut);
            break;
        } 
        cin.clear(); 
        cin.ignore(); 
    } while (c >= 0);
    delete m_head;
    m_head = NULL;
} 

