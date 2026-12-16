/*
 * Project I.G.I. (2000) - glass module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_GLASS_GLASS_H
#define IGI_GLASS_GLASS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Glass_Blast(Glass * g, BlastArg * arg2);
void Glass_Close(void);
void Glass_Create(Glass * g, MagicCreateArg * arg2);
void Glass_Delete(Glass * g);
uint16_t Glass_GetType();
void Glass_Hit(Glass * g, HitArg * arg2);
void Glass_Open(void);
void Glass_Run(Glass * g);
void Glass_Touch(Glass * g, TouchArg * arg2);
#ifdef __cplusplus
}
#endif

#endif
