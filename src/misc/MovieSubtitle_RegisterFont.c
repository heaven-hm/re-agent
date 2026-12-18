/*
 * Project I.G.I. (2000) - decompiled function 004151E0
 *
 * Name      : MovieSubtitle_RegisterFont
 * Module    : misc
 * Signature : ScriptValue * MovieSubtitle_RegisterFont(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

ScriptValue * MovieSubtitle_RegisterFont(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t movie = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint32_t argInt;
  int32_t intValue2;
  uint8_t ** uintPtrPtr3;
  uint8_t * stackPtrArray_418 [6];
  uint8_t stackBytes_400 [1024];

  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(0));
  Script_GetArgString(args,1,stackBytes_400,0x400);
  Movie_SetFont((Movie *)(uintptr_t)(movie), (int)(argInt), (const char *)(uintptr_t)(stackBytes_400));
  stackPtrArray_418[0] = ((uint8_t *)igi_ptr((uintptr_t)(0x2)));
  stackPtrArray_418[2] = (uint8_t *)0x0;
  stackPtrArray_418[3] = ((uint8_t *)igi_ptr((uintptr_t)(0x40000000)));
  stackPtrArray_418[4] = &globalData_00567c74;
  uintPtrPtr3 = stackPtrArray_418;
  for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
    *out = *uintPtrPtr3;
    uintPtrPtr3 = uintPtrPtr3 + 1;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
