# CONSOLE-BASE-TEXT-EDITOR
# 📝 Terminal Text Editor in C++

### 🚀 A Complete Console-Based Text Editor Built From Scratch

<p align="center">
  <b>2nd Semester Project | C++ | Object Oriented Programming | Data Structures</b>
</p>

---

## 🌟 Project Overview

Welcome to my **Console-Based Text Editor** — a mini version of a terminal text editor developed completely from scratch using **C++**.

This project focuses on understanding how real editors work internally by implementing:

✨ Custom String Handling
✨ Cursor Navigation System
✨ Text Editing Operations
✨ Undo / Redo History
✨ Copy & Paste Mechanism
✨ Dynamic Memory Management

No built-in text editor logic was used — every major functionality was manually designed and implemented.

---

# 🎥 Project Preview

```
+--------------------------------+
|                                |
|  Hello World                   |
|  This is my C++ Editor         |
|             ^                  |
|                                |
+--------------------------------+

Cursor controlled editing in terminal
```

---

# 🚀 Features

## ✍️ Text Editing

✔ Insert characters anywhere
✔ Create new lines
✔ Delete characters
✔ Edit existing text dynamically

---

## 🎯 Cursor Navigation

Move around the document like a real editor:

| Command | Action        |
| ------- | ------------- |
| h       | ⬅ Move Left   |
| l       | ➡ Move Right  |
| k       | ⬆ Move Up     |
| j       | ⬇ Move Down   |
| 0       | Go Line Start |
| $       | Go Line End   |
| gg      | First Line    |
| G       | Last Line     |

---

# 🗑️ Editing Commands

| Command   | Function                  |
| --------- | ------------------------- |
| Backspace | Remove previous character |
| Delete    | Remove current character  |
| x         | Delete character          |
| dd        | Delete complete line      |
| dw        | Delete word               |
| D         | Delete till line end      |

---

# 📋 Clipboard System

Implemented manually:

```
Select Text
     |
     ↓
Copy / Cut
     |
     ↓
Store Data
     |
     ↓
Paste Anywhere
```

---

# 🔄 Undo / Redo System

The editor maintains previous document states.

```
Action
  |
  ↓
Save History
  |
  ↓
Modify Document
  |
  ↓
Undo / Redo Anytime
```

Concepts used:

* History Tracking
* Dynamic Storage
* State Restoration

---

# 🧵 Custom MyString Class

Instead of using C++ built-in:

```cpp
string
```

A custom string class was created.

## Features:

✅ Dynamic character array
✅ Manual memory allocation
✅ Insert/Delete operations
✅ Length calculation
✅ Searching
✅ Iterator support

Example:

```
MyString

+---+---+---+---+
| H | e | l | o |
+---+---+---+---+

Stored manually in memory
```

---

# 🏗️ Project Architecture

```
📂 Console Text Editor

│
├── main.cpp
│
├── Document.h
├── Document.cpp
│
├── MyString.h
├── MyString.cpp
│
└── README.md
```

---

# 🧠 How The Program Works

```
START
  |
  ↓
Initialize Editor
  |
  ↓
Take User Input
  |
  ↓
Process Command
  |
  ↓
Update Document
  |
  ↓
Display Output
  |
  ↓
Repeat
```

---

# 📂 Core Components

## 📝 Document Class

The brain of the editor.

Responsible for:

* Managing complete text
* Handling cursor position
* Performing editing operations
* Maintaining history

---

## 🎯 Cursor Management

Cursor position is controlled using:

```
cursorRow
cursorCol
```

Example:

```
Hello World

     ^
     |
   Cursor
```

---

## 💾 Memory Management

The project uses:

* Dynamic Arrays
* Pointers
* new/delete
* Destructors

Memory flow:

```
Allocate Memory
       |
       ↓
Use Data
       |
       ↓
Release Memory
```

---

# 🛠️ Technologies Used

| Technology      | Usage             |
| --------------- | ----------------- |
| C++             | Main Language     |
| OOP             | Program Structure |
| Pointers        | Memory Handling   |
| Dynamic Memory  | Data Storage      |
| Data Structures | History & Editing |

---

# 🎓 Learning Outcomes

This project helped me understand:

✅ How text editors work internally
✅ How strings are stored in memory
✅ How dynamic allocation works
✅ How cursor systems are designed
✅ How complex software can be built from basic concepts

---

# 🔮 Future Improvements

Possible upgrades:

🚀 File Save/Load System
🚀 Syntax Highlighting
🚀 Search & Replace
🚀 Multiple File Support
🚀 Better Terminal UI

---

# 👨‍💻 Author

**BSAI25033**

Computer Science / Artificial Intelligence Student

---

# ⭐ Project Motivation

The goal of this project was not only to create an editor but to understand the **core logic behind software systems** by building every important component manually.

> "Understanding how things work internally makes you a better programmer."

---

<p align="center">
⭐ If you like this project, consider giving it a star!
</p>
