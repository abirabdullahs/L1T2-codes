#include <iostream>
#include <cmath>
using namespace std;

class ModArray
{
private:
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

    ModArray(const ModArray &other)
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

        int actualIndex = ((index % capacity) + capacity) % capacity;
        return data[actualIndex];
    }

    float operator[](float index)
    {
        if (index < 0)
            index = -index;
        int f = (int)index % capacity;
        int u = (int)floor(index) % capacity;
        int v = (int)ceil(index) % capacity;
        if (f == u && f == v)
            return data[f];
        float result = (index - u) * data[u] + data[v] * (1 - index + u);
        return result;
    }

    void Print() const
    {
        cout << "[";
        for (int i = 0; i < capacity; i++)
        {
            cout << data[i];
            if (i < capacity - 1)
            {
                cout << ", ";
            }
        }
        cout << "]" << endl;
    }

    int getCapacity() const
    {
        return capacity;
    }
};

int main()
{
    float init[] = {10.0f, 20.0f, 30.0f, 40.0f};
    ModArray arr(init, 4);
    // Integer indexing (modular)
    cout << "arr[5] = " << arr[5] << endl; // wraps to arr[1]
    cout << "arr[1.5] = " << arr[1.5f] << endl;
    cout << "arr[3.0] = " << arr[3.0f] << endl;
    cout << "arr[3.7] = " << arr[3.7f] << endl;

    cout << "Array: ";
    arr.Print();
    return 0;
}