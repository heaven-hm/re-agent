/*
 * Project I.G.I. (2000) - inputport module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_INPUTPORT_INPUTPORT_H
#define IGI_INPUTPORT_INPUTPORT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void InputPort_Init(void);
void InputPort_InputHandler(int32_t parameter1);
void InputPort_LoadParameters(uint32_t parameter1);
void InputPort_New(uint32_t parameter1);
void InputPort_ResetUnused(void);
void InputPort_Setup(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10,uint32_t parameter11,uint32_t parameter12, uint32_t parameter13,uint32_t parameter14,uint32_t parameter15,uint32_t parameter16 );
void InputPort_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
