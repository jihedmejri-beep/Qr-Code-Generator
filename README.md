# 📱 QR Code Generator

A command-line QR code generator written in **C** using the [Nayuki QR Code library](https://www.nayuki.io/page/qr-code-generator-library). Encodes any text or URL into a QR code and saves it as an image file.

## 📸 Features

- Encode any text, URL, or data into a QR code
- Save the generated QR code as an image file
- Uses the fast and reliable Nayuki QR Code library
- Lightweight — no heavy dependencies

## 🛠️ Dependencies

- [Nayuki QR Code Generator library (C version)](https://github.com/nayuki/QR-Code-generator)
- GCC or any C99-compatible compiler
- Make

Clone the Nayuki library:
```bash
git clone https://github.com/nayuki/QR-Code-generator.git
```

Then copy `qrcodegen.c` and `qrcodegen.h` from `QR-Code-generator/c/` into the `src/` folder of this project.

## 🚀 Build & Run

```bash
# Clone the repository
git clone https://github.com/jihedmejri-beep/qr-code-generator.git
cd qr-code-generator

# Build the project
make

# Generate a QR code
./qr_generator "https://github.com/jihedmejri-beep"
```

The output image will be saved in the current directory.

## 🧹 Clean Build Artifacts

```bash
make clean
```

## 📁 Project Structure

```
qr-code-generator/
├── src/
│   ├── main.c          # Main source file
│   ├── qrcodegen.c     # Nayuki library source
│   └── qrcodegen.h     # Nayuki library header
├── output/             # Generated QR code images
├── Makefile            # Build system
├── .gitignore          # Git ignore rules
└── README.md           # Project documentation
```

## 📄 How It Works

1. Takes a string input (text or URL) from the command line
2. Passes it to the Nayuki QR Code library for encoding
3. Renders the QR code matrix into an image file

## 📝 License

This project is open source and available under the [MIT License](LICENSE).  
The Nayuki QR Code library is licensed under the [MIT License](https://github.com/nayuki/QR-Code-generator/blob/master/License.md).
