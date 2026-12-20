# 📝 Online Examination and Quiz Management System

## 📌 Project Overview
The **Online Examination and Quiz Management System** is a C-based application designed to conduct online examinations, manage quiz questions, evaluate student answers automatically, and generate performance reports.

The system provides separate modules for question management, student examination, answer evaluation, file management, and result generation.

## ✨ Features

- **Question Management:** Add, view, edit, and delete quiz questions.
- **Student Registration:** Register students using their name and roll number.
- **Online Examination:** Allow students to attend examinations.
- **Multiple Question Types:** Supports Multiple Choice Questions (MCQ) and True/False questions.
- **Automatic Evaluation:** Automatically checks answers and calculates scores.
- **Result Generation:** Displays marks, percentage, and pass/fail status.
- **Performance Reports:** Generates student performance reports, average scores, and highest scorer details.
- **File Management:** Saves and loads questions, examination results, and student responses.

## 🛠️ Technologies Used

- Programming Language: C
- Compiler: GCC
- Concepts: Arrays, Functions, Pointers, Structures, File Handling
- Libraries: `stdio.h`, `string.h`, `ctype.h`

## 📂 Project Structure

| File Name | Description |
|---|---|
| `question_management.c` | Adds, displays, edits, and deletes questions. |
| `student_exam.c` | Handles student registration and examination. |
| `answer_evaluation.c` | Evaluates answers and calculates scores. |
| `result_management.c` | Displays examination results and performance reports. |
| `file_management.c` | Saves and loads questions, results, and responses. |
| `quiz.h` | Contains structures, constants, and function declarations. |
| `main.c` | Main program and menu-driven interface. |

## 💻 C Programming Concepts Implemented

- **Arrays:** Store questions, options, answers, and examination data.
- **Functions:** Divide the application into reusable modules.
- **Pointers:** Pass arrays and structures to functions.
- **Structures:** Organize student, question, answer, and result information.
- **File Handling:** Store and retrieve examination data using binary files.

## 📊 Output and Reports

The application generates:
- Individual student examination results.
- Correct and incorrect answer counts.
- Total marks and percentage.
- Pass/Fail status.
- Overall performance reports.
- Average score and highest scorer.

## ▶️ How to Compile and Run

Make sure `main.c` and `quiz.h` are also included in the project.

**Compile using GCC:**

```bash
gcc main.c question_management.c student_exam.c answer_evaluation.c result_management.c file_management.c -o quiz
```

**Run the application:**

```bash
./quiz
```

On Windows:

```bash
quiz.exe
```

## 🎯 Project Objective

To develop a modular, menu-driven examination system using C programming concepts that simplifies question management, student assessments, automatic evaluation, and performance tracking.

---

**Project:** Online Examination and Quiz Management System  
**Language:** C  
**Project Type:** Academic Mini Project
