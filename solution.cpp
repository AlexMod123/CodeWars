#include <string>
#include <vector>
#include <numeric>
#include <iostream>

bool solution(std::string const& str, std::string const& ending)
{
    if (ending.empty())
        return true;
    if (str.size() < ending.size())
        return false;
    return str.compare(str.size() - ending.size(), ending.size(), ending) == 0;
}

std::string disemvowel(std::string const& str)
{
    std::string temp = str;
    temp.erase(std::remove_if(temp.begin(), temp.end(),
                              [](unsigned char c)
                              {
                                  return c == 'a' || c == 'e' || c == 'i' || c == 'u' || c == 'o' || c == 'A' ||
                                      c == 'E' || c == 'I' || c == 'U' || c == 'O';
                                  // return std::isspace(c);
                              }), temp.end());
    return temp;
}

int getCount(const std::string& inputStr)
{
    return std::count_if(inputStr.begin(), inputStr.end(), [](char c)
    {
        return c == 'a' || c == 'e' || c == 'i' || c == 'u' || c == 'o' or c == 'A' || c == 'E' || c == 'I' || c == 'U'
            || c == 'O';
    });
}

int countDigits(std::string const& inputStr)
{
    return std::count_if(inputStr.begin(), inputStr.end(), [](char c) { return std::isdigit(c); });
}

std::string multiply(std::string const& str)
{
    long long sum = 1;
    for (char ch : str)
    {
        sum *= static_cast<int>(ch - '0');
    }
    return std::to_string(sum);
}

int persistence(long long n)
{
    int result = 0;
    int num = countDigits(std::to_string(n));
    while (num > 1)
    {
        n = std::stoi(multiply(std::to_string(n)));
        num = countDigits(std::to_string(n));
        result++;
    }
    return result;
}

std::string odd_or_even(const std::vector<int>& arr)
{
    return std::accumulate(arr.begin(), arr.end(), 0) % 2 == 0 ? "even" : "odd";
}
template <typename T>
void print(T && t)
{
    std::cout << t;
}

template <typename T>
auto  calculate(T && t, T&&b)
{
    return t * b;
}
int test(int x)
{
    if (x==0 ) return 1;
    return x * test(x - 1);
}
int main()
{
    std::string inputStr = "Hello";
    // print(inputStr);
    // print(std::move(inputStr));
    int a =3;
    int b = 7;
    auto lambda = [a, &b]()
    {
        b=a+b;
    };
    lambda();
    // std::cout<<a<<b;
    calculate(3,3);
    std::vector<int> v = {10,20,30,40};
    auto rit = v.rbegin() + 1;
    // std::cout<<*rit << " " << *(rit.base());
    int g =16;
    g = g& (a-1);
    std::cout<<g<<std::endl;
    std::cout<<"The result is: " << test(5);
}
