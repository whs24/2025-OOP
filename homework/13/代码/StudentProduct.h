#pragma once
#include <vector>
using namespace std;
#include "CP_ChainDoubleLink.h"
#include "StudentFactory.h"
class StudentProduct
{
private:
	CP_ChainDoublelink* head;

public:
	StudentProduct():head(nullptr){}
	~StudentProduct();

	void addStudent(int id, int score, StudentFactory& factory);
	bool deleteStudent(int id, StudentFactory& factory);
	bool deleteStudentByScore(int score, StudentFactory& factory);
	CP_ChainDoublelink* findNodeByID(int id);
	void findNodeByScore(int score, vector<CP_ChainDoublelink*>& result);
	void sortByID();
	void printAll();
	void clearAndDelete();
};

