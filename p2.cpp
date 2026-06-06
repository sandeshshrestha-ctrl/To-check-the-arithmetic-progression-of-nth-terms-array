#include <iostream>

class Mytime
{
private:
    short hours, minutes, seconds;

public:
    Mytime(short hours = 0, short minutes = 0, short seconds = 0)
        : hours(hours), minutes(minutes), seconds(seconds) {}

    friend Mytime operator+(const Mytime &, const Mytime &);

    void display() const
    {
        std::cout << hours << ":" << minutes << ":" << seconds << '\n';
    }
    friend std::ostream &operator<<(std::ostream &outputstream, const Mytime &t1);
    friend std::istream &operator>>(std::istream &inputstream, Mytime &t);
};

Mytime operator+(const Mytime &d1, const Mytime &d2)
{
    short seconds = d1.seconds + d2.seconds;
    short minutes = seconds / 60;
    seconds %= 60;

    minutes += d1.minutes + d2.minutes;
    short hours = minutes / 60;
    minutes %= 60;

    hours += d1.hours + d2.hours;

    return Mytime(hours, minutes, seconds);
}
std::ostream &operator<<(std::ostream &outputstream, const Mytime &t1)
{
    return outputstream << t1.hours << "::" << t1.minutes << "::" << t1.seconds;
}
std::istream &operator>>(std::istream &inputstream, Mytime &t)
{
    return inputstream >> t.hours >> t.minutes >> t.seconds;
}

int main()
{
    Mytime t1(2, 45, 59);
    Mytime t2(1, 20, 99);

    Mytime t3 = t1 + t2;
    std::cout<<t3<<std::endl;
}
