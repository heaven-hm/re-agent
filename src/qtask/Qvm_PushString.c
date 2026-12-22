/*
 * Project I.G.I. (2000) - decompiled function 004BCE40
 *
 * Name      : Qvm_PushString
 * Module    : qtask
 * Signature : void Qvm_PushString(Qvm * qvm, const char * text2, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

void Qvm_PushString(Qvm * qvm, const char * text2, int intValue)
{
  int32_t virtualMachine = (int32_t)igi_guest_addr((const void *)(qvm));
  char * text = (char *)igi_ptr((uintptr_t)(text2));
  uint32_t type = (uint32_t)(intValue);
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;

  uintValue3 = 0xffffffff;
  charPtr6 = text;
  do {
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charValue1 = *charPtr6;
    charPtr6 = charPtr6 + 1;
  } while (charValue1 != '\0');
  intValue2 = *(int32_t *)(virtualMachine + 0x1c) + -1;
  *(int32_t *)(virtualMachine + 0x1c) = intValue2;
  *(uint32_t *)(*(int32_t *)(virtualMachine + 0x28) + intValue2 * 4) = type;
  uintValue5 = ~uintValue3 + 3 >> 2;
  intValue2 = *(int32_t *)(virtualMachine + 0x18) - uintValue5;
  *(int32_t *)(virtualMachine + 0x18) = intValue2;
  uintValue3 = 0xffffffff;
  do {
    charPtr6 = text;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr6 = text + 1;
    charValue1 = *text;
    text = charPtr6;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr6 = charPtr6 + -uintValue3;
  charPtr7 = (char *)(*(int32_t *)(virtualMachine + 0x24) + intValue2 * 4);
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)charPtr7 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr7 = charPtr7 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *charPtr7 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr7 = charPtr7 + 1;
  }
  intValue2 = *(int32_t *)(virtualMachine + 0x18) + -1;
  *(int32_t *)(virtualMachine + 0x18) = intValue2;
  *(uint32_t *)(*(int32_t *)(virtualMachine + 0x24) + intValue2 * 4) = uintValue5;
  return;

}
