# فشرده سازی فایل های متنی با استفاده از الگوریتم هافمن

در این پروژه، با استفاده از الگوریتم هافمن می توان فایل های متنی را فشرده کرد و یک فایل خروجی (فایل  فشرده شده) تحویل گرفت.

همچنین می توان مجددا فایل فشرده شده را بازیابی کرد.

## نحوه استفاده :

### 1- ابتدا در مسیر اصلی پروژه تغییر مسیر دهید و سپس عملیات کامپایل را به صورت زیر انجام دهید :

نکته : اگر سیستم عامل شما از کرنل لینوکس استفاده می کند، می توانید از مرحله کامپایل کردن رد شوید.


```bash
g++ src/main.cpp src/utils.cpp src/minheap.cpp -I include -o huffman
```

### 2- در ادامه، با  استفاده از فایل اجرایی huffaman، می توانید عملیات های زیر را انجام دهید : 

#### a) فشرده سازی فایل : 

```bash
./huffman compress <input_file> <output_file>
```
تذکر : فایل خروجی حتما باید دارای پسوند .huff باشد.

#### b) بازیابی فایل : 

```bash
./huffman decompress <input_file> <output_file>
```

تذکر: فایل ورودی حتما باید دارای پسوند .huff باشد.


## ساختار پروژه : 

```bash
File-compressor/
├── .gitignore
├── data
│   ├── decompressed_result_100KB.txt
│   ├── decompressed_result_10KB.txt
│   ├── decompressed_result_1MB.txt
│   ├── decompressed_result_5MB.txt
│   ├── result_100KB.huff
│   ├── result_10KB.huff
│   ├── result_1MB.huff
│   ├── result_5MB.huff
│   ├── test_100KB.txt
│   ├── test_10KB.txt
│   ├── test_1MB.txt
│   └── test_5MB.txt
├── huffman
├── include
│   ├── minheap.h
│   ├── node.h
│   └── utils.h
├── README.md
├── report.pdf
└── src
    ├── main.cpp
    ├── minheap.cpp
    └── utils.cpp
```

## گزارش عملکرد : 
می توانید با مطالعه فایل  report.pdf، یک دید کلی نسبت به عملکرد پروژه پیدا کنید. همچنین به برخی از سوالات کلیدی نیز پاسخ داده شده است.

## درباره نویسنده : 

این پروژه توسط علی اصغر خلیلی به عنوان پروژه درس ساختمان داده پیاده سازی شده است.

### راه ارتباطی : 
$t.me : @khalilidev$