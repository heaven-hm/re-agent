/*
 * Project I.G.I. (2000) - decompiled function 00433030
 *
 * Name      : Heli_ParseConfig
 * Module    : vehicle
 * Signature : uint32_t Heli_ParseConfig(int32_t arg1, int32_t *arg2, uint32_t *arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

uint32_t Heli_ParseConfig(int32_t arg1, int32_t *arg2, uint32_t *arg3)
{
  uint32_t uVal1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;

  uVal1 = arg3;
  Vehicle_ParseConfig(arg1,arg2,arg3);
  iVal2 = *arg2;
  *arg2 = iVal2 + 1;
  iVal2 = Script_GetArgInt(arg3,iVal2);
  iVal4 = 0;
  *(int32_t *)(arg1 + 0x118) = iVal2;
  if (0 < iVal2) {
    arg3 = (uint32_t *)(arg1 + 0x11c);
    do {
      iVal2 = *arg2;
      *arg2 = iVal2 + 1;
      uVal3 = Script_GetArgInt(uVal1,iVal2);
      iVal4 = iVal4 + 1;
      *arg3 = uVal3;
      arg3 = arg3 + 1;
    } while (iVal4 < *(int32_t *)(arg1 + 0x118));
  }
  iVal2 = *arg2;
  *arg2 = iVal2 + 1;
  iVal2 = Script_GetArgInt(uVal1,iVal2);
  iVal4 = 0;
  *(int32_t *)(arg1 + 0x150) = iVal2;
  if (0 < iVal2) {
    arg3 = (uint32_t *)(arg1 + 0x128);
    do {
      iVal2 = *arg2;
      *arg2 = iVal2 + 1;
      uVal3 = Script_GetArgInt(uVal1,iVal2);
      iVal4 = iVal4 + 1;
      *arg3 = uVal3;
      arg3 = arg3 + 1;
    } while (iVal4 < *(int32_t *)(arg1 + 0x150));
  }
  return;
}
