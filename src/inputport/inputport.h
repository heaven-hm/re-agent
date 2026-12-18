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
void InputPort_InputHandler(InputState * inputState);
Task * InputPort_New(Task * task);
void InputPort_ResetUnused(void);
void InputPort_Run(Task * task2);
void InputPort_Setup(int intValue, int intValue2, InputBinding * inputBinding, int intValue3, float floatValue, float floatValue2, float floatValue3, float floatValue4, float floatValue5, float floatValue6, float floatValue7, float floatValue8, float floatValue9, float floatValue10, float floatValue11, float floatValue12);
void InputPort_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
