/*
 * Project I.G.I. (2000) - ladder module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_LADDER_LADDER_H
#define IGI_LADDER_LADDER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t Ladder_ClimbTick();
void Ladder_Close(void);
void Ladder_Create(Ladder * ladder, MagicCreateArg * magicCreateArg);
void Ladder_Delete(Ladder * ladder);
void Ladder_DrawIcon(Ladder * ladder, Task ** taskPtr);
uint32_t Ladder_GetOnTop();
void Ladder_GetUseKind(Ladder * ladder, int * intPtr);
void Ladder_Open(void);
void Ladder_Use(Ladder * ladder, UseQuery * useQuery);
#ifdef __cplusplus
}
#endif

#endif
