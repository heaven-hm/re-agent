/*
 * Project I.G.I. (2000) - decompiled function 004387B0
 *
 * Name      : GunShotEffect_ParseArgs
 * Module    : weapon
 * Signature : void GunShotEffect_ParseArgs(void * dataPtr, ParseArg * parseArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShotEffect_ParseArgs(void * dataPtr, ParseArg * parseArg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(parseArg));
  char charValue1;
  int32_t intValue2;
  uint8_t * uintPtr3;
  uint8_t argInt;
  uint32_t uintValue5;
  int32_t intValue6;
  char * charPtr7;
  char * charPtr8;
  long double argReal;

  intValue2 = valueA[2];
  uintPtr3 = (uint8_t *)*valueA;
  intValue6 = valueA[1];
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue6), (int)(intValue2));
  *uintPtr3 = argInt;
  argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(intValue6), (int)(intValue2 + 1));
  uintPtr3[1] = argInt;
  charPtr8 = uintPtr3 + 2;
  Script_GetArgString(intValue6,intValue2 + 2,charPtr8,0x18);
  Script_GetArgString(intValue6,intValue2 + 3,uintPtr3 + 0x1a,0x18);
  argReal = (long double)Script_GetArgReal((ScriptArgs *)(uintptr_t)(intValue6), (int)(intValue2 + 4));
  *(float *)(uintPtr3 + 0x54) = (float)(argReal * (long double)4096.0);
  Script_GetArgString(intValue6,intValue2 + 5,uintPtr3 + 0x32,0x20);
  intValue6 = -1;
  charPtr7 = charPtr8;
  do {
    if (intValue6 == 0) break;
    intValue6 = intValue6 + -1;
    charValue1 = *charPtr7;
    charPtr7 = charPtr7 + 1;
  } while (charValue1 != '\0');
  if (intValue6 == -2) {
    *(uint32_t *)(uintPtr3 + 0x58) = 0;
  }
  else {
    uintValue5 = Game_AddTexture((const char *)(uintptr_t)(charPtr8));
    *(uint32_t *)(uintPtr3 + 0x58) = uintValue5;
  }
  intValue6 = -1;
  charPtr8 = uintPtr3 + 0x1a;
  do {
    if (intValue6 == 0) break;
    intValue6 = intValue6 + -1;
    charValue1 = *charPtr8;
    charPtr8 = charPtr8 + 1;
  } while (charValue1 != '\0');
  if (intValue6 == -2) {
    *(uint32_t *)(uintPtr3 + 0x5c) = 0;
    valueA[3] = (intValue2 + 6) - valueA[2];
    return;
  }
  uintValue5 = Game_AddTexture((const char *)(uintptr_t)(uintPtr3 + 0x1a));
  *(uint32_t *)(uintPtr3 + 0x5c) = uintValue5;
  valueA[3] = (intValue2 + 6) - valueA[2];
  return;

}
