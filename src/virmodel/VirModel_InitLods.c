/*
 * Project I.G.I. (2000) - decompiled function 004CED50
 *
 * Name      : VirModel_InitLods
 * Module    : virmodel
 * Signature : void VirModel_InitLods(int32_t *parameter1)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

void VirModel_InitLods(int32_t *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t *pointerValue5;
  uint16_t *unsignedPointer6;
  char *codePointer7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  char *codePointer10;
  char acStackY_bc [128];
  uint32_t localValue_24;
  char localValue_20 [32];

  unsignedValue3 = 0xffffffff;
  parameter1[9] = 0;
  pointerValue5 = parameter1 + 5;
  do {
    pointerValue9 = pointerValue5;
    if (unsignedValue3 == 0) break;
    unsignedValue3 = unsignedValue3 - 1;
    pointerValue9 = (int32_t *)((int32_t)pointerValue5 + 1);
    integerValue8 = *pointerValue5;
    pointerValue5 = pointerValue9;
  } while ((char)integerValue8 != '\0');
  unsignedValue3 = ~unsignedValue3;
  codePointer7 = (char *)((int32_t)pointerValue9 - unsignedValue3);
  codePointer10 = localValue_20;
  for (unsignedValue4 = unsignedValue3 >> 2; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *(uint32_t *)codePointer10 = *(uint32_t *)codePointer7;
    codePointer7 = codePointer7 + 4;
    codePointer10 = codePointer10 + 4;
  }
  for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
    *codePointer10 = *codePointer7;
    codePointer7 = codePointer7 + 1;
    codePointer10 = codePointer10 + 1;
  }
  Unresolved_004A5BB0(localValue_20,string_johan_0053c918);
  localValue_24 = 0;
  integerValue8 = 1;
  unsignedPointer6 = (uint16_t *)((int32_t)parameter1 + 0x3e);
  pointerValue5 = parameter1;
  do {
    *unsignedPointer6 = (int16_t)(100 / (int64_t)(integerValue8 * integerValue8));
    integerValue2 = ModelLod_Find(localValue_20);
    *pointerValue5 = integerValue2;
    if (integerValue2 == 0) {
      *(uint16_t *)(parameter1 + 0xf) = (uint16_t)localValue_24;
      return;
    }
    unsignedValue3 = 0xffffffff;
    unsignedPointer6 = unsignedPointer6 + 1;
    codePointer7 = localValue_20;
    do {
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer7 + 1;
    } while (characterValue1 != '\0');
    pointerValue5 = pointerValue5 + 1;
    unsignedValue4 = 0xffffffff;
    codePointer7 = localValue_20;
    do {
      if (unsignedValue4 == 0) break;
      unsignedValue4 = unsignedValue4 - 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer7 + 1;
    } while (characterValue1 != '\0');
    integerValue2 = localValue_24 + 1;
    integerValue8 = integerValue8 + 1;
    localValue_24 = integerValue2;
    localValue_20[~unsignedValue4 - 2] = localValue_20[~unsignedValue3 - 2] + '\x01';
    if (5 < integerValue8) {
      *(int16_t *)(parameter1 + 0xf) = (int16_t)integerValue2;
      return;
    }
  } while( true );
}
