#include <iostream>

class circle {           //basic class
protected:
    size_t r1;
public:
    circle(size_t r1) {
        this->r1 = r1;
    }
    virtual void print_dynamic() {
        std::cout << "r1:\t"<<r1<<'\n';
    }
    void print_static() {
        std::cout << "r1:\t"<<r1<<'\n';
    }
    virtual ~circle() {}
};

class ellipse : public circle{
private:
    size_t r2;
public:
    ellipse(size_t r1, size_t r2): circle(r1) {
        this->r2 = r2;
    }
    void print_dynamic() override {
        circle::print_dynamic();
        std::cout<<"r2:\t"<<r2<<'\n';
    }
    void print_static() {
        circle::print_static();
        std::cout<<"r2:\t"<<r2<<'\n';
    }
};

int main() {
    circle a(10);
    ellipse b(4, 13);
    circle* ptr;
    std::cout << "--- Статический полиморфизм ---" << std::endl;
    std::cout << "Указатель на circle -> Объект circle:" << std::endl;
    ptr = &a;
    ptr->print_static();
    std::cout << "Указатель на circle -> Объект ellipse:" << std::endl;
    ptr = &b;
    ptr->print_static();
    std::cout << "\n--- Динамический полиморфизм ---" << std::endl;
    ptr = &a;
    std::cout << "Указатель на circle -> Объект circle:" << std::endl;
    ptr->print_dynamic();
    ptr = &b;
    std::cout << "Указатель на circle -> Объект ellipse:" << std::endl;
    ptr->print_dynamic();
}