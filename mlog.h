/*
A macro-only logging library.

Use the -ffile-prefix-map=${<CWD>}/=/ compile option to have shorter paths in
the log.

@author focusfail
*/

#ifndef MACRO_LOGS_H
#define MACRO_LOGS_H

#ifndef MACRO_LOG_LEVEL
#define MACRO_LOG_LEVEL 3
#endif // MACRO_LOG_LEVEL

#define MACRO_STR_DEBUG "debug"
#define MACRO_STR_ERROR "error"
#define MACRO_STR_INFO "info"
#define MACRO_STR_WARN "warn"

#define MACRO_ERROR_LEVEL 0
#define MACRO_WARN_LEVEL 1
#define MACRO_INFO_LEVEL 2
#define MACRO_DEBUG_LEVEL 3

#ifdef MACRO_LOGS_NO_COLORS
#define ASCII_RESET
#define ASCII_ERROR
#define ASCII_DEBUG
#define ASCII_INFO
#define ASCII_WARN
#else
#define ASCII_RESET "\e[0m"
#define ASCII_ERROR "\e[0;31m"
#define ASCII_DEBUG "\e[0;36m"
#define ASCII_INFO "\e[0;32m"
#define ASCII_WARN "\e[0;33m"
#endif // MACRO_LOGS_NO_COLORS

#include <stdio.h>

#define LOG_MESSAGE(level_str, file, line, fmt, ...)                           \
    do {                                                                       \
        fprintf(stderr, "[%s:%s:%d] ", level_str, file, line);                 \
        fprintf(stderr, fmt, ##__VA_ARGS__);                                   \
        fprintf(stderr, "\n");                                                 \
    } while (0)

#if MACRO_LOG_LEVEL < MACRO_ERROR_LEVEL
#define LOG_ERROR(fmt, ...)
#else
#define LOG_ERROR(fmt, ...)                                                    \
    LOG_MESSAGE(ASCII_ERROR MACRO_STR_ERROR ASCII_RESET, __BASE_FILE__,        \
                __LINE__, fmt, ##__VA_ARGS__)
#endif // MACRO_LOG_LEVEL < LOG_ERROR_LEVEL

#if MACRO_LOG_LEVEL < MACRO_DEBUG_LEVEL
#define LOG_DEBUG(fmt, ...)
#else
#define LOG_DEBUG(fmt, ...)                                                    \
    LOG_MESSAGE(ASCII_DEBUG MACRO_STR_DEBUG ASCII_RESET, __BASE_FILE__,        \
                __LINE__, fmt, ##__VA_ARGS__)
#endif // MACRO_LOG_LEVEL < LOG_DEBUG_LEVEL

#if MACRO_LOG_LEVEL < MACRO_INFO_LEVEL
#define LOG_INFO(fmt, ...)
#else
#define LOG_INFO(fmt, ...)                                                     \
    LOG_MESSAGE(ASCII_INFO MACRO_STR_INFO ASCII_RESET, __BASE_FILE__,          \
                __LINE__, fmt, ##__VA_ARGS__)
#endif // MACRO_LOG_LEVEL < LOG_INFO_LEVEL

#if MACRO_LOG_LEVEL < MACRO_WARN_LEVEL
#define LOG_WARN(fmt, ...)
#else
#define LOG_WARN(fmt, ...)                                                     \
    LOG_MESSAGE(ASCII_WARN MACRO_STR_WARN ASCII_RESET, __BASE_FILE__,          \
                __LINE__, fmt, ##__VA_ARGS__)
#endif // MACRO_LOG_LEVEL < LOG_WARN_LEVEL

#endif // MACRO_LOGS_H
