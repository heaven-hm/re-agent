/*
 * Project I.G.I. (2000) - error module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_ERROR_ERROR_H
#define IGI_ERROR_ERROR_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Error_ResetHandlers(void);
void Error_SetExitHandler(uint32_t parameter1);
void Error_SetHandler(uint32_t parameter1);
void Error_SetMessageBoxHandler(uint32_t parameter1);
void Error_SetUnusedFlag(uint32_t parameter1);
void Error_SetUnusedHandler(uint32_t parameter1);
void Error_Show(uint32_t parameter1,uint8_t parameter2);

#ifdef __cplusplus
}
#endif

#endif
