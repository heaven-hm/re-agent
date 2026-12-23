/*
 * Project I.G.I. (2000) - error module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_ERROR_ERROR_H
#define IGI_ERROR_ERROR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Error_ResetHandlers(void);
uint32_t Error_SetExitHandler();
uint32_t Error_SetHandler();
uint32_t Error_SetMessageBoxHandler();
void Error_SetUnusedFlag(int intValue);
uint32_t Error_SetUnusedHandler(void * dataPtr);
void Error_Show(const char * fmt, ...);
#ifdef __cplusplus
}
#endif

#endif
