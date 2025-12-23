#include "convertint.h"

void convertint::gb_run() {
	cout << "ÇëÊäÈëÕûÊý£º" << endl;
    char i, c;
    do
    { 
        i = cin.get();
        if (cin.good())
            input.push_back(i);
        else
        {
            input.clear();
            c = cin.get();
        } 
    } while (i!='\n');
    try {
		test();
		cout << "ÄúÊäÈëµÄÕûÊýÎª:" << output << endl;
	}
	catch(EmptyStringError a){
        cout << "´íÎó£º" << a.tip << endl;
	}
    catch (LeadingZeroError b) {
        cout << "´íÎó£º" << b.tip << endl;
    }
    catch (NonNumericCharacterError c) {
        cout << "´íÎó£º" << c.tip << endl;
    }
    catch (DecimalPointError d) {
        cout << "´íÎó£º" << d.tip << endl;
    }
    catch (OutOfIntError e) {
        cout << "´íÎó£º" << e.tip << endl;
    }
}
void convertint::test() {
    EmptyStringError a;
    LeadingZeroError b;
    NonNumericCharacterError c;
    DecimalPointError d;
    OutOfIntError e;
    int flag = 0;
    if (input.size() == 1) throw a;
    if (input.size() > 2&&input[0]=='0') throw b;

    if (input[0] >= '0' && input[0] <= '9') {
        output += (input[0] - '0');
    }
    else if (input[0] == '.') {
        throw d;
    }
    else if (input[0] == '-') {
        flag = 1;
    }
    else throw c;

    for (int i = 1;i < input.size()-1;i++) {
        if (input[i] >= '0' && input[i] <= '9') {
            if (flag == 0) {
                if (output > INT_MAX / 10 || (output == INT_MAX / 10 && (input[i]-'0') > INT_MAX % 10)) {
                    throw e; 
                }
            }
            else { 
                if (output > INT_MAX / 10 || (output == INT_MAX / 10 && (input[i]-'0') > (INT_MAX) % 10+1)) {
                    throw e;
                }
            }
            output *= 10;
            output += (input[i] - '0');
        }
        else if (input[i] == '.') {
            throw d;
        }
        else throw c;
    }

    if (flag == 1) output *= -1;
}