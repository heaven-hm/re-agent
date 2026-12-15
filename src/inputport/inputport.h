/*
 * Project I.G.I. (2000) - inputport module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_INPUTPORT_INPUTPORT_H
#define IGI_INPUTPORT_INPUTPORT_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void InputPort_Init(void);
void InputPort_InputHandler(int32_t arg1);
void InputPort_LoadParameters(uint32_t arg1);
void InputPort_New(uint32_t arg1);
void InputPort_ResetUnused(void);
void InputPort_Setup(int32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t arg4, uint32_t arg5,uint32_t arg6,uint32_t arg7,uint32_t arg8, uint32_t arg9,uint32_t arg10,uint32_t arg11,uint32_t arg12, uint32_t arg13,uint32_t arg14,uint32_t arg15,uint32_t arg16 );
void InputPort_Shutdown(void);

#ifdef __cplusplus
}
#endif

#endif
