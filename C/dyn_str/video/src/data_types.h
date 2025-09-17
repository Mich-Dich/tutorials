#pragma once

#include <stdbool.h>
#include <errno.h>
#include <inttypes.h>

// Primitive type definitions for consistent sizing across platforms

typedef uint8_t     u8;    	    // 8-bit unsigned integer
typedef uint16_t    u16;   	    // 16-bit unsigned integer
typedef uint32_t    u32;   	    // 32-bit unsigned integer
typedef uint64_t    u64;        // 64-bit unsigned integer

typedef int8_t      i8;   		// 8-bit signed integer
typedef int16_t     i16;  		// 16-bit signed integer
typedef int32_t     i32;  		// 32-bit signed integer
typedef int64_t     i64;  		// 64-bit signed integer

typedef float       f32;		// 32-bit floating point
typedef double      f64;		// 64-bit floating point
typedef long double f128;   	// 128-bit floating point

typedef bool        b8;
typedef int         b32;        // 32-bit bool (often used as flag)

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
