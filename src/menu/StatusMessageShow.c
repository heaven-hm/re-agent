/*
 * Project I.G.I. (2000) - decompiled function 00485970
 *
 * Name      : StatusMessageShow
 * Module    : menu
 * Signature : int32_t StatusMessageShow(uint32_t parameter1,char *parameter2,char *parameter3,char *parameter4)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t StatusMessageShow(uint32_t parameter1,char *parameter2,char *parameter3,char *parameter4)
{
  char characterValue1;
  uint16_t extraOutputRegister;
  int32_t integerValue2;
  char *codePointer3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  char *codePointer6;

  Qhash_Init(1);
  integerValue2 = Object_Create(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00540a8c) & 0xFFFFULL))),0);
  unsignedValue4 = 0xffffffff;
  codePointer3 = parameter2;
  do {
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    characterValue1 = *codePointer3;
    codePointer3 = codePointer3 + 1;
  } while (characterValue1 != '\0');
  codePointer3 = (char *)Mem_Alloc(~unsignedValue4,4);
  unsignedValue4 = 0xffffffff;
  *(char **)(integerValue2 + 0xb0) = codePointer3;
  do {
    codePointer6 = parameter2;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer6 = parameter2 + 1;
    characterValue1 = *parameter2;
    parameter2 = codePointer6;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer6 = codePointer6 + -unsignedValue4;
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer3 = *(uint32_t *)codePointer6;
    codePointer6 = codePointer6 + 4;
    codePointer3 = codePointer3 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer3 = *codePointer6;
    codePointer6 = codePointer6 + 1;
    codePointer3 = codePointer3 + 1;
  }
  unsignedValue4 = 0xffffffff;
  do {
    codePointer3 = parameter3;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer3 = parameter3 + 1;
    characterValue1 = *parameter3;
    parameter3 = codePointer3;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer3 = codePointer3 + -unsignedValue4;
  codePointer6 = (char *)(integerValue2 + 0xb4);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer6 = *(uint32_t *)codePointer3;
    codePointer3 = codePointer3 + 4;
    codePointer6 = codePointer6 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer6 = *codePointer3;
    codePointer3 = codePointer3 + 1;
    codePointer6 = codePointer6 + 1;
  }
  unsignedValue4 = 0xffffffff;
  do {
    codePointer3 = parameter4;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    codePointer3 = parameter4 + 1;
    characterValue1 = *parameter4;
    parameter4 = codePointer3;
  } while (characterValue1 != '\0');
  unsignedValue4 = ~unsignedValue4;
  codePointer3 = codePointer3 + -unsignedValue4;
  codePointer6 = (char *)(integerValue2 + 0x1b4);
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)codePointer6 = *(uint32_t *)codePointer3;
    codePointer3 = codePointer3 + 4;
    codePointer6 = codePointer6 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *codePointer6 = *codePointer3;
    codePointer3 = codePointer3 + 1;
    codePointer6 = codePointer6 + 1;
  }
  *(uint8_t *)(integerValue2 + 0x1c4) = 1;
  *(uint8_t *)(integerValue2 + 0x1c5) = 1;
  Qhash_Reset();
  StatusMessage_Enqueue(integerValue2,0);
  return integerValue2;
}
