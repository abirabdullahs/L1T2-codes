#include <bits/stdc++.h>
using namespace std;
class ModArray
{
    float *data;
    int capacity;

public:
    ModArray(float *arr, int size)
    {
        if (size <= 0)
        {
            capacity = 1;
            data = new float[1];
            data[0] = 0.0f;
        }
        else
        {
            capacity = size;
            data = new float[capacity];
            for (int i = 0; i < capacity; i++)
            {
                data[i] = arr[i];
            }
        }
    }

    ModArray(ModArray &other)
    {
        capacity = other.capacity;
        data = new float[capacity];
        for (int i = 0; i < capacity; i++)
        {
            data[i] = other.data[i];
        }
    }

    ModArray &operator=(const ModArray &other)
    {
        if (this != &other)
        {
            delete[] data;
            capacity = other.capacity;
            data = new float[capacity];
            for (int i = 0; i < capacity; i++)
            {
                data[i] = other.data[i];
            }
        }
        return *this;
    }

    ~ModArray()
    {
        delete[] data;
    }

    float operator[](int index) const
    {
        int temp = capacity;
        int actualIndex = ((index % capacity) + temp) % capacity;
        return data[actualIndex];
    }

    float operator[](float index) const
    {
         float normalizedIndex = fmod(index, capacity);
        if (normalizedIndex < 0.0f)
        {
            normalizedIndex += capacity;
        }



    }


    float operator[](float index) const
    {
        float normalizedIndex = fmod(index, capacity);
        if (normalizedIndex < 0.0f)
        {
            normalizedIndex += capacity;
        }

        int lowerIndex = (int)floor(normalizedIndex);
        float fraction = normalizedIndex - lowerIndex;

        int upperIndex = (lowerIndex + 1) % capacity;

        float result = data[lowerIndex] * (1.0f - fraction) + data[upperIndex] * fraction;
        return result;
    }
};
