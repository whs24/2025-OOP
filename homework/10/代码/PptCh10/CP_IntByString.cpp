#include <iostream>
using namespace std;
#include "CP_IntByString.h"

CP_IntByString::CP_IntByString(const string& data, int flag)
{
    mb_setValue(flag, data);
} // CP_IntByString构造函数定义结束

void CP_IntByString::mb_getValue(int& flag, char buffer[100]) const
{
    
        flag = m_flag;
        if (!m_data.empty()) {
            strcpy(buffer, m_data.c_str()); // 复制字符串到字符数组
        }
        else {
            buffer[0] = '\0'; // 如果 m_data 为空，确保 buffer 是空字符串
        }
    
} // CP_IntByString的成员函数mb_getValue定义结束

void CP_IntByString::mb_setValue(const string& data)
{
    int i;
    int n = (int)data.size();
    int s = 0; // 状态
    m_flag = 1;
    m_data = "";
    for (i = 0; i < n; i++)
    {
        switch (s)
        {
        case 0:
            if (data[i] == '+')
                s = 1;
            else if (data[i] == '-')
            {
                s = 1;
                m_flag = -1;
            }
            else if (data[i] == '0')
                s = 3;
            else if (('1' <= data[i]) && (data[i] <= '9'))
            {
                s = 2;
                m_data += data[i];
            } // if/else结束
            break;
        case 1:
            if (data[i] == '-')
                m_flag = (m_flag == 1 ? -1 : 1);
            else if (data[i] == '0')
                s = 3;
            else if (('1' <= data[i]) && (data[i] <= '9'))
            {
                s = 2;
                m_data += data[i];
            } // if/else结束
            break;
        case 2:
            if (('0' <= data[i]) && (data[i] <= '9'))
                m_data += data[i];
            break;
        case 3:
            if (('1' <= data[i]) && (data[i] <= '9'))
            {
                s = 2;
                m_data += data[i];
            } // if/else结束
            break;
        } // switch结束
    } // for循环结束
} // CP_IntByString的成员函数mb_setValue定义结束

void CP_IntByString::mb_setValue(int flag, const string& data)
{
    mb_setValue(data);
    if (flag == -1)
        m_flag = (m_flag == 1 ? -1 : 1);
} // CP_IntByString的成员函数mb_setValue定义结束

void CP_IntByString::mb_setValue(int flag)
{
        m_flag=flag;
} // CP_IntByString的成员函数mb_setValue定义结束

void CP_IntByString::mb_show(const char* s) const
{
    cout << s;
    if (m_data.size() <= 0)
    {
        cout << "0";
        return;
    } // if结束
    if (m_flag == -1)
        cout << "-";
    cout << m_data;
} // CP_IntByString的成员函数mb_show定义结束

extern CP_IntByString operator + (CP_IntByString& int1, CP_IntByString& int2) {
    CP_IntByString int3;   
    if (int1.mb_getFlag() == 1 && int2.mb_getFlag() == 1|| int1.mb_getFlag() == -1 && int2.mb_getFlag() == -1) {
        int  flag3=(int1.mb_getFlag());
        int sizemin;
        int sizemax;
        int small=1;
        int flag=0;
        if (int1.mb_getData().size() > int2.mb_getData().size()) 
        {
            sizemax = int1.mb_getData().size(); sizemin = int2.mb_getData().size();small = 2;
        }
        else { sizemax = int2.mb_getData().size();sizemin = int1.mb_getData().size();
        }
        char buffer3[101];
        buffer3[100] = 0;
        char buffer1[100];
        int1.mb_getValue(flag, buffer1);
        char buffer2[100];
        int2.mb_getValue(flag, buffer2);
        flag = 0;
        for (int i = 0;i < sizemin;i++) {
           
            buffer3[99-i] = (buffer1[strlen(buffer1)-1-i]+ buffer2[strlen(buffer2) - 1 - i]-'0'-'0'+ flag) % 10 +'0';
            if ((buffer1[strlen(buffer1) - 1 - i] + buffer2[strlen(buffer2) - 1 - i] + flag-'0'-'0') < 10) { flag = 0; }
            else flag = 1;
        }
        for (int i = sizemin;i < sizemax;i++) {
            if (small == 1) {
                buffer3[99-i] = ( buffer2[strlen(buffer2) - 1 - i] - '0'+ flag) % 10 +'0';
                if ((  buffer2[strlen(buffer2) - 1 - i] + flag - '0' ) < 10) { flag = 0; }
                else flag = 1;
            }
            if (small == 2) {
                buffer3[99-i] = (buffer1[strlen(buffer1) - 1 - i] - '0' + flag)  % 10  + '0';
                if ((buffer1[strlen(buffer1) - 1 - i]  + flag - '0') < 10) { flag = 0; }
                else flag = 1;
            }
        }
        buffer3[99-sizemax] = flag+'0';
        for (int i = 0;i < 99 - sizemax;i++)buffer3[i] = '0';
        int3.mb_setValue(flag3,buffer3);
    }
    if (int1.mb_getFlag() == 1 && int2.mb_getFlag() == -1 ) {
        int  flag3;
        int sizemin;
        int sizemax;
        int small = 1;
        int flag = 0;
        char buffer1[100];
        int1.mb_getValue(flag, buffer1);
        char buffer2[100];
        int2.mb_getValue(flag, buffer2);
        if (int1.mb_getData().size() > int2.mb_getData().size())
        {
            sizemax = int1.mb_getData().size(); sizemin = int2.mb_getData().size();small = 2;
        }
        else if(int1.mb_getData().size() < int2.mb_getData().size()) {
            sizemax = int2.mb_getData().size();sizemin = int1.mb_getData().size();small = 1;
        }
        else {
            sizemax = int1.mb_getData().size(); 
            sizemin = int2.mb_getData().size();
            if (strcmp(buffer1, buffer2) < 0)small = 1;
            else if (strcmp(buffer1, buffer2) > 0)small = 2;
            else small = 0;
        }
        if (small == 1)
        {
            flag3 = -1;
            char buffer3[101];
            buffer3[100] = 0;
            flag = 0;
            for (int i = 0;i < sizemin;i++) {

                buffer3[99 - i] = (buffer2[strlen(buffer2) - 1 - i] - buffer1[strlen(buffer1) - 1 - i] +10+ flag) % 10  + '0';
                if ((buffer2[strlen(buffer2) - 1 - i] - buffer1[strlen(buffer1) - 1 - i] + flag ) >= 0) { flag = 0; }
                else flag = -1;
            }
            for (int i = sizemin;i < sizemax;i++) {
               
                    buffer3[99 - i] = (buffer2[strlen(buffer2) - 1 - i]+10 - '0'+ flag ) % 10 + '0';
                    if ((buffer2[strlen(buffer2) - 1 - i] + flag - '0' ) >= 0) { flag = 0; }
                    else flag = -1;
                
               
            }
            buffer3[99 - sizemax] = flag + '0';
            for (int i = 0;i < 99 - sizemax;i++)buffer3[i] = '0';
            int3.mb_setValue(flag3, buffer3);
        }
        else if (small == 2) {
            flag3 = 1;
            char buffer3[101];
            buffer3[100] = 0;
            flag = 0;
            for (int i = 0;i < sizemin;i++) {

                buffer3[99 - i] = (buffer1[strlen(buffer1) - 1 - i] - buffer2[strlen(buffer2) - 1 - i] + 10 + flag) % 10 + '0';
                if ((buffer1[strlen(buffer1) - 1 - i] - buffer2[strlen(buffer2) - 1 - i] + flag) >= 0) { flag = 0; }
                else flag = -1;
            }
            for (int i = sizemin;i < sizemax;i++) {

                buffer3[99 - i] = (buffer1[strlen(buffer1) - 1 - i] + 10 - '0' + flag) % 10 + '0';
                if ((buffer1[strlen(buffer1) - 1 - i] + flag - '0') >= 0) { flag = 0; }
                else flag = -1;


            }
            buffer3[99 - sizemax] = flag + '0';
            for (int i = 0;i < 99 - sizemax;i++)buffer3[i] = '0';
            int3.mb_setValue(flag3, buffer3);
        }
        else {
            flag3 = 1; 
            char buffer3[101] = { 0 };
            for (int i = 0;i < 100;i++)buffer3[i] = '0';
            int3.mb_setValue(flag3, buffer3);
        }
    }
    if (int1.mb_getFlag() == -1 && int2.mb_getFlag() == 1) {
        int  flag3;
        int sizemin;
        int sizemax;
        int small = 1;
        int flag = 0;
        char buffer1[100];
        int1.mb_getValue(flag, buffer1);
        char buffer2[100];
        int2.mb_getValue(flag, buffer2);
        if (int1.mb_getData().size() > int2.mb_getData().size())
        {
            sizemax = int1.mb_getData().size(); sizemin = int2.mb_getData().size();small = 2;
        }
        else if (int1.mb_getData().size() < int2.mb_getData().size()) {
            sizemax = int2.mb_getData().size();sizemin = int1.mb_getData().size();small = 1;
        }
        else {
            sizemax = int1.mb_getData().size();
            sizemin = int2.mb_getData().size();
            if (strcmp(buffer1, buffer2) < 0)small = 1;
            else if (strcmp(buffer1, buffer2) > 0)small = 2;
            else small = 0;
        }
        if (small == 1)
        {
            flag3 = 1;
            char buffer3[101];
            buffer3[100] = 0;
            flag = 0;
            for (int i = 0;i < sizemin;i++) {

                buffer3[99 - i] = (buffer2[strlen(buffer2) - 1 - i] - buffer1[strlen(buffer1) - 1 - i] + 10 + flag) % 10 + '0';
                if ((buffer2[strlen(buffer2) - 1 - i] - buffer1[strlen(buffer1) - 1 - i] + flag) >= 0) { flag = 0; }
                else flag = -1;
            }
            for (int i = sizemin;i < sizemax;i++) {

                buffer3[99 - i] = (buffer2[strlen(buffer2) - 1 - i] + 10 - '0' + flag) % 10 + '0';
                if ((buffer2[strlen(buffer2) - 1 - i] + flag - '0') >= 0) { flag = 0; }
                else flag = -1;


            }
            buffer3[99 - sizemax] = flag + '0';
            for (int i = 0;i < 99 - sizemax;i++)buffer3[i] = '0';
            int3.mb_setValue(flag3, buffer3);
        }
        else if (small == 2) {
            flag3 = -1;
            char buffer3[101];
            buffer3[100] = 0;
            flag = 0;
            for (int i = 0;i < sizemin;i++) {

                buffer3[99 - i] = (buffer1[strlen(buffer1) - 1 - i] - buffer2[strlen(buffer2) - 1 - i] + 10 + flag) % 10 + '0';
                if ((buffer1[strlen(buffer1) - 1 - i] - buffer2[strlen(buffer2) - 1 - i] + flag) >= 0) { flag = 0; }
                else flag = -1;
            }
            for (int i = sizemin;i < sizemax;i++) {

                buffer3[99 - i] = (buffer1[strlen(buffer1) - 1 - i] + 10 - '0' + flag) % 10 + '0';
                if ((buffer1[strlen(buffer1) - 1 - i] + flag - '0') >= 0) { flag = 0; }
                else flag = -1;


            }
            buffer3[99 - sizemax] = flag + '0';
            for (int i = 0;i < 99 - sizemax;i++)buffer3[i] = '0';
            int3.mb_setValue(flag3, buffer3);
        }
        else {
            flag3 = 1;
            char buffer3[101] = { 0 };
            for (int i = 0;i < 100;i++)buffer3[i] = '0';
            int3.mb_setValue(flag3, buffer3);
        }
    }
    return int3;
}

extern CP_IntByString operator - (CP_IntByString& int1, CP_IntByString& int2) {
    CP_IntByString int3;
    int flag;
    char buffer2[100];
    int2.mb_getValue(flag, buffer2);
    if (flag < 0)  int2.mb_setValue(1);
    else int2.mb_setValue(-1);
    int3 = int2 + int1;
    return int3;
}


