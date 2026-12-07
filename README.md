# TAICA_基礎程式設計(C++)｜Introduction to Programming

[繁體中文](./README.md) | [English](./README.en.md)

記錄國立臺灣海洋大學（NTOU）115 學年度第 1 學期「基礎程式設計（C++）」課程的個人作業與上機練習，依照作業及 Lab 編號整理 C++ 原始碼和必要的測試輸入資料。

## 課程資訊

| 項目         | 內容                                                   |
| ------------ | ------------------------------------------------------ |
| 學校         | 國立臺灣海洋大學（National Taiwan Ocean University）   |
| 開課單位     | 電機資訊學院                                           |
| 課程名稱     | 基礎程式設計（C++）／Introduction to Programming (C++) |
| 課程代碼     | B60015SW                                               |
| 學期         | 115 學年度第 1 學期（Fall 2026）                       |
| 授課教師     | 曾韻華                                                 |
| 學分         | 3                                                      |
| 課程性質     | 選修                                                   |
| 課程合作計畫 | 臺灣大專院校人工智慧學程聯盟（TAICA）                  |

## 上機練習紀錄

以下為各 Lab 的學習主題與練習概述。

| Lab | 主題 | 練習內容 |
| --- | --- | --- |
| [Lab 1](./lab01/) | 初識 C++ 與基本輸出 | 輸出指定文字、使用 `cout` 印出三角形 |
| [Lab 2](./lab02/) | 常數與變數（Literals & Variables） | 計算 2×2 反矩陣、三科成績平均數與變異數 |
| [Lab 3](./lab03/) | 輸入輸出串流（IOStream） | 從檔案讀取矩形資料並計算面積與周長、格式化成績表 |
| [Lab 4](./lab04/) | 數學運算（Mathematical Operations） | 計算 ReLU／Sigmoid／Softsign 激活函數、恆星視星等差 |
| [Lab 5](./lab05/) | 條件判斷（Conditional Statements） | 驗證算式是否正確、依指令選擇輸出資訊 |
| [Lab 6](./lab06/) | 重複敘述（Repetition Statements） | 產生曼哈頓距離矩陣、統計對戰勝負與勝率 |
| [Lab 7](./lab07/) | 函式（Functions） | 模擬德州撲克下注回合、計算撲克牌組合數 |
| [Lab 9](./lab09/) | 字串處理（Strings） | 找出最長輸入字串、解析並計算字串算式 |
| [Lab 10](./lab10/) | 檔案輸入輸出（File I/O） | 統計文字檔內容、讀取 CSV 並計算 GPA |
| [Lab 11](./lab11/) | 成績統計與數字格式 | 計算成績平均、以不同進位制輸出統計資訊 |
| [Lab 12](./lab12/) | 指標（Pointers） | 找出陣列最小值與最大值、判斷回文 |
| [Lab 13](./lab13/) | 動態記憶體與結構 | 反向輸出並加總陣列、計算書籍平均價格 |

## 專案結構

```text
.
├── README.md
├── README.en.md
├── .gitignore
├── Homework1/
│   └── hw1.cpp
├── Homework2/
│   ├── HW2.cpp
│   └── maze.txt
├── lab01/
│   ├── lab1_1.cpp
│   └── lab1_2.cpp
├── lab02/
│   ├── lab2_1.cpp
│   └── lab2_2.cpp
├── lab03/
│   ├── data.txt
│   ├── lab3_1.cpp
│   └── lab3_2.cpp
├── lab04/
│   ├── lab4_1.cpp
│   └── lab4_2.cpp
├── lab05/
│   ├── lab5_1.cpp
│   └── lab5_2.cpp
├── lab06/
│   ├── lab6_1.cpp
│   └── lab6_2.cpp
├── lab07/
│   ├── input1.txt
│   ├── input2.txt
│   ├── input3.txt
│   ├── lab7_1.cpp
│   └── lab7_2.cpp
├── lab08/
│   ├── lab8_1.cpp
│   └── lab8_2.cpp
├── lab09/
│   ├── lab9_1.cpp
│   └── lab9_2.cpp
├── lab10/
│   ├── ex10-1-1.txt
│   ├── ex10-1.cpp
│   ├── ex10-2-1.csv
│   └── ex10-2.cpp
├── lab11/
│   ├── ex11-1.cpp
│   ├── ex11-2.cpp
│   └── scores.txt
├── lab12/
│   ├── ex12-1.cpp
│   └── ex12-2.cpp
└── lab13/
    ├── ex13-1.cpp
    └── ex13-2.cpp
```

## 開發環境與執行方式

- **語言：** C++
- **編輯器：** Visual Studio Code
- **作業系統：** macOS
- **編譯器：** Clang++ 或 G++（以下指令以 `g++` 為例）

在儲存庫根目錄編譯並執行：

```bash
g++ -std=c++17 lab01/lab1_1.cpp -o lab1_1
./lab1_1
```

## 參考資料

- Walter Savitch，*Problem Solving with C++*, Global Edition, 10th Edition（2018）。
- 課程提供之教材與上機練習。

## 聲明

本儲存庫為個人學習紀錄，並非學校的官方資源。為尊重智慧財產權，**不公開上傳課程原始 PDF 講義**。
