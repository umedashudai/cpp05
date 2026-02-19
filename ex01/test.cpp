
#include <stdexcept>
#include <limits>
#include <iostream>
#include <string>

using namespace std;

// void MyFunc(int c)
// {
//     if (c > numeric_limits< char> ::max())
//     {
//         throw invalid_argument("MyFunc argument too large.");
//     }
//     //...
// }

class BasicData {
    public:
        std::string _statement;
        BasicData(std::string statement);
        std::string what(void);
};

class SubData : public BasicData {
    public:
        SubData(std::string statement);
        void SetData(int count);
};

BasicData::BasicData(std::string statement) : _statement(statement) {}

std::string BasicData::what(void) {
    return _statement;
}

SubData::SubData(std::string statement) : BasicData(statement) {}

void SubData::SetData(int count) {

    string str("str is here");
    if (count < 0)
        throw SubData("Set data is failed");
    else if (count == 0)
        throw runtime_error("count is 0");
    else
        throw str.c_str();
}

int main(void)
{
    SubData data = SubData("test");
    try {
        data.SetData(1);
    }
    catch (BasicData& e) {
        std::cout << e.what() << std::endl;
    }
    catch (const char *str) {
        std::cout << str << std::endl;
    }
    catch (...) {
        std::cout << "test is failed" << std::endl;
    }
    return 0;
}


// MyData GetNetworkResource()
// {
//    // ...
//    if (IOSuccess == false)
//       throw networkIOException("Unable to connect");
//    // ...
//    if (readError)
//       throw myDataFormatException("Format error");
//    // ...
// }