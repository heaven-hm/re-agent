/*
 * Project I.G.I. (2000) - ladder module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_LADDER_LADDER_H
#define IGI_LADDER_LADDER_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Ladder_ClimbTick(int32_t parameter1,int32_t parameter2);
void Ladder_Close(void);
void Ladder_Create(int32_t parameter1,uint32_t *parameter2);
void Ladder_Delete(int32_t parameter1);
void Ladder_DrawIcon(uint32_t parameter1,int32_t *parameter2);
void Ladder_GetOnTop(int32_t parameter1,int32_t parameter2);
void Ladder_GetUseKind(uint32_t parameter1,uint32_t *parameter2);
void Ladder_Open(void);
void Ladder_Use(int32_t parameter1,int32_t *parameter2);

#ifdef __cplusplus
}
#endif

#endif
