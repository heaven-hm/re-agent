/*
 * Project I.G.I. (2000) - decompiled function 004A67E4
 *
 * Name      : Unresolved_004A67E4
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A67E4(int32_t arg1, int32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A67E4(int32_t arg1, int32_t arg2, uint32_t arg3)
{
  uint32_t register0x00000010;
  uint8_t * inEAX;
  int32_t iVal1;
  int32_t extraOutECX;
  uint8_t inDH;
  uint8_t * uPtr2;
  uint8_t * unaffESI;
  int32_t iVal3;
  int32_t stackI_c;
  uint32_t stackU_8;

  *unaffESI = *unaffESI ^ inDH ^ *inEAX;
  uPtr2 = (uint8_t *)((int32_t)register0x00000010 + -4);
  if ((*(uint32_t *)(arg1 + 4) & 6) == 0) {
    stackI_c = arg1;
    stackU_8 = arg3;
    *(int32_t **)(arg2 + -4) = &stackI_c;
    iVal1 = *(int32_t *)(arg2 + 8);
    for (iVal3 = *(int32_t *)(arg2 + 0xc); iVal3 != -1; iVal3 = *(int32_t *)(iVal1 + iVal3 * 0xc)) {
      if (*(int32_t *)(iVal1 + 4 + iVal3 * 0xc) != 0) {
        iVal1 = (**(CodePointer **)(iVal1 + 4 + iVal3 * 0xc))();
        arg2 = *(int32_t *)(uPtr2 + 0xc);
        if (iVal1 != 0) {
          if (iVal1 < 0) {
            return 0;
          }
          iVal1 = *(int32_t *)(arg2 + 8);
          Unresolved_004A5D00(arg2);
          uPtr2 = (uint8_t *)(arg2 + 0x10);
          Unresolved_004A5D42(arg2,iVal3);
          Unresolved_004A5DD6(1);
          *(uint32_t *)(arg2 + 0xc) = *(uint32_t *)(iVal1 + extraOutECX * 4);
          (**(CodePointer **)(iVal1 + 8 + extraOutECX * 4))();
        }
      }
      iVal1 = *(int32_t *)(arg2 + 8);
    }
  }
  else {
    Unresolved_004A5D42(arg2,0xffffffff,(int32_t)register0x00000010 + -4,(int32_t)register0x00000010 + -4
                       );
  }
  return 1;
}
