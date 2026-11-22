# blood-donation-management-c
# 🩸 Blood Donation Management System

A simple, menu-driven Blood Donation Management System built using C.

The idea behind this project is to make basic blood bank operations easier to manage. Instead of keeping donor information, hospital details, and blood stock records separately on paper, this program maintains them using file handling in C.

This project was built to practice C programming concepts such as structures, functions, conditional statements, loops, and file handling while solving a practical problem.

## ✨ Features

### 1. Donor Management
- Register blood donor details.
- Store donor name, age, gender, blood group, phone number, and address.
- Ask basic donor eligibility-related questions.
- Validate age and blood group inputs.

### 2. Hospital Management
- Register hospital details.
- Store hospital names and addresses.
- Maintain two contact numbers for each hospital.
- Save hospital information for future requests.

### 3. Blood Stock Management
- Maintain blood stock for all eight blood groups:
  - A+
  - A-
  - B+
  - B-
  - AB+
  - AB-
  - O+
  - O-
- Check available blood quantities.
- Update stock when blood is collected or issued.

### 4. Blood Request Management
- Allow registered hospitals to request blood.
- Check whether the requested blood group is available.
- Verify the requested quantity against available stock.
- Generate a request number.
- Save request details and approval status.

## 🛠️ Technologies Used

- **Language:** C
- **Concepts:** Structures, Functions, Loops, Conditional Statements
- **File Handling:** File I/O using `fopen()`, `fscanf()`, `fprintf()`, and `fclose()`
- **Storage:** Text files

## 📂 Project Structure

blood-donation-management-c/
│
├── Project.c
│
├── Donor.txt
├── Hospital.txt
├── Collection.txt
├── Request.txt
│
├── README.md
└── LICENSE

## ⚙️ Getting Started

Follow these steps to run the project on your computer.

### Prerequisites

You need:
- A C compiler (GCC or MinGW).
- VS Code or any C-supported code editor.
- A terminal or command prompt.

### 1. Clone the repository

git clone https://github.com/Pratik2008-tech/blood-donation-management-c.git

### 2. Open the project folder

cd blood-donation-management-c

### 3. Compile the program

Using GCC:

gcc Project.c -o blood-donation

### 4. Run the program

On Windows:

blood-donation.exe

On Linux:

./blood-donation


Note: The source code uses `stricmp()`, which is available in some Windows-oriented C environments. On Linux, you may need to replace it with `strcasecmp()` and include the appropriate header.

## 🚀 How to Use

After running the program, you will see a menu:

1. Enter Blood Donor Details
2. Enter Hospital Details
3. Check collection of Blood
4. Request Blood from Blood Bank
5. Exit

Choose an option by entering its corresponding number.

| Option | Function |
| 1 | Register blood donor information |
| 2 | Add hospital information |
| 3 | Check blood collection |
| 4 | Request blood from the blood bank |
| 5 | Exit the program |

## 💾 Data Storage

One of the important parts of this project is file handling.

The application uses separate text files to maintain different types of information.

| File | Purpose |
|---|---|
| Donor.txt | Stores donor information |
| Hospital.txt | Stores hospital information |
| Collection.txt | Maintains blood group quantities |
| Request.txt | Stores hospital blood requests |

This allows information to remain available after the program is closed and opened again.

## 📚 What I Learned

While building this project, I got practical experience with:

- Working with structures in C.
- Breaking a large program into smaller functions.
- Reading and writing data using files.
- Managing records using text files.
- Applying conditional logic to real-world scenarios.
- Handling invalid user inputs.
- Understanding how a basic blood inventory system works.

## 🔮 Future Improvements

There are several things I would like to improve in future versions:

- Add donor search functionality.
- Add donor and hospital record update/delete options.
- Improve blood group compatibility handling.
- Add a better request history system.
- Introduce a database instead of text-file storage.
- Improve input validation and security.
- Create a graphical user interface.

## ⚠️ Disclaimer

This is an educational programming project. Its basic donor eligibility checks are not a substitute for professional medical screening. Actual blood donation decisions must be made by qualified healthcare professionals.

## 👨‍💻 Author

**Pratik Suralkar**

GitHub: https://github.com/Pratik2008-tech

---

If you find this project useful or have suggestions for improvement, feel free to explore the repository and contribute.

Thanks for checking out my project! ❤️
