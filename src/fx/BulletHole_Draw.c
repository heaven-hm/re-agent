/*
 * Project I.G.I. (2000) - decompiled function 0047D0B0
 *
 * Name      : BulletHole_Draw
 * Module    : fx
 * Signature : void BulletHole_Draw(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BulletHole_Draw(int32_t parameter1,int32_t parameter2)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t stackIntegerValue_8;

  integerValue3 = *(int32_t *)(parameter1 + 0xe12c);
  if (*(char *)(parameter1 + 0xe138) != '\0') {
    *(uint32_t *)(integerValue3 + 0x9c) = 0;
    stackIntegerValue_8 = 0;
    if (0 < *(int32_t *)(parameter1 + 0x44e8)) {
      integerValue6 = parameter1 + 0x44;
      do {
        pointerValue1 = (int32_t *)(integerValue6 + -0x24);
        if (*(int32_t *)(integerValue6 + 0x24) != -1) {
          integerValue5 = *(int32_t *)(integerValue6 + 0x30);
          if (integerValue5 == 0) {
            if (*(int32_t *)(integerValue3 + 0x9c) + 1 < 500) {
              integerValue5 = *(int32_t *)(integerValue3 + 0x9c) * 0x50 + parameter1;
              *(int32_t *)(integerValue5 + 0x4528) = *pointerValue1;
              *(uint32_t *)(integerValue5 + 0x452c) = *(uint32_t *)(integerValue6 + -0x20);
              *(uint32_t *)(integerValue5 + 0x4530) = *(uint32_t *)(integerValue6 + -0x1c);
              *(int32_t *)(integerValue5 + 0x4578) = *pointerValue1;
              *(uint32_t *)(integerValue5 + 0x457c) = *(uint32_t *)(integerValue6 + -0x20);
              *(uint32_t *)(integerValue5 + 0x4580) = *(uint32_t *)(integerValue6 + -0x1c);
              *(uint8_t **)(integerValue5 + 0x44f8) = &globalData_005408f8;
              *(uint8_t **)(integerValue5 + 0x44fc) = &globalData_005408f8;
              *(uint8_t **)(integerValue5 + 0x4500) = &globalData_005408f8;
              *(uint8_t **)(integerValue5 + 0x4548) = &globalData_005408f8;
              *(uint8_t **)(integerValue5 + 0x454c) = &globalData_005408f8;
              *(uint8_t **)(integerValue5 + 0x4550) = &globalData_005408f8;
              *(int32_t *)(integerValue5 + 0x44f0) = integerValue6;
              *(int32_t *)(integerValue5 + 0x44ec) = integerValue6 + -0xc;
              *(int32_t *)(integerValue5 + 0x44f4) = integerValue6 + 0xc;
              *(int32_t *)(integerValue5 + 0x4544) = integerValue6 + 0xc;
              *(int32_t *)(integerValue5 + 0x453c) = integerValue6;
              *(int32_t *)(integerValue5 + 0x4540) = integerValue6 + 0x18;
              *(uint32_t *)(integerValue5 + 0x4504) = 0;
              *(uint32_t *)(integerValue5 + 0x4508) = 0;
              *(uint32_t *)(integerValue5 + 0x450c) = 0;
              *(uint32_t *)(integerValue5 + 0x4510) = 0x3f800000;
              *(uint32_t *)(integerValue5 + 0x4514) = 0x3f800000;
              *(uint32_t *)(integerValue5 + 0x4518) = 0;
              *(uint32_t *)(integerValue5 + 0x4554) = 0;
              *(uint32_t *)(integerValue5 + 0x4558) = 0x3f800000;
              *(uint32_t *)(integerValue5 + 0x455c) = 0x3f800000;
              *(uint32_t *)(integerValue5 + 0x4560) = 0x3f800000;
              *(uint32_t *)(integerValue5 + 0x4564) = 0x3f800000;
              *(uint32_t *)(integerValue5 + 0x4568) = 0;
              *(uint32_t *)(integerValue5 + 0x4534) = *(uint32_t *)(integerValue6 + 0x28);
              *(uint32_t *)(integerValue5 + 0x4584) = *(uint32_t *)(integerValue6 + 0x28);
              *(int32_t *)(integerValue3 + 0x9c) = *(int32_t *)(integerValue3 + 0x9c) + 2;
            }
          }
          else {
            do {
              if (*(int32_t *)(integerValue3 + 0x9c) < 500) {
                pointerValue2 = (int32_t *)(*(int32_t *)(integerValue3 + 0x9c) * 0x50 + 0x44ec + parameter1);
                pointerValue2[0xf] = *pointerValue1;
                pointerValue2[0x10] = *(int32_t *)(integerValue6 + -0x20);
                integerValue4 = *(int32_t *)(integerValue6 + -0x1c);
                *pointerValue2 = integerValue5;
                pointerValue2[0x11] = integerValue4;
                pointerValue2[3] = (int32_t)&globalData_005408f8;
                pointerValue2[4] = (int32_t)&globalData_005408f8;
                pointerValue2[5] = (int32_t)&globalData_005408f8;
                pointerValue2[1] = integerValue5 + 0xc;
                pointerValue2[2] = integerValue5 + 0x18;
                pointerValue2[6] = *(int32_t *)(integerValue5 + 0x24);
                pointerValue2[7] = *(int32_t *)(integerValue5 + 0x28);
                pointerValue2[8] = *(int32_t *)(integerValue5 + 0x2c);
                pointerValue2[9] = *(int32_t *)(integerValue5 + 0x30);
                pointerValue2[10] = *(int32_t *)(integerValue5 + 0x34);
                pointerValue2[0xb] = *(int32_t *)(integerValue5 + 0x38);
                pointerValue2[0x12] = *(int32_t *)(integerValue6 + 0x28);
                *(int32_t *)(integerValue3 + 0x9c) = *(int32_t *)(integerValue3 + 0x9c) + 1;
              }
              integerValue5 = *(int32_t *)(integerValue5 + 0x3c);
            } while (integerValue5 != 0);
          }
        }
        stackIntegerValue_8 = stackIntegerValue_8 + 1;
        integerValue6 = integerValue6 + 0x58;
      } while (stackIntegerValue_8 < *(int32_t *)(parameter1 + 0x44e8));
    }
    *(uint8_t *)(parameter1 + 0xe138) = 0;
  }
  PolyList_SetPos(integerValue3,parameter2);
  SoundSys_PlaySoundSample(integerValue3,parameter2 + 0x18);
  (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(integerValue3 + 0x1c) * 4))(integerValue3,0);
  return;
}
