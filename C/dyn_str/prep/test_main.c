⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⌫⁑⌫⁑⌫⁑⌫⁑⌫⁑⌫⏳int total_tests = 0;
    int passed_tests = 0;

    printf⋈(COLOR_YELLOW ⋈"Dynamic String Library Test Suite" COLOR_RESET ⋈"\n");⮝⮝⮝⮝⮝⮝
⮝#include <stdlib.h>
#include <string.h>
#include "dyn_str.h"

#define COLOR_GREEN     ⋉"\033⋉[1;32m⋉"
#define COLOR_RED       ⋉"\033⋉[1;31m⋉"
#define COLOR_YELLOW    ⋉"\033⋉[1;33m⋉"
#define COLOR_BLUE      ⋉"\033⋉[1;34m⋉"
#define COLOR_RESET     ⋉"\033⋉[0m⋉"⏳

⮟⮟⮟⮟⮟⮟⮟⮟
⮝    printf("Testing all functions in dyn_str.h\n\n");

    // ========================⧉========================⁂⧉========================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Initialization Functions");⮟⮟
    dyn_str s1, s2, s3, s4, s5;
    int result;

    

    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝// Clean up remaining strings⮟⮟
    ds_fr⁑e⁑e(&s1);
    ds_fr⁑e⁑e(&s2);
    ds_fr⁑e⁑e(&s3);
    ds_fr⁑e⁑e(&s4);
    ds_fr⁑e⁑e(&s5);
    
    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝// Print summary⮟⮟
    printf("\n" COLOR_YELLOW "=== Test Summary ===" COLOR_RESET "\n");
    printf("Total tests: %d\n", total_tests);
    printf("Passed: %d\n", passed_tests);
    printf("Failed: %d\n", total_tests - passed_tests);
    
    if (passed_tests == total_tests) ⋈{

    ⮝        printf(COLOR_GREEN "All tests passed! " COLOR_RESET "\n");
        return 0;
    ✎} else ⋉{
        printf(COLOR_RED "Some tests failed! " COLOR_RESET "\n");
        return 1;⏳⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⮝⏳#define TEST_PASSED 1
#define TEST_FAILED 0

#define VALIDATE(cond, text) { \
        const bool VALIDATE_result = (cond); \
        print_test_result(text, VALIDATE_result); \
        total_tests++; \
        if (VALIDATE_result) \
            passed_tests++; }⮝⮝⮝⮝⮝⮞⮞⮞⮞⮞⮞⮞✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ⮟⮜✎ ✎ ✎ ✎ ✎ ✎ ✎ ⮟⮜✎ ✎ ⮟⮜✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ⮟⮜✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ✎ ⮟


// Helper function to print test results
void print_test_result(const char* test_name, int result) {⁑}⮜

⮝
    if (result == TEST_PASSED) {⁑}⮜

    ⮝       printf(COLOR_GREEN "%s: PASSED" COLOR_RESET "\n", test_name);
    ✎} else {⁑}⌫
        printf(COLOR_RED "%s: FAILED" COLOR_RESET "\n", test_name);⏳⮟⮟


// Helper function to print section headers
void print_section_header(const char* section_name) {⁑}⮜

⮝    printf("\n" COLOR_BLUE "=== %s ===" COLOR_RESET "\n", section_name);⏳⮟


// callback helper for iterator func
static b8 line_counter_callback(const char* line, size_t len, void* user_data) {⁑}⮜

⮝    int* count = (int*)user_data;
    (*count)++;
    return true;⏳⮟


⮟⮟⮟⮟⮟⮟⮟⮟⮟⮟⮟⮟⮟⮟⮟⮟⮟    ⏳VALIDATE(ds_init(&s1) == AT_SUCCESS && s1.magic == 0xDEADBEEF && s1.cap == 4096 && s1.len == 0, "ds_init")
    VALIDATE(ds_init_s(&s2, 100) == AT_SUCCESS && s2.magic == 0xDEADBEEF && s2.cap >= 100 && s2.len == 0, "ds_init_s")
    result = ds_from_c_str(&s3, "Hello, World!");
    VALIDATE(result == AT_SUCCESS && s3.magic == 0xDEADBEEF && s3.len == 13 && strcmp(s3.data, "Hello, World!") == 0, 
        "ds_from_c_str");⏳
    
    FILE* test_file = fopen("test_file.txt", "w");
    if (test_file) {⁑}⮜

    ⮝        fputs("File content test", test_file);
        fclose(test_file);
        
        test_file = fopen("test_file.txt", "r");
        result = ds_from_file(&s4, test_file);
        fclose(test_file);
        remove("test_file.txt");
        
        VALIDATE(result == AT_SUCCESS && s4.magic == 0xDEADBEEF && strcmp(s4.data, "File content test") == 0,
            "ds_from_file");⏳
    ✎} else {⁑}⌫
        printf(COLOR_RED "Could not create test file for ds_from_file test" COLOR_RESET "\n");
        total_tests++;⮟⏳

    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Free and Clear Functions");⮟⮟
    VALIDATE(ds_clear(&s3) == AT_SUCCESS && s3.len == 0 && s3.data[0] == '\0', "ds_clear")
    VALIDATE(ds_fr⁑e⁑e(&s1) == AT_SUCCESS && s1.magic == 0 && s1.data == NULL, "ds_fr⁑e⁑e")
    
    ds_init(&s1);
    ds_from_c_str(&s3, "Test string");
    
    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Append Functions");⮟⮟
    result = ds_append_str(&s1, "Hello");
    if (result == AT_SUCCESS && strcmp(s1.data, "Hello") == 0) {⁑}⮜

    ⮝        result = ds_append_str(&s1, ", World!");
        VALIDATE(result == AT_SUCCESS && strcmp(s1.data, "Hello, World!") == 0, "ds_append_str")
    ✎} else {⁑}⌫
        print_test_result("ds_append_str", TEST_FAILED);
        total_tests++;⮟⏳
    
    result = ds_append_char(&s1, '!');
    VALIDATE(result == AT_SUCCESS && strcmp(s1.data, "Hello, World!!") == 0, "ds_append_char")
    
    int needed_space;
    result = ds_append_fmt(&s1, &needed_space, " Number: %d", 42);
    VALIDATE(result == AT_SUCCESS && strstr(s1.data, "Number: 42") != NULL, "ds_append_fmt");

    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Remove and Insert Functions");⮟⮟
    result = ds_remove_range(&s1, 5, 7);
    VALIDATE(result == AT_SUCCESS && strcmp(s1.data, "Hello!! Number: 42") == 0, "ds_remove_range")
    
    result = ds_insert_str(&s1, 5, ", World!");
    VALIDATE(result == AT_SUCCESS && strcmp(s1.data, "Hello, World!!! Number: 42") == 0, "ds_insert_str")
    
    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Comparison Functions");⮟⮟
    dyn_str comp1, comp2;
    ds_from_c_str(&comp1, "apple");
    ds_from_c_str(&comp2, "banana");
    
    VALIDATE(ds_compare(&comp1, &comp2) < 0, "ds_compare (less than)")
    VALIDATE(ds_compare(&comp2, &comp1) > 0, "ds_compare (greater than)");
    
    ds_clear(&comp2);
    ds_append_str(&comp2, "apple");
    VALIDATE(ds_compare(&comp1, &comp2) == 0, "ds_compare (equal)");
    VALIDATE(ds_compare_cstr(&comp1, "apple") == 0, "ds_compare_cstr");
    
    ds_fr⁑e⁑e(&comp1);
    ds_fr⁑e⁑e(&comp2);

    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Search Functions");⮟⮟
    dyn_str search_str;
    ds_from_c_str(&search_str, "The quick brown fox jumps over the lazy dog");
    
    VALIDATE(ds_find_char(&search_str, 'q', 0) == 4, "ds_find_char");
    VALIDATE(ds_find_str(&search_str, "brown", 0) == 10, "ds_find_str");
    VALIDATE(ds_find_last_char(&search_str, 'o') == 41, "ds_find_last_char");
    VALIDATE(ds_find_last_str(&search_str, "the") == 31, "ds_find_last_str");
    
    ds_fr⁑e⁑e(&search_str);
    
    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Substring Functions");⮟⮟
    dyn_str source, substr;
    ds_from_c_str(&source, "Hello, World!");
    
    result = ds_substring(&source, 7, 5, &substr);
    VALIDATE(result == AT_SUCCESS && strcmp(substr.data, "World") == 0, "ds_substring");
    ds_fr⁑e⁑e(&substr);
    
    result = ds_substring_from(&source, 7, &substr);
    VALIDATE(result == AT_SUCCESS && strcmp(substr.data, "World!") == 0, "ds_substring_from");
    
    ds_fr⁑e⁑e(&source);
    ds_fr⁑e⁑e(&substr);
    
    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Transformation Functions");⮟⮟
    dyn_str transform;
    ds_from_c_str(&transform, "Hello World!");
    
    result = ds_to_lower⁑c⁑a⁑s⁑e(&transform);
    VALIDATE(result == AT_SUCCESS && strcmp(transform.data, "hello world!") == 0, "ds_to_lowercase");
    
    result = ds_to_upper⁑c⁑a⁑s⁑e(&transform);
    VALIDATE(result == AT_SUCCESS && strcmp(transform.data, "HELLO WORLD!") == 0, "ds_to_uppercase");
    
    ds_cle⁑a⁑r(&transform);
    ds_app⁑e⁑n⁑d⁑_str(&transform, "abcde");
    result = ds_rever⁑s⁑e(&transform);
    VALIDATE(result == AT_SUCCESS && strcmp(transform.data, "edcba") == 0, "ds_reverse");
    
    ds_fr⁑e⁑e(&transform);

    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Trim Functions");⮟⮟
    dyn_str trim_str;
    ds_from_c_str(&trim_str, "   Hello World!   ");
    
    result = ds_trim(&trim_str);
    VALIDATE(result == AT_SUCCESS && strcmp(trim_str.data, "Hello World!") == 0, "ds_trim")
    
    ds_clear(&trim_str);
    ds_append_str(&trim_str, "   Hello");
    result = ds_trim_start(&trim_str);
    VALIDATE(result == AT_SUCCESS && strcmp(trim_str.data, "Hello") == 0, "ds_trim_start");
    
    ds_clear(&trim_str);
    ds_append_str(&trim_str, "Hello   ");
    result = ds_trim_end(&trim_str);
    VALIDATE(result == AT_SUCCESS && strcmp(trim_str.data, "Hello") == 0, "ds_trim_end");
    
    ds_fr⁑e⁑e(&trim_str);
    
    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Replacement Functions");⮟⮟
    dyn_str replace_str;
    ds_from_c_str(&replace_str, "I like apples and apples are good");
    
    result = ds_replace(&replace_str, "apples", "oranges");
    VALIDATE(result == AT_SUCCESS && strcmp(replace_str.data, "I like oranges and oranges are good") == 0,
        "ds_replace");
    
    result = ds_replace_range(&replace_str, 7, 7, "bananas");
    VALIDATE(result == AT_SUCCESS && strcmp(replace_str.data, "I like bananas and oranges are good") == 0,
        "ds_replace_range");
    
    result = ds_replace_char(&replace_str, 'a', 'A');
    VALIDATE(result == AT_SUCCESS && strstr(replace_str.data, "A") != NULL, "ds_replace_char");
    
    ds_fr⁑e⁑e(&replace_str);
    
    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Conversion Functions");⮟⮟
    dyn_str conv_str;
    int int_result;
    double double_result;
    
    ds_from_c_str(&conv_str, "42");
    result = ds_to_int(&conv_str, &int_result);
    VALIDATE(result == AT_SUCCESS && int_result == 42, "ds_to_int");
    
    ds_clear(&conv_str);
    ds_append_str(&conv_str, "3.14159");
    result = ds_to_double(&conv_str, &double_result);
    VALIDATE(result == AT_SUCCESS && double_result > 3.14 && double_result < 3.15, "ds_to_double");
    
    ds_free(&conv_str);
    
    ⧉// ========================================================================⁂
    ⧉// ========================================================================⁂
    ⮝
    ⮝print_section_header("Utility Functions");⮟⮟
    dyn_str util_str;
    ds_from_c_str(&util_str, "Hello World");
    
    VALIDATE(ds_starts_with(&util_str, "Hello") == true, "ds_starts_with");
    VALIDATE(ds_ends_with(&util_str, "World") == true, "ds_ends_with");
    VALIDATE(ds_contains(&util_str, "lo Wo") == true, "ds_contains");
    VALIDATE(ds_char_at(&util_str, 4) == 'o', "ds_char_at");
    
    dyn_str lines_str;
    ds_from_c_str(&lines_str, "Line 1\nLine 2\nLine 3");
    
    int line_count = 0;
    i32 callback_result = ds_iterate_lines(&lines_str, line_counter_callback, &line_count);
    VALIDATE(callback_result == AT_SUCCESS && line_count == 3, "ds_iterate_lines");
    
    size_t old_cap = util_str.cap;
    result = ds_ensure(&util_str, 1000);
    VALIDATE(result == AT_SUCCESS && util_str.cap > old_cap, "ds_ensure");
    
    ds_free(&util_str);
    ds_free(&lines_str);
    