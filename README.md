# 🔎 Inverted Search Using Data Structures in C

## 📌 About the Project

This project implements an **Inverted Search System** using the C programming language.

An inverted search is a data structure technique used to map words to the files in which they appear. It is widely used in search engines to perform fast text searches.

In this project, text files are processed to create a searchable database of words along with their file locations and occurrence counts.

The system uses linked lists and hashing concepts to store and retrieve indexed data efficiently.

---

## ⚙️ How It Works

1. Input text files are provided as arguments.
2. File names are inserted into a linked list.
3. Words from files are tokenized.
4. Each word is indexed using hashing.
5. Database stores:

   * Word
   * File count
   * File name
   * Word occurrence count
6. Users can search words instantly.

---

## 🚀 Features

* Insert multiple text files
* Create inverted database
* Display indexed data
* Search words across files
* Show word occurrence count
* Save database to file
* Update existing database
* Hash-based indexing

---

## 🧰 Build System

This project uses a **Makefile** for compilation.

### Compile

```
make
```

### Run

```
./calc.exe <text_file>
```

Example:

```
./calc.exe f1.txt
```


## 🖥️ Sample Execution

### File Insertion

```
INFO : Successfully inserting filename f1.txt into linked list
f1.txt --> NULL
```

---

### Menu Interface

```
1. Create DataBase
2. Display DataBase
3. Search DataBase
4. Save DataBase
5. Update DataBase
6. Exit
```


### Database Display

```
Index  Word     File Count   File Name   Word Count
4      Emertxe  1            f1.txt      1
7      hello    1            f1.txt      4
7      how      1            f1.txt      2
```

### Word Search

```
Enter word to search : hello

The word 'hello' is present in 1 file
File : f1.txt
Count : 4
```


### Save Database

```
Enter file name to save database : f2.txt
Copied Successfully
INFO : Database is saved successfully
```


## 📂 Project Structure

```
Inverted_Search/
│
├── main.c
├── creat_DB.c
├── display_DB.c
├── update_DB.c
├── save_DB.c
├── validation.c
├── Makefile
├── README.md
```

---

## 🛠️ Technologies Used

* C Programming
* Linked Lists
* Hashing
* File Handling
* String Tokenization
* Makefile Build System

---

## 🎯 Applications

* Search engines
* Text indexing systems
* Document retrieval tools
* Log analysis systems
* Information retrieval systems

---

## 📚 Learning Outcomes

* Inverted indexing concepts
* Hash table implementation
* Linked list operations
* File parsing techniques
* Database creation logic

---

## 👨‍💻 Author

**Roshan Jameer**
GitHub: https://github.com/Roshan12072000

---

## 📜 Note

This project was developed for educational purposes to understand inverted indexing and search optimization techniques using data structures.
