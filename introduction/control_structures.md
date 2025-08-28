# Tutorial 2: Control Structures in C++
## Goal
Learn about control structures in C++ and how they are used to control the flow of execution in a program.

## Topics Covered

- If Statement
- If-Else Statement
- Nested If-Else Statement
- Switch Statement
- Loops: While, Do-While, For


### 1. If Statement
The if statement is used to execute a block of code if a condition is true.

```cpp
#include <iostream>

int main() {
    int num = 10;
    
    if (num > 0) {
        std::cout << "Number is positive." << std::endl;
    }

    return 0;
}
```

### 2. If-Else Statement
The if-else statement is used to execute one block of code if the condition is true and another block if the condition is false.

```cpp

#include <iostream>

int main() {
    int num = -5;
    
    if (num > 0) {
        std::cout << "Number is positive." << std::endl;
    } else {
        std::cout << "Number is non-positive." << std::endl;
    }

    return 0;
}
```

### 3. Nested If-Else Statement
You can nest if-else statements within each other to handle more complex conditions.

```cpp
#include <iostream>

int main() {
    int num = 0;
    
    if (num > 0) {
        std::cout << "Number is positive." << std::endl;
    } else if (num < 0) {
        std::cout << "Number is negative." << std::endl;
    } else {
        std::cout << "Number is zero." << std::endl;
    }

    return 0;
}
```

### 4. Switch Statement
The switch statement is used to select one of many code blocks to be executed.

```cpp
#include <iostream>

int main() {
    int choice = 2;
    
    switch (choice) {
        case 1:
            std::cout << "Option 1 selected." << std::endl;
            break;
        case 2:
            std::cout << "Option 2 selected." << std::endl;
            break;
        case 3:
            std::cout << "Option 3 selected." << std::endl;
            break;
        default:
            std::cout << "Invalid option." << std::endl;
    }

    return 0;
}
```

### 5. Loops: While, Do-While, For
Loops are used to execute a block of code repeatedly.

##### While Loop
The while loop executes a block of code as long as the condition remains true.

```cpp
#include <iostream>

int main() {
    int i = 0;
    
    while (i < 5) {
        std::cout << i << " ";
        i++;
    }
    std::cout << std::endl;

    return 0;
}
```

##### Do-While Loop
The do-while loop is similar to the while loop, but the condition is evaluated after executing the block of code, guaranteeing that the block is executed at least once.

```cpp
#include <iostream>

int main() {
    int i = 0;
    
    do {
        std::cout << i << " ";
        i++;
    } while (i < 5);
    std::cout << std::endl;

    return 0;
}
```

##### For Loop
The for loop is used when you know how many times you want to iterate.

```cpp
#include <iostream>

int main() {
    for (int i = 0; i < 5; i++) {
        std::cout << i << " ";
    }
    std::cout << std::endl;

    return 0;
}
```

### Challenge
Write a program that takes an integer input from the user and prints whether it is an even number or odd number. Use an appropriate control structure for this task.

```cpp
#include <iostream>

int main() {
    int num;
    
    std::cout << "Enter an integer: ";
    std::cin >> num;
    
    if (num % 2 == 0) {
        std::cout << num << " is an even number." << std::endl;
    } else {
        std::cout << num << " is an odd number." << std::endl;
    }

    return 0;
}
```