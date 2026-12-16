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
void InputPort_InputHandler(InputState * arg1);
Task * InputPort_New(Task * arg1);
void InputPort_ResetUnused(void);
void InputPort_Run(Task * t);
void InputPort_Setup(int arg1, int arg2, InputBinding * arg3, int arg4, float arg5, float arg6, float arg7, float arg8, float arg9, float arg10, float arg11, float arg12, float arg13, float arg14, float arg15, float arg16);
void InputPort_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
