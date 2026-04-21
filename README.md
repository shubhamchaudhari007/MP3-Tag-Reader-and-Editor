# 🎵 MP3 Tag Reader & Editor – C Project

## 🚀 Overview

The MP3 Tag Reader & Editor is a command-line application developed in **C** that allows users to **view and modify ID3v2 metadata tags** in MP3 files.

The program reads binary data from MP3 files, extracts metadata, and enables editing of tags such as Title, Artist, Album, Year, Genre, and Comments.

---

## 🎯 Features

### 🔍 View Mode

* ✅ Display MP3 metadata (ID3v2 tags)
* ✅ Shows Title, Artist, Album, Year, Genre, Comment
* ✅ Validates MP3 file format (`.mp3`)
* ✅ Checks for valid ID3 header

### ✏️ Edit Mode

* ✅ Modify Title, Artist, Album
* ✅ Update Year and Genre
* ✅ Edit Comment field
* ✅ Writes updated data back to file

---

## 🧠 Concepts Used

* File Handling (Binary Files)
* ID3v2 Tag Structure Parsing
* Endianness Conversion (Little ↔ Big Endian)
* String Manipulation in C
* Command-Line Argument Processing
* Modular Programming

---

## ⚙️ Technologies Used

* **Language:** C
* **Platform:** Linux
* **Compiler:** GCC

---

## 🏗️ Project Structure

```id="mp3struct"
MP3_Tag_Editor/
│── main.c
│── validate.c
│── view.c
│── edit.c
│── Mp3.h
```

---

## ▶️ How to Run

### 1. Compile

```bash id="mp3c1"
gcc *.c -o mp3tag
```

### 2. View MP3 Tags

```bash id="mp3c2"
./mp3tag -v sample.mp3
```

### 3. Edit MP3 Tags

```bash id="mp3c3"
./mp3tag -e -t "New Title" sample.mp3
./mp3tag -e -a "Artist Name" sample.mp3
```

---

## 💻 Sample Usage

```bash id="mp3sample"
$ ./mp3tag -v song.mp3

Title   : Shape of You
Artist  : Ed Sheeran
Album   : Divide
Year    : 2017
Comment : Sample Comment
```

---

## ⚠️ Limitations

* ❌ Supports only ID3v2 tags
* ❌ Limited error handling for corrupted files
* ❌ No GUI (CLI-based)

---

## 🔮 Future Enhancements

* 🔹 Add support for ID3v1 tags
* 🔹 Improve error handling for corrupted MP3 files
* 🔹 Add batch processing for multiple files
* 🔹 Develop GUI version

---

## 🧩 Challenges Faced

* Parsing binary MP3 file structure
* Handling endianness conversion correctly
* Identifying and extracting specific tag frames
* Ensuring safe modification without corrupting file

---

## 📚 Learning Outcomes

* Deep understanding of file handling in C
* Knowledge of MP3 metadata structure (ID3v2)
* Experience with low-level data manipulation
* Improved debugging and memory handling skills

---

## 📌 Author

**Shubham Chaudhari**
