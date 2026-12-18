/*
 * Project I.G.I. (2000) - decompiled function 004CB050
 *
 * Name      : Coll_VerticalHit
 * Module    : physics
 * Signature : int Coll_VerticalHit(CollHit * collHit, CollCursor * collCursor, const Vec3d * vec3D, int intValue, int intValue2, int intValue3, int intValue5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

int Coll_VerticalHit(CollHit * collHit, CollCursor * collCursor, const Vec3d * vec3D, int intValue, int intValue2, int intValue3, int intValue5)
{
  int32_t out = (int32_t)igi_guest_addr((const void *)(collHit));
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(collCursor));
  double * param = (double *)igi_ptr((uintptr_t)(vec3D));
  uint32_t upVector = (uint32_t)(intValue);
  int32_t range = (int32_t)(intValue2);
  int32_t depth = (int32_t)(intValue3);
  int32_t material = (int32_t)(intValue5);
  uint32_t _local_2d8;
  double doubleValue1;
  uint16_t uintValue2;
  uint32_t uintValue3;
  int32_t intValue4;
  uint32_t uintValue5;
  uint8_t byteValue6;
  uint32_t uintValue7;
  uint32_t uintValue8;
  int32_t intValue9;
  int32_t intValue10;
  int32_t hitMaterial;
  int32_t localVar_308;
  int32_t localVar_304;
  int32_t localVar_300;
  int32_t localVar_2fc;
  uint32_t localVar_2f8;
  int32_t localVar_2f4;
  uint32_t localVar_2f0;
  int32_t localVar_2ec;
  int32_t localVar_2e8;
  int32_t localVar_2e4;
  int32_t localVar_2e0;
  uint32_t localVar_2dc;
  int32_t localVar_2d8;
  uint32_t stackUint_2d4;
  uint32_t localVar_2d0;
  int32_t localVar_2cc;
  int32_t localVar_2c8;
  uint32_t localVar_2c4;
  uint32_t localVar_2c0;
  int32_t localVar_2bc;
  uint32_t localVar_2b8;
  uint32_t localVar_2b4;
  uint32_t stackUint_2b0;
  uint32_t stackUint_2ac;
  uint32_t stackUint_2a8;
  uint32_t stackUint_2a4;
  uint32_t stackUint_2a0;
  uint32_t stackUint_29c;
  double stackDouble_298;
  double stackDouble_290;
  double stackDouble_288;
  uint32_t stackBytes_280 [32];
  int32_t aiStack_200 [32];
  uint32_t stackBytes_180 [32];
  int32_t aiStack_100 [32];
  int32_t aiStack_80 [32];

  localVar_2ec = *count;
  localVar_2fc = count[1];
  localVar_2cc = *(int32_t *)(count[7] + 0xc);
  hitMaterial = count[6];
  localVar_308 = count[8];
  *(uint32_t *)(out + 0x58) = 0;
  localVar_2d8 = (int32_t)(int64_t)ROUND(*param);
  localVar_2e8 = localVar_2d8;
  localVar_2d8 = (int32_t)(int64_t)ROUND(param[1]);
  localVar_2e4 = localVar_2d8;
  doubleValue1 = param[2];
  localVar_2d8 = (int32_t)(int64_t)ROUND(doubleValue1);
  localVar_2e0 = localVar_2d8;
  if ((*param < 0.0) && ((double)localVar_2e8 != *param)) {
    localVar_2e8 = localVar_2e8 + -1;
  }
  if ((param[1] < 0.0) && ((double)localVar_2e4 != param[1])) {
    localVar_2e4 = localVar_2e4 + -1;
  }
  if ((param[2] < 0.0) && ((double)localVar_2d8 != param[2])) {
    localVar_2d8 = localVar_2d8 + -1;
  }
  if (upVector == 0) {
    intValue10 = localVar_2d8 + 0x4001;
  }
  else {
    intValue10 = localVar_2d8 + -0x4001;
  }
  intValue9 = count[7];
  aiStack_100[depth] = hitMaterial;
  localVar_2bc = *(int32_t *)(intValue9 + 0xde0);
  localVar_2c8 = *(int32_t *)(intValue9 + 0xde8);
  localVar_2f0 = localVar_2bc + localVar_2e8;
  _local_2d8 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)(int64_t)ROUND(doubleValue1) >> 0x20)) << 32) | ((uint64_t)(*(int32_t *)(intValue9 + 0xde4)) & 0xFFFFFFFFULL)));
  localVar_2c4 = localVar_2e4 + *(int32_t *)(intValue9 + 0xde4);
  localVar_2c0 = intValue10 + localVar_2c8;
  localVar_304 = count[5];
  localVar_2f8 = localVar_2c0 ^ 0x40000000;
  uintValue3 = (uint32_t)*(uint8_t *)(count + 2);
  localVar_2dc = localVar_2c4 ^ 0x40000000;
  localVar_2d0 = localVar_2f0 ^ 0x40000000;
  byteValue6 = (uint8_t)localVar_2fc;
  stackBytes_180[depth] = uintValue3;
  uintValue8 = *(uint32_t *)igi_ptr((uintptr_t)(&globalData_00548060 +
                   ((((intptr_t)localVar_2dc >> (byteValue6 & 0x1f) & 1U) << 1 |
                    (intptr_t)localVar_2d0 >> (byteValue6 & 0x1f) & 1U) + uintValue3 * 8) * 4)) |
          ((int32_t)localVar_2f8 >> (byteValue6 & 0x1f) & 1U) << 2;
  localVar_2f4 = 1 << ((uint8_t)uintValue8 & 0x1f);
  stackBytes_280[depth] = (int32_t)uintValue8 >> 2 & 1U ^ upVector;
  aiStack_200[depth] = localVar_304;
  aiStack_80[depth] = localVar_308;
  localVar_2b8 = localVar_2f0;
  localVar_2b4 = localVar_2c4;
  Coll_SaveMods();
  if (((globalData_00b97d20 != 0) && (localVar_308 != 0)) && ((*(uint8_t *)(localVar_308 + 0x38) & 0x80) != 0)) {
    localVar_300 = *(int32_t *)(localVar_308 + 0x2c);
    do {
      if ((*(uint8_t *)(localVar_300 + 0x5c) & 0x80) != 0) {
        (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(localVar_300 + 0x1c) * 4))
                  (localVar_300,*(uint32_t *)(localVar_300 + 0x48));
      }
      localVar_300 = *(int32_t *)(localVar_300 + 0x58);
    } while (localVar_300 != 0);
  }
  intValue10 = depth;
  if (((uint8_t)localVar_2f4 & *(uint8_t *)(hitMaterial + 0x18)) != 0) {
    localVar_2f4 = localVar_2fc + -1;
    do {
      if (0xf < intValue10) break;
      if (((globalData_00b97d20 != 0) && (localVar_308 != 0)) &&
         ((localVar_308 = *(int32_t *)igi_ptr((uintptr_t)(localVar_308 + 0xc +
                               ((intptr_t)localVar_2c0 >> ((uint8_t)localVar_2f4 - 1 & 0x1f) & 4U |
                                (intptr_t)localVar_2c4 >> ((uint8_t)localVar_2f4 & 0x1f) & 2U |
                               (intptr_t)localVar_2f0 >> ((uint8_t)localVar_2fc & 0x1f) & 1U) * 4)), localVar_308 != 0
          && ((*(uint8_t *)(localVar_308 + 0x38) & 0x80) != 0)))) {
        localVar_300 = *(int32_t *)(localVar_308 + 0x2c);
        do {
          if ((*(uint8_t *)(localVar_300 + 0x5c) & 0x80) != 0) {
            (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(localVar_300 + 0x1c) * 4))
                      (localVar_300,*(uint32_t *)(localVar_300 + 0x48));
          }
          localVar_300 = *(int32_t *)(localVar_300 + 0x58);
        } while (localVar_300 != 0);
      }
      intValue10 = intValue10 + 1;
      localVar_2ec = localVar_2ec >> 1;
      localVar_2fc = localVar_2fc + -1;
      localVar_2f4 = localVar_2f4 + -1;
      intValue9 = localVar_2ec;
      if ((uintValue8 & 4) == 0) {
        intValue9 = -localVar_2ec;
      }
      localVar_304 = localVar_304 + intValue9;
      uintValue5 = (uint32_t)*(uint8_t *)(uintValue8 + 0x10 + hitMaterial);
      if (uintValue3 < 4) {
        uintValue7 = (uintValue5 ^ uintValue3) & 4;
        uintValue3 = uintValue5 + uintValue3 & 3;
      }
      else {
        uintValue7 = uintValue3 - (uintValue5 & 3) & 3;
        uintValue3 = (uintValue5 ^ uintValue3) & 4;
      }
      uintValue3 = uintValue7 + uintValue3;
      uintValue2 = *(uint16_t *)(hitMaterial + uintValue8 * 2);
      byteValue6 = (uint8_t)localVar_2fc;
      stackBytes_180[intValue10] = uintValue3;
      hitMaterial = (uint32_t)uintValue2 * 0x20 + localVar_2cc;
      aiStack_100[intValue10] = hitMaterial;
      aiStack_200[intValue10] = localVar_304;
      uintValue8 = *(uint32_t *)igi_ptr((uintptr_t)(&globalData_00548060 +
                       ((((intptr_t)localVar_2dc >> (byteValue6 & 0x1f) & 1U) << 1 |
                        (intptr_t)localVar_2d0 >> (byteValue6 & 0x1f) & 1U) + uintValue3 * 8) * 4)) |
              ((int32_t)localVar_2f8 >> (byteValue6 & 0x1f) & 1U) << 2;
      byteValue6 = *(uint8_t *)(hitMaterial + 0x18);
      stackBytes_280[intValue10] = (int32_t)uintValue8 >> 2 & 1U ^ upVector;
      aiStack_80[intValue10] = localVar_308;
    } while (((uint8_t)(1 << ((uint8_t)uintValue8 & 0x1f)) & byteValue6) != 0);
  }
  localVar_2f8 = localVar_2fc + -1;
  do {
    if (intValue10 == 0x10) {
      stackDouble_298 = (double)(int32_t)(((localVar_2b8 & 0xffff8000) - localVar_2bc) + localVar_2ec);
      stackDouble_290 = (double)(int32_t)(((localVar_2b4 & 0xffff8000) - localVar_2d8) + localVar_2ec);
      localVar_2f0 = localVar_304 - localVar_2c8;
      stackDouble_288 = (double)(int32_t)localVar_2f0;
      intValue4 = Coll_LeafHit((const short *)(uintptr_t)(*(uint32_t *)(hitMaterial + 0x1c)), (const Vec3d *)(uintptr_t)(&stackDouble_298), (const Vec3d *)(uintptr_t)(param), (Vec3d *)(uintptr_t)(&stackUint_2b0), (int)(0x10), (int *)(uintptr_t)(&localVar_300), (unsigned int)(uintValue3), (int)(upVector), (Vec3f *)(uintptr_t)(&localVar_2e8));
      intValue9 = localVar_300;
      if (intValue4 != 0) {
        doubleValue1 = param[2] - (double)((uint64_t)(((uint64_t)(stackUint_29c) << 32) | ((uint64_t)(stackUint_2a0) & 0xFFFFFFFFULL)));
        if (doubleValue1 < 0.0) {
          doubleValue1 = -doubleValue1;
        }
        if (doubleValue1 <= (double)range) {
          *(int32_t *)(out + 0x38) = localVar_2e8;
          *(int32_t *)(out + 0x3c) = localVar_2e4;
          *(uint32_t *)(out + 8) = stackUint_2b0;
          *(int32_t *)(out + 0x40) = localVar_2e0;
          *(uint32_t *)(out + 0x10) = stackUint_2a8;
          *(uint32_t *)(out + 0xc) = stackUint_2ac;
          *(uint32_t *)(out + 0x14) = stackUint_2a4;
          *(uint32_t *)(out + 0x18) = stackUint_2a0;
          *(uint32_t *)(out + 0x1c) = stackUint_29c;
          doubleValue1 = param[2] - (double)((uint64_t)(((uint64_t)(stackUint_29c) << 32) | ((uint64_t)(stackUint_2a0) & 0xFFFFFFFFULL)));
          if (doubleValue1 < 0.0) {
            doubleValue1 = -doubleValue1;
          }
          *(uint32_t *)(out + 0x58) = 1;
          *(double *)(out + 0x60) = doubleValue1;
          if (material != 0) {
            hitMaterial = Coll_GetHitMaterial((Terrain *)(uintptr_t)(count[7]), (const Vec3d *)(uintptr_t)(out + 8));
            if (localVar_300 != 0) {
              localVar_300 = hitMaterial;
            }
            intValue10 = 0;
            if (intValue9 != 1) {
              intValue10 = hitMaterial;
            }
            *(uint32_t *)(out + 0x4c) = *(uint32_t *)(count[7] + 0xd3c + localVar_300 * 4);
            *(uint32_t *)(out + 0x50) = *(uint32_t *)(count[7] + 0xd3c + intValue10 * 4);
          }
          Coll_RestoreMods();
          return (int)(1);
        }
label_004cb7f2:
        Coll_RestoreMods();
        return (int)(0);
      }
    }
    if ((stackBytes_280[intValue10] == 0) || (0xf < intValue10)) {
      localVar_2ec = localVar_2ec << 1;
      localVar_2fc = localVar_2fc + 1;
      localVar_2f8 = localVar_2f8 + 1;
      intValue10 = intValue10 + -1;
      if (intValue10 < depth) goto label_004cb7f2;
      if (((globalData_00b97d20 != 0) && (localVar_308 != 0)) &&
         ((*(uint16_t *)(localVar_308 + 0x38) & 0x100) != 0)) {
        hitMaterial = *(int32_t *)(localVar_308 + 0x2c);
        do {
          if ((*(uint16_t *)(hitMaterial + 0x5c) & 0x100) != 0) {
            (**(CodePointer **)(&globalData_00a9cae0 + (uint32_t)*(uint16_t *)(hitMaterial + 0x1c) * 4))
                      (hitMaterial,*(uint32_t *)(hitMaterial + 0x48));
          }
          hitMaterial = *(int32_t *)(hitMaterial + 0x58);
        } while (hitMaterial != 0);
      }
      localVar_304 = aiStack_200[intValue10];
      localVar_308 = aiStack_80[intValue10];
      hitMaterial = aiStack_100[intValue10];
      uintValue3 = stackBytes_180[intValue10];
    }
    else {
      uintValue8 = stackBytes_280[intValue10] - 1;
      stackBytes_280[intValue10] = uintValue8;
      uintValue8 = uintValue8 ^ upVector;
      uintValue5 = (int32_t)localVar_2d0 >> ((uint8_t)localVar_2fc & 0x1f) & 1;
      localVar_2f4 = *(int32_t *)igi_ptr((uintptr_t)(&globalData_00548060 +
                          ((((intptr_t)localVar_2dc >> ((uint8_t)localVar_2fc & 0x1f) & 1U | uintValue8 * 2) << 1 |
                           uintValue5) + uintValue3 * 8) * 4));
      uintValue5 = (int32_t)localVar_2dc >> ((uint8_t)localVar_2f8 & 0x1f) & 2U | uintValue8 * 4 | uintValue5;
      if ((*(uint8_t *)(hitMaterial + 0x18) & (uint8_t)(1 << ((uint8_t)localVar_2f4 & 0x1f))) != 0) {
        intValue10 = intValue10 + 1;
        localVar_2ec = localVar_2ec >> 1;
        localVar_2fc = localVar_2fc + -1;
        localVar_2f8 = localVar_2f8 + -1;
        intValue9 = localVar_2ec;
        if (uintValue8 == 0) {
          intValue9 = -localVar_2ec;
        }
        localVar_304 = localVar_304 + intValue9;
        uintValue8 = (uint32_t)*(uint8_t *)(localVar_2f4 + 0x10 + hitMaterial);
        if ((int32_t)uintValue3 < 4) {
          uintValue3 = ((uintValue8 ^ uintValue3) & 4) + (uintValue8 + uintValue3 & 3);
        }
        else {
          uintValue3 = (uintValue3 - (uintValue8 & 3) & 3) + ((uintValue8 ^ uintValue3) & 4);
        }
        stackBytes_280[intValue10] = 2;
        stackBytes_180[intValue10] = uintValue3;
        uintValue2 = *(uint16_t *)(hitMaterial + localVar_2f4 * 2);
        aiStack_200[intValue10] = localVar_304;
        hitMaterial = (uint32_t)uintValue2 * 0x20 + localVar_2cc;
        aiStack_100[intValue10] = hitMaterial;
        if ((globalData_00b97d20 != 0) && (localVar_308 != 0)) {
          if (intValue10 == 0) {
            uintValue5 = 7 - uintValue5;
          }
          localVar_308 = *(int32_t *)(localVar_308 + 0xc + uintValue5 * 4);
          if ((localVar_308 != 0) && ((*(uint8_t *)(localVar_308 + 0x38) & 0x80) != 0)) {
            intValue9 = *(int32_t *)(localVar_308 + 0x2c);
            do {
              if ((*(uint8_t *)(intValue9 + 0x5c) & 0x80) != 0) {
                (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(intValue9 + 0x1c) * 4))
                          (intValue9,*(uint32_t *)(intValue9 + 0x48));
              }
              intValue9 = *(int32_t *)(intValue9 + 0x58);
            } while (intValue9 != 0);
          }
        }
        aiStack_80[intValue10] = localVar_308;
      }
    }
  } while( true );

}
