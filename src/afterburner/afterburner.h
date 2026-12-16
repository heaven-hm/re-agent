/*
 * Project I.G.I. (2000) - afterburner module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_AFTERBURNER_AFTERBURNER_H
#define IGI_AFTERBURNER_AFTERBURNER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Afterburner_Close(void);
void Afterburner_Create(Part * o, MagicCreateArg * arg2);
void Afterburner_Draw(Part * o);
void Afterburner_DrawPrim(Prim * p);
void Afterburner_Init(void);
void Afterburner_Move(Part * o, PartMoveArg * a);
void Afterburner_Run(Part * o);
#ifdef __cplusplus
}
#endif

#endif
