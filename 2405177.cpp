#include <iostream>
#include <cstring>
#include <cstdlib>

using namespace std;

// Global variable to track active sensors
int activeSensors = 0;

/*
 * ONLINE 1: Sensor Class Implementation
 * ===========================================
 *
 * TASK: Implement the Sensor class to work with the given main() function.
 * Study the main() function carefully to understand what methods and constructors
 * your class needs to provide.
 *
 * IMPORTANT RULES:
 * ---------------
 * DO NOT modify ANY code in the main() function
 * DO NOT modify the testFunction() function
 * ONLY implement code inside the Sensor class
 * You may include other standard headers if needed
 *
 * DYNAMIC MEMORY REQUIREMENT:
 * --------------------------
 * Your Sensor class must use dynamic memory allocation to store report data.
 * - Allocate and deallocate memory properly
 *
 * DYNAMIC MEMORY OPERATIONS:
 * -------------------------
 * To allocate memory dynamically:
 *     char* buffer = (char*)malloc(size * sizeof(char));
 * To reallocate memory dynamically:
 *    buffer = (char*)realloc(buffer, newSize * sizeof(char));
 *    what realloc does: allocates new memory block, copies old data, frees old block
 *
 * To deallocate memory:
 *     free(buffer);
 *
 * DESIGN HINTS:
 * ------------
 * - Look at how Sensor objects are created in main()
 * - Notice the different ways report() is called
 * - Pay attention to the expected console output format
 * - Consider what member variables you'll need for dynamic memory
 * - Think about memory management and capacity expansion
 * - Consider implementing helper functions to avoid code duplication
 *
 * Submission Instructions:
 * ------------------------
 * - Implement the Sensor class below
 * - Ensure your code compiles and runs correctly with the provided main() function
 * - Submit only this file for evaluation
 * - The name of the file should be [YourID].cpp
 * - No need to zip the file, submit the .cpp file directly

 */

class Sensor
{
    int ID;
    int size = 1000;
    char *str1, *str2, *str3, *str4, *str5, *str6, *str7;

public:
    Sensor()
    {
        activeSensors++;
        ID = 0;
        str1 = str3 = str4 = str5 = str6 = str7 = nullptr;
    }

    Sensor(int id)
    {

        ID = id;
        str1 = str3 = str4 = str5 = str6 = str7 = nullptr;
        activeSensors++;
    }

    ~Sensor()
    {
        if (str1)
            free(str1);
        if (str3)
            free(str3);
        if (str4)
            free(str4);
        if (str5)
            free(str5);
        if (str6)
            free(str6);
        if (str7)
            free(str7);
        activeSensors--;
    }

    void report(char *a, char *b = nullptr)
    {
        if (b == nullptr)
        {
            if (!str1)
            {
                str1 = (char *)malloc(size);
                strcpy(str1, a);
            }
            else
            {
                str7 = (char *)malloc(size);
                strcpy(str7, a);
            }
        }
        else if (!str3)
        {
            str3 = (char *)malloc(size);
            str4 = (char *)malloc(size);
            strcpy(str3, a);
            strcpy(str4, b);
        }
        else
        {
            str5 = (char *)malloc(size);
            str6 = (char *)malloc(size);
            strcpy(str5, a);
            strcpy(str6, b);
        }
    }

    void showReport()
    {
        cout << "========== Sensor Report ==========" << endl;

        if (ID)
            cout << "ID: " << ID << endl;
        else
            cout << "ID: Not Provided" << endl;

        if (str1)
            cout << str1 << endl;
        if (str3 && str4)
            cout << str3 << ": " << str4 << endl;
        if (str5 && str6)
            cout << str5 << ": " << str6 << endl;
        if (str7)
            cout << str7 << endl;

        cout << "==================================" << endl;
    }
};

void testFunction()
{
    cout << "Before creating temp sensors: activeSensors = " << activeSensors << endl;

    Sensor temp1; // temporary sensor
    cout << "After temp1 created: activeSensors = " << activeSensors << endl;

    Sensor temp2(200); // temporary sensor with ID 200
    cout << "After temp2 created: activeSensors = " << activeSensors << endl;

    char arr[] = "Operating";
    char arr2[] = "status";
    char arr3[] = "99";

    temp1.report(arr);
    temp2.report(arr2, arr3);

    temp1.showReport();
    temp2.showReport();

    cout << "Before leaving testFunction: activeSensors = " << activeSensors << endl;
}

int main()
{

    // EXPECTED CONSOLE OUTPUT:
    // --------------------------------
    // Initial activeSensors = 0
    // After s1 created: activeSensors = 1
    // ========== Sensor Report ==========
    // ID: Not Provided
    // Operating
    // ==================================
    // After s2 created: activeSensors = 2
    // ========== Sensor Report ==========
    // ID: 101
    // Operating
    // temperature: 27
    // humidity: 65
    // Stable
    // ==================================
    // Before creating temp sensors: activeSensors = 2
    // After temp1 created: activeSensors = 3
    // After temp2 created: activeSensors = 4
    // ========== Sensor Report ==========
    // ID: Not Provided
    // Operating
    // ==================================
    // ========== Sensor Report ==========
    // ID: 200
    // status: 99
    // ==================================
    // Before leaving testFunction: activeSensors = 4
    // After testFunction returned: activeSensors = 2
    // Before main ends: activeSensors = 2
    // --------------------------------

    char arr[] = "Operating";
    char arr2[] = "status";
    char arr3[] = "temperature";
    char arr4[] = "27";
    char arr5[] = "humidity";
    char arr6[] = "65";
    char arr7[] = "Stable";

    cout << "Initial activeSensors = " << activeSensors << endl;

    Sensor s1; // generic sensor active
    cout << "After s1 created: activeSensors = " << activeSensors << endl;
    s1.report(arr);
    s1.showReport();

    Sensor s2(101); // sensor with ID 101 active
    cout << "After s2 created: activeSensors = " << activeSensors << endl;
    s2.report(arr);
    s2.report(arr3, arr4);
    s2.report(arr5, arr6);
    s2.report(arr7);
    s2.showReport();

    testFunction(); // call function that creates temporary objects
    cout << "After testFunction returned: activeSensors = " << activeSensors << endl;

    cout << "Before main ends: activeSensors = " << activeSensors << endl;

    return 0;
}