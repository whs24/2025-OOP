#include "StudentFactory.h"
#include <iostream>

StudentFactory::~StudentFactory() {
	clearAndDelete();
}
CP_ChainDoublelink* StudentFactory::getNode() {
	if (!spareHead) {
		return new CP_ChainDoublelink();
	}
	CP_ChainDoublelink* node = spareHead;
	if (node->m_next == node) {
		spareHead = nullptr;
	}
	else {
		spareHead = node->m_next;
		node->m_previous->m_next = spareHead;
		spareHead->m_previous = node->m_previous;
	}
	node->m_previous = nullptr;
	node->m_next = nullptr;
	return node;
}

void StudentFactory::returnNode(CP_ChainDoublelink* node) {
	node->m_data = CP_Student();
	if (!spareHead) {
		spareHead = node;
		node->m_previous = node;
		node->m_next = node;
	}
	else {
		CP_ChainDoublelink* tail = spareHead->m_previous;
		tail->m_next = node;
		node->m_previous = tail;
		node->m_next = spareHead;
		spareHead->m_previous = node;
	}
}
void StudentFactory::clearAndDelete() {
	if (!spareHead) return;

	CP_ChainDoublelink* current = spareHead;
	do {
		CP_ChainDoublelink* next = current->m_next;
		delete current;
		current = next;
	} while (current != spareHead && current);
	spareHead = nullptr;
}