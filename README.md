# Steganography---LSB-method
Image Steganography using LSB technique implemented in C.

---------------------------------------------------------------
✨ Key Features
1. Hides secret files inside BMP images.
2. Extracts hidden data without image distortion.
3. Uses LSB technique for minimal visual change.
4. Command-Line based interface.
5. No external libraries used.
6. Pure binary file operation.

---------------------------------------------------------------
🛠️ Technologies Used
1. Language :- C.
2. Compiler :- GCC.
3. Image format :- BMP.
4. Concepts :- Bitwise operations, File I/O.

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
1. Secure data transmission.
2. Digital watermarking.
3. Copyright protection.
4. Forensic data hiding.

-----------------------------------------------------------------
