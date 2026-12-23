/*
 * Project I.G.I. (2000) - decompiled function 0047D380
 *
 * Name      : WeaponGun_InvokeFindType
 * Module    : weapon
 * Signature : uint32_t WeaponGun_InvokeFindType(int32_t param1, int32_t * param2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t WeaponGun_InvokeFindType(int32_t param1, int32_t * param2)
{
  int32_t intValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t * ptrVal8;
  uint32_t world;
  int32_t intValue10;
  int32_t intValue11;
  int32_t intValue12;
  float * floatPtr13;
  int32_t * inEDX;
  uint16_t uintValue15;
  uint32_t uintValue14;
  uint16_t extraOutVar;
  int32_t entryOffset;

  intValue12 = 0;
  intValue1 = *param2;
  if (0 < globalData_005c1110) {
    inEDX = globalData_005c110c;
    do {
      intValue2 = *(int32_t *)(*inEDX * globalData_005c1118 + globalData_005c1108);
      if (*(int32_t *)(intValue2 + 0xe130) == param1) {
        intValue12 = *(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e0));
        if (-1 < intValue12) {
          floatPtr13 = (float *)(intValue2 + 0x28 + intValue12 * 0x58);
          do {
            if ((floatPtr13[0x10] != -NAN) &&
               (floatValue5 = floatPtr13[3] - *(float *)(intValue1 + 0x28),
               floatValue7 = floatPtr13[2] - *(float *)(intValue1 + 0x24),
               floatValue6 = floatPtr13[1] - *(float *)(intValue1 + 0x20),
               floatValue5 * floatValue5 + floatValue7 * floatValue7 + floatValue6 * floatValue6 <
               floatPtr13[0x12] * 1.5 * floatPtr13[0x12] * 1.5)) {
              if ((*(float *)(intValue1 + 0x2c) != 0.0) ||
                 ((*(float *)(intValue1 + 0x30) != 0.0 || (*(float *)(intValue1 + 0x34) != 0.0)))) {
                floatValue5 = 1.0 / SQRT(*(float *)(intValue1 + 0x2c) * *(float *)(intValue1 + 0x2c) +
                                   *(float *)(intValue1 + 0x34) * *(float *)(intValue1 + 0x34) +
                                   *(float *)(intValue1 + 0x30) * *(float *)(intValue1 + 0x30));
                *(float *)(intValue1 + 0x2c) = *(float *)(intValue1 + 0x2c) * floatValue5;
                *(float *)(intValue1 + 0x30) = *(float *)(intValue1 + 0x30) * floatValue5;
                *(float *)(intValue1 + 0x34) = *(float *)(intValue1 + 0x34) * floatValue5;
              }
              if (((floatPtr13[-2] != 0.0) || (floatPtr13[-1] != 0.0)) || (*floatPtr13 != 0.0)) {
                floatValue5 = 1.0 / SQRT(*floatPtr13 * *floatPtr13 +
                                   floatPtr13[-1] * floatPtr13[-1] + floatPtr13[-2] * floatPtr13[-2]);
                floatPtr13[-2] = floatPtr13[-2] * floatValue5;
                floatPtr13[-1] = floatPtr13[-1] * floatValue5;
                *floatPtr13 = *floatPtr13 * floatValue5;
              }
              if (0.9 < *(float *)(intValue1 + 0x2c) * floatPtr13[-2] +
                        *(float *)(intValue1 + 0x30) * floatPtr13[-1] + *(float *)(intValue1 + 0x34) * *floatPtr13
                 ) {
                return 0;
              }
            }
            intValue12 = intValue12 + -1;
            floatPtr13 = floatPtr13 + -0x16;
          } while (-1 < intValue12);
        }
        intValue12 = *(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e8)) + -1;
        if (*(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e0)) < intValue12) {
          floatPtr13 = (float *)(intValue2 + 0x28 + intValue12 * 0x58);
          do {
            if ((floatPtr13[0x10] != -NAN) &&
               (floatValue5 = floatPtr13[3] - *(float *)(intValue1 + 0x28),
               floatValue7 = floatPtr13[2] - *(float *)(intValue1 + 0x24),
               floatValue6 = floatPtr13[1] - *(float *)(intValue1 + 0x20),
               floatValue5 * floatValue5 + floatValue7 * floatValue7 + floatValue6 * floatValue6 <
               floatPtr13[0x12] * 1.5 * floatPtr13[0x12] * 1.5)) {
              if ((*(float *)(intValue1 + 0x2c) != 0.0) ||
                 ((*(float *)(intValue1 + 0x30) != 0.0 || (*(float *)(intValue1 + 0x34) != 0.0)))) {
                floatValue5 = 1.0 / SQRT(*(float *)(intValue1 + 0x2c) * *(float *)(intValue1 + 0x2c) +
                                   *(float *)(intValue1 + 0x34) * *(float *)(intValue1 + 0x34) +
                                   *(float *)(intValue1 + 0x30) * *(float *)(intValue1 + 0x30));
                *(float *)(intValue1 + 0x2c) = *(float *)(intValue1 + 0x2c) * floatValue5;
                *(float *)(intValue1 + 0x30) = *(float *)(intValue1 + 0x30) * floatValue5;
                *(float *)(intValue1 + 0x34) = *(float *)(intValue1 + 0x34) * floatValue5;
              }
              if (((floatPtr13[-2] != 0.0) || (floatPtr13[-1] != 0.0)) || (*floatPtr13 != 0.0)) {
                floatValue5 = 1.0 / SQRT(*floatPtr13 * *floatPtr13 +
                                   floatPtr13[-1] * floatPtr13[-1] + floatPtr13[-2] * floatPtr13[-2]);
                floatPtr13[-2] = floatPtr13[-2] * floatValue5;
                floatPtr13[-1] = floatPtr13[-1] * floatValue5;
                *floatPtr13 = *floatPtr13 * floatValue5;
              }
              if (0.9 < floatPtr13[-1] * *(float *)(intValue1 + 0x30) +
                        *(float *)(intValue1 + 0x34) * *floatPtr13 + *(float *)(intValue1 + 0x2c) * floatPtr13[-2]
                 ) {
                return 0;
              }
            }
            intValue12 = intValue12 + -1;
            floatPtr13 = floatPtr13 + -0x16;
          } while (*(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e0)) < intValue12);
        }
        intValue12 = *(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e8));
        if (intValue12 == 200) {
          intValue12 = *(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e4));
          *(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e0)) = intValue12;
          intValue10 = intValue12 + 1;
          *(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e4)) = intValue10;
          entryOffset = intValue2 + 0x20 + intValue12 * 0x58;
          if (199 < intValue10) {
            intValue10 = intValue12 + -199;
          }
          *(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e4)) = intValue10;
          intValue12 = *(int32_t *)(entryOffset + 0x54);
          if (intValue12 != 0) {
            intValue10 = globalData_005c1134;
            do {
              intValue4 = *(int32_t *)(intValue12 + intValue10);
              intValue12 = *(int32_t *)(intValue12 + 0x3c);
              globalData_005c1128 = globalData_005c1128 + -1;
              if (intValue4 != globalData_005c1128) {
                intValue11 = *(int32_t *)(globalData_005c1124 + globalData_005c1128 * 4) * globalData_005c1130 + globalData_005c1120;
                intValue10 = *(int32_t *)(intValue11 + intValue10);
                world = *(uint32_t *)(globalData_005c1124 + intValue4 * 4);
                *(uint32_t *)(globalData_005c1124 + intValue4 * 4) =
                     *(uint32_t *)(globalData_005c1124 + intValue10 * 4);
                *(uint32_t *)(globalData_005c1124 + intValue10 * 4) = world;
                *(int32_t *)(globalData_005c1134 + intValue11) = intValue4;
                intValue10 = globalData_005c1134;
              }
            } while (intValue12 != 0);
          }
        }
        else {
          *(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e0)) = intValue12;
          *(int32_t *)(uintptr_t)(int64_t)((intValue2 + 0x44e8)) = intValue12 + 1;
          entryOffset = intValue2 + 0x20 + intValue12 * 0x58;
        }
        BulletHole_Place((const Vec3d *)(uintptr_t)(param1 + 0x20), (const Matrix *)(uintptr_t)(param1 + 0x70), (BulletHole *)(uintptr_t)(intValue2), (Hole *)(uintptr_t)(entryOffset), (HoleHit *)(uintptr_t)(intValue1), (int)(0), (void *)(uintptr_t)(param2[2]), (float)(param2[3]))
        ;
        world = Timer_GetMs();
        *(uint32_t *)(intValue2 + 0xe144) = world;
        return 0;
      }
      intValue12 = intValue12 + 1;
      inEDX = inEDX + 1;
    } while (intValue12 < globalData_005c1110);
  }
  uintValue15 = (uint16_t)((uint32_t)inEDX >> 0x10);
  if (globalData_005c1110 == globalData_005c1114) {
    intValue12 = 0;
    uintValue14 = 0xffffffff;
    if (0 < globalData_005c1110) {
      entryOffset = globalData_005c1110;
      ptrVal8 = globalData_005c110c;
      do {
        intValue2 = *(int32_t *)(*ptrVal8 * globalData_005c1118 + globalData_005c1108);
        uintValue3 = *(uint32_t *)(intValue2 + 0xe144);
        if (uintValue3 <= uintValue14) {
          uintValue14 = uintValue3;
          intValue12 = intValue2;
        }
        ptrVal8 = ptrVal8 + 1;
        entryOffset = entryOffset + -1;
      } while (entryOffset != 0);
    }
    Task_Delete((Task *)(uintptr_t)(intValue12));
    uintValue15 = extraOutVar;
  }
  intValue12 = Task_New(param1,((uint32_t)(((uint64_t)(uintValue15) << 16) | ((uint64_t)(globalData_005c1138) & 0xFFFFULL))),0);
  ptrVal8 = (int32_t *)(globalData_005c110c[globalData_005c1110] * globalData_005c1118 + globalData_005c1108);
  *(int32_t *)igi_ptr((uintptr_t)(globalData_005c111c + (intptr_t)ptrVal8)) = globalData_005c1110;
  globalData_005c1110 = globalData_005c1110 + 1;
  *(int32_t **)(intValue12 + 0xe134) = ptrVal8;
  *ptrVal8 = intValue12;
  *(int32_t *)(intValue12 + 0xe130) = param1;
  world = Game_GetWorld(intValue12,param1 + 0x20,param1 + 0x70,intValue12 + 0x44ec,0,0,0,1,0,0);
  world = PolyList_New(world);
  *(uint32_t *)(intValue12 + 0xe12c) = world;
  PolyList_SetUnusedMode((PolyList *)(uintptr_t)(world), (int)(2));
  *(uint32_t *)(uintptr_t)(int64_t)((intValue12 + 0x44e8)) = 1;
  *(uint32_t *)(uintptr_t)(int64_t)((intValue12 + 0x44e0)) = 0;
  *(uint32_t *)(uintptr_t)(int64_t)((intValue12 + 0x44e4)) = 0;
  BulletHole_Place((const Vec3d *)(uintptr_t)(param1 + 0x20), (const Matrix *)(uintptr_t)(param1 + 0x70), (BulletHole *)(uintptr_t)(intValue12), (Hole *)(uintptr_t)(intValue12 + 0x20), (HoleHit *)(uintptr_t)(intValue1), (int)(0), (void *)(uintptr_t)(param2[2]), (float)(param2[3]))
  ;
  world = Timer_GetMs();
  *(uint32_t *)(intValue12 + 0xe144) = world;
  return 0;
}
