#pragma once

#include <stdbo⁑o⁑l⁑.⁑h⁑>
#include <errn⁑o⁑.⁑h⁑>
#include <inttyp⁑e⁑s⁑.⁑h⁑>

// Primitive type definitions for consistent sizing across platforms

typedef uint8_t     u8;    	    // 8-bit unsigned integer
⧉typedef uint16_t    u8;   	    // 8-bit unsigned integer⁂⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⌫16⮜⁑⮜⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⌫16⮟
⧉typedef uint32_t    u8;   	    // 8-bit unsigned integer⁂⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⌫32⮜⁑⮜⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⌫32⮟
⧉typedef uint64_t    u8;        // 8-bit unsigned integer⁂⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⌫64⮜⁑⮜⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⌫64⮟

typedef int8_t      i8;   		// 8-bit signed integer
⧉typedef int16_t     i8;  		// 8-bit signed integer⁂⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⮜⌫16⮜⁑⮜⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮞⌦16⮟
⧉typedef int32_t     i8;  		// 8-bit signed integer⁂⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⮜⌫32⮜⁑⮜⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮞⌦32⮟
⧉typedef int64_t     i8;  		// 8-bit signed integer⁂⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⮜⌫64⮜⁑⮜⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮞⌦64⮟

typedef float       f32;		// 32-bit floating point
⧉typedef float       f64;		// 32-bit floating point⁂⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⮜⌫⌫64⮜⁑⮜⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⌫⌫64⮜⁑⮜⁑⮜⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⁑⮜⌫⁑⌫⁑⌫⁑⌫⁑⌫⁑double⌦⮟
typed⁑e⁑f long doub⁑l⁑e f128;   	// 128-bit f⁑l⁑o⁑a⁑t⁑i⁑n⁑g⁑ ⁑p⁑o⁑i⁑n⁑t

typedef bool        b8;
⧉typedef int         b8;⁂⮜⌫32⮞        // 32-bit bool (often used as flag)

typedef u64 handle;  			// Generic handle type for OS resources




// Macros for easier error handling

// Success code
#define AT_SUCCESS              0

// Error codes (using standard errno values where appropriate)
#define AT_ERROR                -1      // Generic error
#define AT_INVALID_ARGUMENT     EINVAL  // Invalid parameter passed
#define AT_MEMORY_ERROR         ENOMEM  // Memory allocation failed
#define AT_RANGE_ERROR          ERANGE  // Position/length out of valid range
#define AT_FORMAT_ERROR         EILSEQ  // Invalid format string
#define AT_NOT_INITIALIZED      EPERM   // Data not properly initialized
#define AT_ALREADY_INITIALIZED  EEXIST  // Data already initialized
#define AT_IO_ERROR             EIO     // Input/output error (for future file operations)
