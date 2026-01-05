# Steganography---LSB-method
Image Steganography using LSB technique implemented in C.

---------------------------------------------------------------
✨ Key Features
-> Hides secret files inside BMP images.
-> Extracts hidden data without image distortion.
-> Uses LSB technique for minimal visual change.
-> Command-Line based interface.
-> No external libraries used.
-> Pure binary file operation.

---------------------------------------------------------------
🛠️ Technologies Used
-> Language :- C.
-> Compiler :- GCC.
-> Image format :- BMP.
-> Concepts :- Bitwise operations, File I/O.

---------------------------------------------------------------
⚙️ How it works
1. Reads a BMP image and skips the header.
2. Encodes
   i. Magic String.
   ii. Secret file extension.
   iii. Secret file size.
   iv. Secret file data.
3. Embeds data into image LSBs.
4. Decodes the embedded data to reconstruct the original file.

----------------------------------------------------------------
📌 Applications
-> Secure data transmission.
-> Digital watermarking.
-> Copyright protection.
-> Forensic data hiding.

-----------------------------------------------------------------
