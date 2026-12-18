/*
 * Project I.G.I. (2000) - decompiled function 0047D0B0
 *
 * Name      : BulletHole_Draw
 * Module    : fx
 * Signature : void BulletHole_Draw(BulletHole * bulletHole, DrawMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BulletHole_Draw(BulletHole * bulletHole, DrawMsg * msg)
{
  int32_t behavior = (int32_t)igi_guest_addr((const void *)(bulletHole));
  int32_t message = (int32_t)igi_guest_addr((const void *)(msg));
  int32_t * ptrVal1;
  int32_t * ptrVal2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t stackInt_8;

  intValue3 = *(int32_t *)(behavior + 0xe12c);
  if (*(char *)(behavior + 0xe138) != '\0') {
    *(uint32_t *)(intValue3 + 0x9c) = 0;
    stackInt_8 = 0;
    if (0 < *(int32_t *)(uintptr_t)(int64_t)((behavior + 0x44e8))) {
      intValue6 = behavior + 0x44;
      do {
        ptrVal1 = (int32_t *)(intValue6 + -0x24);
        if (*(int32_t *)(intValue6 + 0x24) != -1) {
          intValue5 = *(int32_t *)(intValue6 + 0x30);
          if (intValue5 == 0) {
            if (*(int32_t *)(intValue3 + 0x9c) + 1 < 500) {
              intValue5 = *(int32_t *)(intValue3 + 0x9c) * 0x50 + behavior;
              *(int32_t *)(intValue5 + 0x4528) = *ptrVal1;
              *(uint32_t *)(intValue5 + 0x452c) = *(uint32_t *)(intValue6 + -0x20);
              *(uint32_t *)(intValue5 + 0x4530) = *(uint32_t *)(intValue6 + -0x1c);
              *(int32_t *)(intValue5 + 0x4578) = *ptrVal1;
              *(uint32_t *)(intValue5 + 0x457c) = *(uint32_t *)(intValue6 + -0x20);
              *(uint32_t *)(intValue5 + 0x4580) = *(uint32_t *)(intValue6 + -0x1c);
              *(uint8_t **)(intValue5 + 0x44f8) = &globalData_005408f8;
              *(uint8_t **)(intValue5 + 0x44fc) = &globalData_005408f8;
              *(uint8_t **)(intValue5 + 0x4500) = &globalData_005408f8;
              *(uint8_t **)(intValue5 + 0x4548) = &globalData_005408f8;
              *(uint8_t **)(intValue5 + 0x454c) = &globalData_005408f8;
              *(uint8_t **)(intValue5 + 0x4550) = &globalData_005408f8;
              *(int32_t *)(intValue5 + 0x44f0) = intValue6;
              *(int32_t *)(intValue5 + 0x44ec) = intValue6 + -0xc;
              *(int32_t *)(intValue5 + 0x44f4) = intValue6 + 0xc;
              *(int32_t *)(intValue5 + 0x4544) = intValue6 + 0xc;
              *(int32_t *)(intValue5 + 0x453c) = intValue6;
              *(int32_t *)(intValue5 + 0x4540) = intValue6 + 0x18;
              *(uint32_t *)(intValue5 + 0x4504) = 0;
              *(uint32_t *)(intValue5 + 0x4508) = 0;
              *(uint32_t *)(intValue5 + 0x450c) = 0;
              *(uint32_t *)(intValue5 + 0x4510) = 0x3f800000;
              *(uint32_t *)(intValue5 + 0x4514) = 0x3f800000;
              *(uint32_t *)(intValue5 + 0x4518) = 0;
              *(uint32_t *)(intValue5 + 0x4554) = 0;
              *(uint32_t *)(intValue5 + 0x4558) = 0x3f800000;
              *(uint32_t *)(intValue5 + 0x455c) = 0x3f800000;
              *(uint32_t *)(intValue5 + 0x4560) = 0x3f800000;
              *(uint32_t *)(intValue5 + 0x4564) = 0x3f800000;
              *(uint32_t *)(intValue5 + 0x4568) = 0;
              *(uint32_t *)(intValue5 + 0x4534) = *(uint32_t *)(intValue6 + 0x28);
              *(uint32_t *)(intValue5 + 0x4584) = *(uint32_t *)(intValue6 + 0x28);
              *(int32_t *)(intValue3 + 0x9c) = *(int32_t *)(intValue3 + 0x9c) + 2;
            }
          }
          else {
            do {
              if (*(int32_t *)(intValue3 + 0x9c) < 500) {
                ptrVal2 = (int32_t *)(*(int32_t *)(intValue3 + 0x9c) * 0x50 + 0x44ec + behavior);
                ptrVal2[0xf] = *ptrVal1;
                ptrVal2[0x10] = *(int32_t *)(intValue6 + -0x20);
                intValue4 = *(int32_t *)(intValue6 + -0x1c);
                *ptrVal2 = intValue5;
                ptrVal2[0x11] = intValue4;
                ptrVal2[3] = (int32_t)&globalData_005408f8;
                ptrVal2[4] = (int32_t)&globalData_005408f8;
                ptrVal2[5] = (int32_t)&globalData_005408f8;
                ptrVal2[1] = intValue5 + 0xc;
                ptrVal2[2] = intValue5 + 0x18;
                ptrVal2[6] = *(int32_t *)(intValue5 + 0x24);
                ptrVal2[7] = *(int32_t *)(intValue5 + 0x28);
                ptrVal2[8] = *(int32_t *)(intValue5 + 0x2c);
                ptrVal2[9] = *(int32_t *)(intValue5 + 0x30);
                ptrVal2[10] = *(int32_t *)(intValue5 + 0x34);
                ptrVal2[0xb] = *(int32_t *)(intValue5 + 0x38);
                ptrVal2[0x12] = *(int32_t *)(intValue6 + 0x28);
                *(int32_t *)(intValue3 + 0x9c) = *(int32_t *)(intValue3 + 0x9c) + 1;
              }
              intValue5 = *(int32_t *)(intValue5 + 0x3c);
            } while (intValue5 != 0);
          }
        }
        stackInt_8 = stackInt_8 + 1;
        intValue6 = intValue6 + 0x58;
      } while (stackInt_8 < *(int32_t *)(uintptr_t)(int64_t)((behavior + 0x44e8)));
    }
    *(uint8_t *)(behavior + 0xe138) = 0;
  }
  PolyList_SetPos((PolyList *)(uintptr_t)(intValue3), (const Vec3d *)(uintptr_t)(message));
  SectorObject_SetMatrix((SectorObject *)(uintptr_t)(intValue3), (const Matrix *)(uintptr_t)(message + 0x18));
  (**(CodePointer **)(&globalData_00a982e0 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c) * 4))(intValue3,0);
  return;

}
