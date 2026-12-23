/*
 * Project I.G.I. (2000) - decompiled function 004AE5F3
 *
 * Name      : Unresolved_004AE5F3
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AE5F3(uint16_t * param1, uint32_t param2, int32_t param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AE5F3(uint16_t * param1, uint32_t param2, int32_t param3)
{
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  uint16_t localVar_10;
  uint32_t localVar_e;
  uint16_t stackUint_a;
  uint32_t stackUint_8;

  intValue3 = 0x546a98;
  if (param2 != 0) {
    if ((int32_t)param2 < 0) {
      param2 = -param2;
      intValue3 = 0x546bf8;
    }
    if (param3 == 0) {
      *param1 = 0;
    }
    while (param2 != 0) {
      intValue3 = intValue3 + 0x54;
      uintValue1 = (int32_t)param2 >> 3;
      uintValue2 = param2 & 7;
      param2 = uintValue1;
      if (uintValue2 != 0) {
        uintPtr4 = (uint32_t *)(intValue3 + uintValue2 * 0xc);
        if (0x7fff < *(uint16_t *)(intValue3 + uintValue2 * 0xc)) {
          localVar_10 = (uint16_t)*uintPtr4;
          igi_store_subpiece16((void *)&((__typeof__((const void *)&(localVar_e))){(const void *)&(localVar_e)}), 0, (uint16_t)((uint32_t)*uintPtr4 >> 0x10));
          igi_store_subpiece16((void *)&((__typeof__((const void *)&(localVar_e))){(const void *)&(localVar_e)}), 2, (uint16_t)uintPtr4[1]);
          stackUint_a = (uint16_t)((uint32_t)uintPtr4[1] >> 0x10);
          stackUint_8 = uintPtr4[2];
          localVar_e = ((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(localVar_e), 2)) << 16) | ((uint64_t)((uint16_t)localVar_e) & 0xFFFFULL))) + -1;
          uintPtr4 = (uint32_t *)&localVar_10;
        }
        Unresolved_004AE3D3(param1,uintPtr4);
      }
    }
  }
  return 0;
}
