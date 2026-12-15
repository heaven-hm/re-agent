/*
 * Project I.G.I. (2000) - decompiled function 004387B0
 *
 * Name      : GunShotEffect_ParseArgs
 * Module    : weapon
 * Signature : uint32_t GunShotEffect_ParseArgs(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShotEffect_ParseArgs(uint32_t arg1, int32_t *arg2)
{
  char cVal1;
  int32_t iVal2;
  uint8_t * uPtr3;
  uint8_t uVal4;
  uint32_t uVal5;
  int32_t iVal6;
  char * cPtr7;
  char * cPtr8;
  long double fVal9;

  iVal2 = arg2[2];
  uPtr3 = (uint8_t *)*arg2;
  iVal6 = arg2[1];
  uVal4 = Script_GetArgInt(iVal6,iVal2);
  *uPtr3 = uVal4;
  uVal4 = Script_GetArgInt(iVal6,iVal2 + 1);
  uPtr3[1] = uVal4;
  cPtr8 = uPtr3 + 2;
  Script_GetArgString(iVal6,iVal2 + 2,cPtr8,0x18);
  Script_GetArgString(iVal6,iVal2 + 3,uPtr3 + 0x1a,0x18);
  fVal9 = (long double)Script_GetArgReal(iVal6,iVal2 + 4);
  *(float *)(uPtr3 + 0x54) = (float)(fVal9 * (long double)4096.0);
  Script_GetArgString(iVal6,iVal2 + 5,uPtr3 + 0x32,0x20);
  iVal6 = -1;
  cPtr7 = cPtr8;
  do {
    if (iVal6 == 0) break;
    iVal6 = iVal6 + -1;
    cVal1 = *cPtr7;
    cPtr7 = cPtr7 + 1;
  } while (cVal1 != '\0');
  if (iVal6 == -2) {
    *(uint32_t *)(uPtr3 + 0x58) = 0;
  }
  else {
    uVal5 = Game_AddTexture(cPtr8);
    *(uint32_t *)(uPtr3 + 0x58) = uVal5;
  }
  iVal6 = -1;
  cPtr8 = uPtr3 + 0x1a;
  do {
    if (iVal6 == 0) break;
    iVal6 = iVal6 + -1;
    cVal1 = *cPtr8;
    cPtr8 = cPtr8 + 1;
  } while (cVal1 != '\0');
  if (iVal6 == -2) {
    *(uint32_t *)(uPtr3 + 0x5c) = 0;
    arg2[3] = (iVal2 + 6) - arg2[2];
    return;
  }
  uVal5 = Game_AddTexture(uPtr3 + 0x1a);
  *(uint32_t *)(uPtr3 + 0x5c) = uVal5;
  arg2[3] = (iVal2 + 6) - arg2[2];
  return;
}
