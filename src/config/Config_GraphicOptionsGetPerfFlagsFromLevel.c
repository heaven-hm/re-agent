/*
 * Project I.G.I. (2000) - decompiled function 004055C0
 *
 * Name      : Config_GraphicOptionsGetPerfFlagsFromLevel
 * Module    : config
 * Signature : uint32_t Config_GraphicOptionsGetPerfFlagsFromLevel(uint32_t * out, uint32_t data, uint32_t args)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_GraphicOptionsGetPerfFlagsFromLevel(uint32_t * out, uint32_t data, uint32_t args)
{
  int32_t argInt;
  uint32_t * uintPtr2;
  uint32_t stackBytes_18 [2];
  double stackDouble_10;
  uint8_t * stackUintPtr_8;

  argInt = Script_GetArgInt(args,0);
  stackBytes_18[0] = (&globalData_00537b74)[argInt];
  argInt = Script_GetArgInt(args,0);
  stackDouble_10 = (double)(int32_t)(&globalData_00537b74)[argInt];
  stackUintPtr_8 = &globalData_00567c74;
  uintPtr2 = stackBytes_18;
  for (argInt = 6; argInt != 0; argInt = argInt + -1) {
    *out = *uintPtr2;
    uintPtr2 = uintPtr2 + 1;
    out = out + 1;
  }
  return 0;
}
