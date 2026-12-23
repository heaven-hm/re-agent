/*
 * Project I.G.I. (2000) - decompiled function 00407E30
 *
 * Name      : DefineQMaterial
 * Module    : script
 * Signature : uint32_t DefineQMaterial(uint32_t * out, uint32_t data, uint32_t args)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t DefineQMaterial(uint32_t * out, uint32_t data, uint32_t args)
{
  int32_t argInt;
  uint8_t ** uintPtrPtr2;
  long double argReal;
  uint8_t * stackPtrArray_18 [6];

  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(0));
  *(float *)(&globalData_00569210 + globalData_0053851c * 0x268) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(1));
  *(float *)(globalData_0053851c * 0x268 + 0x56921c) = (float)argReal;
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(args), (int)(2));
  *(float *)(globalData_0053851c * 0x268 + 0x569218) = (float)argReal;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(3));
  *(float *)(globalData_0053851c * 0x268 + 0x569224) = (float)argInt * 9.536743e-07;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(4));
  *(float *)(globalData_0053851c * 0x268 + 0x569228) = (float)argInt * 9.536743e-07;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(5));
  stackPtrArray_18[0] = (uint8_t *)0x1;
  stackPtrArray_18[2] = (uint8_t *)0x0;
  stackPtrArray_18[3] = (uint8_t *)0x3ff00000;
  stackPtrArray_18[4] = &globalData_00567c74;
  *(float *)(globalData_0053851c * 0x268 + 0x56922c) = (float)argInt * 9.536743e-07;
  uintPtrPtr2 = stackPtrArray_18;
  for (argInt = 6; argInt != 0; argInt = argInt + -1) {
    *out = *uintPtrPtr2;
    uintPtrPtr2 = uintPtrPtr2 + 1;
    out = out + 1;
  }
  return 0;
}
