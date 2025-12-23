#include "StudentProduct.h"
#include <iostream>
#include <vector>
void gb_swapStudent(CP_Student& a, CP_Student& b) {
    CP_Student t = a;
    a = b;
    b = t;
}

StudentProduct::~StudentProduct() {
    clearAndDelete();
}


void StudentProduct::addStudent(int id, int score, StudentFactory& factory) {
    CP_ChainDoublelink* node = factory.getNode();
    node->m_data.m_ID = id;
    node->m_data.m_score = score;

    if (!head) {
        head = node;
        node->m_previous = node;
        node->m_next = node;
    }
    else {
        CP_ChainDoublelink* tail = head->m_previous;
        tail->m_next = node;
        node->m_previous = tail;
        node->m_next = head;
        head->m_previous = node;
    }
    sortByID();
}

bool StudentProduct::deleteStudent(int id, StudentFactory& factory) {
    CP_ChainDoublelink* node = findNodeByID(id);
    if (!node) return false;

    if (node->m_previous == node) {
        head = nullptr;
    }
    else {
        node->m_previous->m_next = node->m_next;
        node->m_next->m_previous = node->m_previous;
        if (node == head) head = node->m_next;
    }
    factory.returnNode(node);
    return true;
}

bool StudentProduct::deleteStudentByScore(int score, StudentFactory& factory) {
    std::vector<CP_ChainDoublelink*> nodes;
    findNodeByScore(score, nodes);
    int flag = 0;
    for (auto node : nodes) {
        flag = 1;
        if (node->m_previous == node) {
            head = nullptr;
        }
        else {
            node->m_previous->m_next = node->m_next;
            node->m_next->m_previous = node->m_previous;
            if (node == head) head = node->m_next;
        }
        factory.returnNode(node);
    }
    if (flag)return 1;
    else return 0;
}

CP_ChainDoublelink* StudentProduct::findNodeByID(int id) {
    if (!head) return nullptr;

    CP_ChainDoublelink* current = head;
    do {
        if (current->m_data.m_ID == id)
            return current;
        current = current->m_next;
    } while (current != head);

    return nullptr;
}

void StudentProduct::findNodeByScore(int score, std::vector<CP_ChainDoublelink*>& result) {
    if (!head) return;

    CP_ChainDoublelink* current = head;
    do {
        if (current->m_data.m_score == score)
            result.push_back(current);
        current = current->m_next;
    } while (current != head);
}

void StudentProduct::sortByID() {
    if (!head || head->m_next == head) return;

    bool swapped;
    do {
        swapped = false;
        CP_ChainDoublelink* current = head;
        do {
            CP_ChainDoublelink* next = current->m_next;
            if (current->m_data.m_ID > next->m_data.m_ID) {
                gb_swapStudent(current->m_data, next->m_data);
                swapped = true;
            }
            current = next;
        } while (current != head->m_previous);
    } while (swapped);
}

void StudentProduct::printAll() {
    if (!head) {
        cout << "系统中还没有学生" << std::endl;
        return;
    }

    CP_ChainDoublelink* current = head;
    int count = 1;
    do {
        cout << "[" << count << "] 学号: " << current->m_data.m_ID
            << ", 分数: " << current->m_data.m_score << std::endl;
        current = current->m_next;
        count++;
    } while (current != head);
}

    void StudentProduct::clearAndDelete() {
        if (!head) return;

        CP_ChainDoublelink* current = head;
        do {
            CP_ChainDoublelink* next = current->m_next;
            delete current;
            current = next;
        } while (current != head);
        head = nullptr;
    }