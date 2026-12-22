/*
 * Project I.G.I. (2000) - decompiled function 004685C0
 *
 * Name      : ComputerHilight_Changed
 * Module    : menu
 * Signature : void ComputerHilight_Changed(ComputerHilight * computerHilight)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerHilight_Changed(ComputerHilight * computerHilight)
{
  int32_t handle = (int32_t)igi_guest_addr((const void *)(computerHilight));
  uint8_t byteValue1;
  int32_t get;
  uint32_t uintValue3;
  uint8_t * bytePtr4;
  int32_t intValue5;
  uint8_t * bytePtr6;
  int32_t get2;
  bool byteValue8;

  ComputerHilight_ParseIds((ComputerHilight *)(uintptr_t)(handle));
  intValue5 = 0;
  *(uint32_t *)(handle + 0x290) = 0;
  if (*(int32_t *)(handle + 0x88) != 0) {
    get2 = 0x4b0;
    do {
      get = ComputerRes_Get();
      bytePtr6 = *(uint8_t **)(get + get2);
      bytePtr4 = *(uint8_t **)(handle + 0x88);
      do {
        byteValue1 = *bytePtr4;
        byteValue8 = byteValue1 < *bytePtr6;
        if (byteValue1 != *bytePtr6) {
label_0046861a:
          get = (1 - (uint32_t)byteValue8) - (uint32_t)(byteValue8 != 0);
          goto label_0046861f;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePtr4[1];
        byteValue8 = byteValue1 < bytePtr6[1];
        if (byteValue1 != bytePtr6[1]) goto label_0046861a;
        bytePtr4 = bytePtr4 + 2;
        bytePtr6 = bytePtr6 + 2;
      } while (byteValue1 != 0);
      get = 0;
label_0046861f:
      if (get == 0) {
        get2 = ComputerRes_Get();
        *(int32_t *)(handle + 0x290) = get2 + (intValue5 * 3 + 0x5d) * 8;
        break;
      }
      get2 = get2 + 4;
      intValue5 = intValue5 + 1;
    } while (get2 < 0x4fc);
  }
  Mem_PushMode(1);
  uintValue3 = Script_EvalExpr((const char *)(uintptr_t)(handle + 0x294));
  *(uint32_t *)(handle + 0x2b4) = uintValue3;
  uintValue3 = Script_EvalExpr((const char *)(uintptr_t)(handle + 0x2b8));
  *(uint32_t *)(handle + 0x2d8) = uintValue3;
  Mem_PopMode();
  VarString_Bind((VarString *)(uintptr_t)(handle + 0x38), (Task *)(uintptr_t)(handle));
  return;

}
