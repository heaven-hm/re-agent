/*
 * Project I.G.I. (2000) - decompiled function 004A67E4
 *
 * Name      : Unresolved_004A67E4
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A67E4(int32_t param1, int32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004A67E4(int32_t param1, int32_t param2, uint32_t param3)
{
  uint32_t register0x00000010;
  uint8_t * inEAX;
  int32_t intValue1;
  int32_t extraOutECX;
  uint8_t inDH;
  uint8_t * uintPtr2;
  uint8_t * unaffESI;
  int32_t intValue3;
  int32_t stackInt_c;
  uint32_t stackUint_8;

  *unaffESI = *unaffESI ^ inDH ^ *inEAX;
  uintPtr2 = (uint8_t *)((int32_t)register0x00000010 + -4);
  if ((*(uint32_t *)(param1 + 4) & 6) == 0) {
    stackInt_c = param1;
    stackUint_8 = param3;
    *(int32_t **)(param2 + -4) = &stackInt_c;
    intValue1 = *(int32_t *)(param2 + 8);
    for (intValue3 = *(int32_t *)(param2 + 0xc); intValue3 != -1; intValue3 = *(int32_t *)(intValue1 + intValue3 * 0xc)) {
      if (*(int32_t *)(intValue1 + 4 + intValue3 * 0xc) != 0) {
        intValue1 = (**(CodePointer **)(intValue1 + 4 + intValue3 * 0xc))();
        param2 = *(int32_t *)(uintPtr2 + 0xc);
        if (intValue1 != 0) {
          if (intValue1 < 0) {
            return 0;
          }
          intValue1 = *(int32_t *)(param2 + 8);
          Unresolved_004A5D00(param2);
          uintPtr2 = (uint8_t *)(param2 + 0x10);
          Unresolved_004A5D42(param2,intValue3);
          Unresolved_004A5DD6(1);
          *(uint32_t *)(param2 + 0xc) = *(uint32_t *)(intValue1 + extraOutECX * 4);
          (**(CodePointer **)(intValue1 + 8 + extraOutECX * 4))();
        }
      }
      intValue1 = *(int32_t *)(param2 + 8);
    }
  }
  else {
    Unresolved_004A5D42(param2,0xffffffff,(int32_t)register0x00000010 + -4,(int32_t)register0x00000010 + -4
                       );
  }
  return 1;
}
