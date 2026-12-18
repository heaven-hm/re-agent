/*
 * Project I.G.I. (2000) - keys module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_KEYS_KEYS_H
#define IGI_KEYS_KEYS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Keys_Clear(void);
int Keys_GetCount(void);
void Keys_Install(void);
int Keys_Pop(void);
void Keys_Push(int intValue);
void Keys_Uninstall(void);
int Keys_WndProc(void * dataPtr, unsigned msg, int intValue);
#ifdef __cplusplus
}
#endif

#endif
