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

void Glass_Blast(Glass * glass, BlastArg * blastArg);
void Glass_Close(void);
void Glass_Create(Glass * glass, MagicCreateArg * magicCreateArg);
void Glass_Delete(Glass * glass);
uint16_t Glass_GetType();
void Glass_Hit(Glass * glass, HitArg * hitArg);
void Glass_Open(void);
void Glass_Run(Glass * glass);
void Glass_Touch(Glass * glass, TouchArg * touchArg);
#ifdef __cplusplus
}
#endif

#endif
