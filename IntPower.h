#pragma once
class IntPower
{
	private:
		double first;
		int second;

public:

    double GetFirst() const { return first; }
    int GetSecond() const { return second; }


    bool SetFirst(double value);
    void SetSecond(int value);

    bool Init(double f, int s);

    void Read();
    void Display() const;

    double power() const;
};

