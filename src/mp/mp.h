/*
 * Project I.G.I. (2000) - mp module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_MP_MP_H
#define IGI_MP_MP_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void Mp5sd_Close(void);
void Mp5sd_Config(uint32_t parameter1,uint32_t *parameter2);
void Mp5sd_Create(int32_t parameter1,uint32_t parameter2);
void Mp5sd_Open(void);
void Mp5sd_Unzoom(int32_t parameter1);
void Mp5sd_Use(int32_t parameter1,float parameter2);

#ifdef __cplusplus
}
#endif

#endif
