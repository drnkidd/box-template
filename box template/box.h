#pragma once

template<typename T>
class Box
{
private:
    T money;

public:
    // Конструктор
    Box(T value)
    {
        this->money = value;
    }

    // set
    void set(T value)
    {
        this->money = value;
    }

    // get
    T get() const
    {
        return this->money;
    }
};