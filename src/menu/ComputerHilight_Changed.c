/*
 * Project I.G.I. (2000) - decompiled function 004685C0
 *
 * Name      : ComputerHilight_Changed
 * Module    : menu
 * Signature : void ComputerHilight_Changed(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerHilight_Changed(int32_t parameter1)
{
  uint8_t byteValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint8_t *bytePointer4;
  int32_t integerValue5;
  uint8_t *bytePointer6;
  int32_t integerValue7;
  bool byteValue8;

  ComputerHilight_ParseIds(parameter1);
  integerValue5 = 0;
  *(uint32_t *)(parameter1 + 0x290) = 0;
  if (*(int32_t *)(parameter1 + 0x88) != 0) {
    integerValue7 = 0x4b0;
    do {
      integerValue2 = ComputerRes_Get();
      bytePointer6 = *(uint8_t **)(integerValue2 + integerValue7);
      bytePointer4 = *(uint8_t **)(parameter1 + 0x88);
      do {
        byteValue1 = *bytePointer4;
        byteValue8 = byteValue1 < *bytePointer6;
        if (byteValue1 != *bytePointer6) {
label_0046861a:
          integerValue2 = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_0046861f;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer4[1];
        byteValue8 = byteValue1 < bytePointer6[1];
        if (byteValue1 != bytePointer6[1]) goto label_0046861a;
        bytePointer4 = bytePointer4 + 2;
        bytePointer6 = bytePointer6 + 2;
      } while (byteValue1 != 0);
      integerValue2 = 0;
label_0046861f:
      if (integerValue2 == 0) {
        integerValue7 = ComputerRes_Get();
        *(int32_t *)(parameter1 + 0x290) = integerValue7 + (integerValue5 * 3 + 0x5d) * 8;
        break;
      }
      integerValue7 = integerValue7 + 4;
      integerValue5 = integerValue5 + 1;
    } while (integerValue7 < 0x4fc);
  }
  Mem_PushMode(1);
  unsignedValue3 = Script_EvalExpr(parameter1 + 0x294);
  *(uint32_t *)(parameter1 + 0x2b4) = unsignedValue3;
  unsignedValue3 = Script_EvalExpr(parameter1 + 0x2b8);
  *(uint32_t *)(parameter1 + 0x2d8) = unsignedValue3;
  Mem_PopMode();
  VarString_Bind(parameter1 + 0x38,parameter1);
  return;
}
