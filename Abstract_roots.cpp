// Abstract_roots.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
class Parent
{
public:
    virtual void koren() = 0;
};
class Liniyne : public Parent
{
    int a, b;
public:
    Liniyne(int a,int b): a(a), b(b){}

    void koren() override {
        if (a == 0 || b == 0)
            std::cout << "impossible to solve " << std::endl;
        else
            std::cout << "root - " << -b / a << std::endl;
    }
};
class Kvadratne : public Parent
{
    int a, b, c;
public:
    Kvadratne(int a, int b,int c): a(a),b(b),c(c){}
    void koren() override
    {
        int D = b * b - 4 * a * c;
        if (D < 0) {
            std::cout << "no roots"<<std::endl;
        }
        else if (D == 0)
        {
            std::cout << "one root : "<< -b / (2*a)<<std::endl;
        }
        else{
            std::cout << "first root: " << (-b + sqrt(D)) / (2 * a) << std::endl;
            std::cout << "second root: " << (-b - sqrt(D)) / (2 * a) << std::endl;
        }
    }
};
int main()
{
    Parent* p = new Liniyne(4, 6);
    Parent* p2 = new Kvadratne(4, 6,5);
    p->koren();
    p2->koren();
}

