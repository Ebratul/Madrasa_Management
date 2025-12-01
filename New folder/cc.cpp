#include <iostream>
#include <string>

// ফাংশন: দুটি পূর্ণসংখ্যার যোগফল নির্ণয় করে
int add(int a, int b) {
    return a + b;
}

// ফাংশন: দুটি পূর্ণসংখ্যার বিয়োগফল নির্ণয় করে
int subtract(int a, int b) {
    return a - b;
}

int main() {
    // 1. ভ্যারিয়েবল ডিক্লেয়ারেশন
    int num1, num2;
    
    // 2. ব্যবহারকারীর কাছ থেকে ইনপুট নেওয়া
    std::cout << "প্রথম সংখ্যাটি লিখুন: ";
    // স্ট্যান্ডার্ড ইনপুট স্ট্রিম (stdin) থেকে num1 এ ডেটা নেওয়া হচ্ছে
    std::cin >> num1; 

    std::cout << "দ্বিতীয় সংখ্যাটি লিখুন: ";
    // স্ট্যান্ডার্ড ইনপুট স্ট্রিম (stdin) থেকে num2 এ ডেটা নেওয়া হচ্ছে
    std::cin >> num2;

    std::cout << "\n--- ফলাফল ---" << std::endl;

    // 3. ফাংশন কল করা এবং ফলাফল প্রিন্ট করা
    int sum_result = add(num1, num2);
    std::cout << num1 << " + " << num2 << " = " << sum_result << std::endl;

    int diff_result = subtract(num1, num2);
    std::cout << num1 << " - " << num2 << " = " << diff_result << std::endl;
    
    // 4. প্রোগ্রাম সফলভাবে শেষ করার জন্য 0 রিটার্ন করা
    return 0;
}