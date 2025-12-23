#include <iostream>
using namespace std;
#include "CP_StudentSystem.h"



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
    CP_Student s;
    CP_ChainDoublelink* p;
    int c;
    do
    {
        c = 7;
        mb_printMainMenu();
        cin >> c;
        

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
                    product.addStudent(s.m_ID, s.m_score, factory);
                } 
            } while (s.m_ID > 0);
            break;
        case 2: 
            
           
                cout << "删除学生，请输入这位学生的学号:";
                s.m_ID = -1;
                cin >> s.m_ID;
                if (s.m_ID <= 0)
                    cout << "错误：学号必须为正整数!" << endl;
                if (s.m_ID > 0)
                {
                    if (product.deleteStudent(s.m_ID, factory)) cout << "成功删除学生！\n";
                    else cout << "没有找到该学号的学生" << endl;
                }
           
            break;
        case 3: 
           
                cout << "删除学生，请输入要删除学生的成绩:";
                s.m_score = -1;
                cin >> s.m_score;
                if (s.m_score < 0)
                    cout << "错误：成绩必须为非负整数!" << endl;
                if (s.m_score >= 0)
                {
                    if (product.deleteStudentByScore(s.m_score, factory)) {
                        cout << "成功删除学生！\n";
                    }
                    else {
                        cout << "没有找到该成绩的学生" << endl;   
                    }
                    
                }
            
            break;
        case 4: 
           
        
                cout << "显示学生成绩，请输入要显示学生的学号:";
                s.m_ID = -1;
                cin >> s.m_ID;
                if (s.m_ID <= 0)
                    cout << "错误：学号必须为正整数!" << endl;
                if (s.m_ID > 0)
                {
                    CP_ChainDoublelink* node = product.findNodeByID(s.m_ID);
                    if (node) {
                        cout << "这位同学的成绩是 " << node->m_data.m_score << endl;
                    }
                    else {
                        cout << "没有找到该学号的学生" << endl;
                    }
                    
                }
            
            break;
        case 5: 
            
                cout << "显示学生学号，请输入要显示的学生的成绩:";
                s.m_score = -1;
                cin >> s.m_score;
                if (s.m_score < 0)
                    cout << "错误：成绩必须为非负整数!" << endl;
                if (s.m_score >= 0)
                {
                    vector<CP_ChainDoublelink*> results;
                    product.findNodeByScore(s.m_score, results);
                    if (results.empty()) {
                        cout << "没有找到该成绩的学生" <<endl;
                    }
                    else {
                        for (auto node : results) {
                            cout << "成绩为" << s.m_score << "的同学的学号是：" << node->m_data.m_ID << endl;
                        }
                    }
                    
                }
            
            break;
        case 6: 
            product.printAll();
            break;

        case -1:
            product.clearAndDelete();
            factory.clearAndDelete();
            cout << "已退出学生系统" << endl;
            break;

        default:
            cout << "错误: 输入格式有误!请重新输入" << endl;
            break;
        
        } 
        cin.clear(); 
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    } while (c != -1);
   
} 

