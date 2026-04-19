# Student Details — C++ OOP Example

A simple C++ program demonstrating **Object-Oriented Programming (OOP)** concepts using a `Student` class.

---

## 📁 File Structure

```
student/
│
├── student.cpp      # Main source file
└── README.md        # Project documentation
```

---

## 📌 Concepts Covered

- Defining a **Class**
- Creating an **Object**
- Using **Attributes** (data members)
- Using a **Method** (member function)

---

## 💻 Code

```cpp
#include <iostream>
#include <string>
using namespace std;

class Student
{
public:
    string name;
    int age;
    float marks;

    void display()
    {
        cout << "Name  : " << name << endl;
        cout << "Age   : " << age << endl;
        cout << "Marks : " << marks << endl;
        cout << "-------------------------" << endl;
    }
};

int main()
{
    Student s1, s2;

    s1.name = "Ali";
    s1.age = 20;
    s1.marks = 88.5;

    s2.name = "Sara";
    s2.age = 22;
    s2.marks = 92.0;

    s1.display();
    s2.display();

    return 0;
}
```

---

## ⚙️ How to Compile & Run

**Using g++:**

```bash
g++ student.cpp -o student
./student
```

**Using an IDE:**  
Open the file in VS Code, Code::Blocks, or Dev-C++ and press **Run**.

---

## 🖥️ Output

```
Name  : Ali
Age   : 20
Marks : 88.5
-------------------------
Name  : Sara
Age   : 22
Marks : 92
-------------------------
```

---

## 🧠 Explanation

| Part | Description |
|---|---|
| `class Student` | Defines the blueprint |
| `name`, `age`, `marks` | Attributes that store student data |
| `display()` | Method that prints student details with a separator |
| `Student s1, s2` | Creates two objects from the same class |
| `s1.name = "Ali"` | Assigns value to object `s1`'s attribute |
| `s2.name = "Sara"` | Assigns value to object `s2`'s attribute |
| `s1.display()` | Calls the method on object `s1` |
| `s2.display()` | Calls the method on object `s2` |

---

## 🔑 Key Takeaway

> A **class** is the blueprint. An **object** is the real thing created from it.  
> Here, `Student` is the class and `s1`, `s2` are two separate objects — each with their own data.

---

## 📚 Related Topics

- Constructors & Destructors
- Access Modifiers (`private`, `public`, `protected`)
- Inheritance
- Polymorphism
- Abstraction
- Encapsulation

---

## 👨‍💻 Author
> devByAnas
