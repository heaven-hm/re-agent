/*
 * Project I.G.I. (2000) - glass module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_GLASS_GLASS_H
#define IGI_GLASS_GLASS_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Glass_Blast(int32_t parameter1,int32_t parameter2);
void Glass_Close(void);
void Glass_Create(int32_t parameter1,uint32_t *parameter2);
void Glass_Delete(int32_t parameter1);
uint16_t Glass_GetType(void);
void Glass_Hit(int32_t parameter1,uint32_t *parameter2);
void Glass_Open(void);
void Glass_Run(int32_t parameter1);
void Glass_Touch(int32_t parameter1,int32_t *parameter2);

#ifdef __cplusplus
}
#endif

#endif
