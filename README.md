# SimpleAntiCheat
A simple idea to make cheaters think deeper.

I made a simple C++ app to earn $1 just by pressing "F". But there's a problem: the main variable *balance* is stored directly in the code. Anyone with *Cheat Engine* can find *balance* in memory and change it.

I introduced a variable *count*, which changes every time by 31, along with the main variable *balance*. If the ratio of count and 31 doesn't equal balance, the app shows a message:

```You have been blocked. Try another way```

# How to run
1. Open **Developer command prompt for VS**
2. Navigate to the folder containing `main.cpp` using `cd`
3. ```cl main.cpp```
4. Run *main.exe*

<img width="1177" height="589" alt="1" src="https://github.com/user-attachments/assets/d0f72297-ae99-4901-b981-de2d6277ed3e" />
<img width="1570" height="959" alt="2" src="https://github.com/user-attachments/assets/6283df93-9df0-4f6d-999a-aa5ed3629eb6"
/><img width="870" height="234" alt="Снимок экрана 2026-05-18 163457" src="https://github.com/user-attachments/assets/648ce392-3cc7-408e-a94e-80f1bea675a3" />


