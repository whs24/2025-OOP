#pragma once

#include "CP_ChainDoubleLink.h"
class StudentFactory
{
private:
	CP_ChainDoublelink* spareHead;

public:
	StudentFactory() :spareHead(nullptr) {};
	~StudentFactory();

	CP_ChainDoublelink* getNode();
	void returnNode(CP_ChainDoublelink* node);
	void clearAndDelete();
};

