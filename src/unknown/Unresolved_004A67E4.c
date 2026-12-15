/*
 * Project I.G.I. (2000) - decompiled function 004A67E4
 *
 * Name      : Unresolved_004A67E4
 * Module    : unknown
 * Signature : uint32_t Unresolved_004A67E4(int32_t parameter1,int32_t parameter2,uint32_t parameter3)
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

uint32_t Unresolved_004A67E4(int32_t parameter1,int32_t parameter2,uint32_t parameter3)
{
  uint8_t *inputRegister;
  int32_t integerValue1;
  int32_t extraOutputRegister;
  uint8_t inputRegister;
  uint8_t *unsignedPointer2;
  uint8_t *unaffectedRegister;
  int32_t integerValue3;
  int32_t stackIntegerValue_c;
  uint32_t stackUnsignedValue_8;

  *unaffectedRegister = *unaffectedRegister ^ inputRegister ^ *inputRegister;
  unsignedPointer2 = (uint8_t *)((int32_t)register0x00000010 + -4);
  if ((*(uint32_t *)(parameter1 + 4) & 6) == 0) {
    stackIntegerValue_c = parameter1;
    stackUnsignedValue_8 = parameter3;
    *(int32_t **)(parameter2 + -4) = &stackIntegerValue_c;
    integerValue1 = *(int32_t *)(parameter2 + 8);
    for (integerValue3 = *(int32_t *)(parameter2 + 0xc); integerValue3 != -1; integerValue3 = *(int32_t *)(integerValue1 + integerValue3 * 0xc)) {
      if (*(int32_t *)(integerValue1 + 4 + integerValue3 * 0xc) != 0) {
        integerValue1 = (**(CodePointer **)(integerValue1 + 4 + integerValue3 * 0xc))();
        parameter2 = *(int32_t *)(unsignedPointer2 + 0xc);
        if (integerValue1 != 0) {
          if (integerValue1 < 0) {
            return 0;
          }
          integerValue1 = *(int32_t *)(parameter2 + 8);
          Unresolved_004A5D00(parameter2);
          unsignedPointer2 = (uint8_t *)(parameter2 + 0x10);
          Unresolved_004A5D42(parameter2,integerValue3);
          Unresolved_004A5DD6(1);
          *(uint32_t *)(parameter2 + 0xc) = *(uint32_t *)(integerValue1 + extraOutputRegister * 4);
          (**(CodePointer **)(integerValue1 + 8 + extraOutputRegister * 4))();
        }
      }
      integerValue1 = *(int32_t *)(parameter2 + 8);
    }
  }
  else {
    Unresolved_004A5D42(parameter2,0xffffffff,(int32_t)register0x00000010 + -4,(int32_t)register0x00000010 + -4
                       );
  }
  return 1;
}
