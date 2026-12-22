/*
 * Project I.G.I. (2000) - decompiled function 004C9A30
 *
 * Name      : Coll_Descend
 * Module    : physics
 * Signature : int Coll_Descend(Terrain * terrain, CollCursor * collCursor, CollCursor * collCursor2, const Vec3d * vec3D, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int Coll_Descend(Terrain * terrain, CollCursor * collCursor, CollCursor * collCursor2, const Vec3d * vec3D, int intValue)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(terrain));
  uint32_t * count = (uint32_t *)igi_ptr((uintptr_t)(collCursor));
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(collCursor2));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  int32_t depth = (int32_t)(intValue);
  int32_t intValue1;
  uint32_t * uintPtr2;
  uint8_t byteValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  uint32_t uintValue8;
  uint32_t uintValue9;
  int32_t intValue10;
  uint32_t uintValue11;
  uint32_t uintValue12;
  uint32_t localVar_44;
  uint32_t localVar_40;
  uint32_t localVar_30;
  int32_t localVar_2c;
  uint32_t localVar_28;
  uint32_t localVar_24;
  uint32_t localVar_20;
  uint32_t localVar_1c;
  int32_t localVar_c;

  uintPtr2 = count;
  localVar_40 = count[6];
  intValue1 = *(int32_t *)(count[7] + 0xc);
  localVar_30 = count[1];
  localVar_20 = count[4];
  localVar_28 = *count;
  localVar_44 = count[2];
  localVar_24 = count[3];
  localVar_1c = count[5];
  localVar_c = (int32_t)(int64_t)ROUND(*param);
  intValue10 = localVar_c;
  uintValue4 = *(uint32_t *)(task + 0x20);
  localVar_c = (int32_t)(int64_t)ROUND(param[1]);
  intValue7 = localVar_c;
  localVar_c = (int32_t)(int64_t)ROUND(param[2]);
  if ((*param < 0.0) && ((double)intValue10 != *param)) {
    intValue10 = intValue10 + -1;
  }
  if ((param[1] < 0.0) && ((double)intValue7 != param[1])) {
    intValue7 = intValue7 + -1;
  }
  if ((param[2] < 0.0) && ((double)localVar_c != param[2])) {
    localVar_c = localVar_c + -1;
  }
  uintValue11 = intValue10 + *(int32_t *)(task + 0xde0);
  uintValue8 = intValue7 + *(int32_t *)(task + 0xde4);
  uintValue5 = localVar_c + *(int32_t *)(task + 0xde8);
  Coll_ResetMods();
  localVar_2c = 0;
  intValue10 = 0;
  count = (uint32_t *)localVar_30;
  param = (double *)uintValue4;
  if (0 < depth) {
    do {
      localVar_30 = localVar_30 - 1;
      byteValue3 = (uint8_t)count;
      uintValue9 = (int32_t)(uintValue8 ^ 0x40000000) >> (byteValue3 & 0x1f) & 1;
      uintValue12 = (int32_t)(uintValue11 ^ 0x40000000) >> (byteValue3 & 0x1f) & 1;
      uintValue6 = (int32_t)(uintValue5 ^ 0x40000000) >> (byteValue3 & 0x1f) & 1;
      uintValue4 = *(uint32_t *)(&globalData_00548060 + ((uintValue9 * 2 | uintValue12) + localVar_44 * 8) * 4) | uintValue6 * 4;
      if ((*(uint8_t *)(localVar_40 + 0x18) & (uint8_t)(1 << ((uint8_t)uintValue4 & 0x1f))) == 0) {
        intValue10 = localVar_2c;
        break;
      }
      if ((globalData_00b97d20 != 0) && (param != (double *)0x0)) {
        if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x38)) & 0x80) != 0) {
          task = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)param + 0x2c));
          do {
            if ((*(uint8_t *)(task + 0x5c) & 0x80) != 0) {
              (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(task + 0x1c) * 4))
                        (task,*(uint32_t *)(task + 0x48));
            }
            task = *(int32_t *)(task + 0x58);
          } while (task != 0);
        }
        param = *(double **)(uintptr_t)(int64_t)(((int32_t)param + 0xcU +
                   ((int32_t)uintValue5 >> ((uint8_t)localVar_30 - 1 & 0x1f) & 4U |
                    (int32_t)uintValue8 >> ((uint8_t)localVar_30 & 0x1f) & 2U | (int32_t)uintValue11 >> (byteValue3 & 0x1f) & 1U)
                   * 4));
      }
      localVar_28 = (int32_t)localVar_28 >> 1;
      count = (uint32_t *)((int32_t)count - 1);
      localVar_24 = localVar_24 - ((-uintValue12 ^ localVar_28) + uintValue12);
      localVar_20 = localVar_20 - ((-uintValue9 ^ localVar_28) + uintValue9);
      uintValue9 = (uint32_t)*(uint8_t *)(uintValue4 + 0x10 + localVar_40);
      localVar_1c = localVar_1c - ((-uintValue6 ^ localVar_28) + uintValue6);
      if ((int32_t)localVar_44 < 4) {
        localVar_44 = (localVar_44 + uintValue9 & 3) + (uintValue9 & 4);
      }
      else {
        localVar_44 = (localVar_44 - uintValue9 & 3) + ((uintValue9 ^ localVar_44) & 4);
      }
      localVar_40 = (uint32_t)*(uint16_t *)(localVar_40 + uintValue4 * 2) * 0x20 + intValue1;
      intValue10 = localVar_2c + 1;
      localVar_2c = intValue10;
    } while (intValue10 < depth);
  }
  uintPtr2[2] = localVar_44;
  *uintPtr2 = localVar_28;
  uintPtr2[1] = (uint32_t)count;
  uintPtr2[3] = localVar_24;
  uintPtr2[4] = localVar_20;
  uintPtr2[5] = localVar_1c;
  uintPtr2[6] = localVar_40;
  uintPtr2[8] = (uint32_t)param;
  if (6 < globalData_00b97df8) {
    globalData_00b97df8 = 6;
  }
  return (int)(intValue10);

}
