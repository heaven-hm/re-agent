/*
 * Project I.G.I. (2000) - decompiled function 004CB050
 *
 * Name      : Coll_VerticalHit
 * Module    : physics
 * Signature : uint32_t Coll_VerticalHit(int32_t parameter1,int32_t *parameter2,double *parameter3,uint32_t parameter4,int32_t parameter5,int32_t parameter6, int32_t parameter7)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t Coll_VerticalHit(int32_t parameter1,int32_t *parameter2,double *parameter3,uint32_t parameter4,int32_t parameter5,int32_t parameter6, int32_t parameter7)
{
  double doubleValue1;
  uint16_t unsignedValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint8_t byteValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  int32_t integerValue11;
  int32_t localValue_308;
  int32_t localValue_304;
  int32_t localValue_300;
  int32_t localValue_2fc;
  uint32_t localValue_2f8;
  int32_t localValue_2f4;
  uint32_t localValue_2f0;
  int32_t localValue_2ec;
  int32_t localValue_2e8;
  int32_t localValue_2e4;
  int32_t localValue_2e0;
  uint32_t localValue_2dc;
  int32_t localValue_2d8;
  uint32_t stackUnsignedValue_2d4;
  uint32_t localValue_2d0;
  int32_t localValue_2cc;
  int32_t localValue_2c8;
  uint32_t localValue_2c4;
  uint32_t localValue_2c0;
  int32_t localValue_2bc;
  uint32_t localValue_2b8;
  uint32_t localValue_2b4;
  uint32_t stackUnsignedValue_2b0;
  uint32_t stackUnsignedValue_2ac;
  uint32_t stackUnsignedValue_2a8;
  uint32_t stackUnsignedValue_2a4;
  uint32_t stackUnsignedValue_2a0;
  uint32_t stackUnsignedValue_29c;
  double stackDoubleValue_298;
  double stackDoubleValue_290;
  double stackDoubleValue_288;
  uint32_t stackArray_280 [32];
  int32_t aiStack_200 [32];
  uint32_t stackArray_180 [32];
  int32_t aiStack_100 [32];
  int32_t aiStack_80 [32];

  localValue_2ec = *parameter2;
  localValue_2fc = parameter2[1];
  localValue_2cc = *(int32_t *)(parameter2[7] + 0xc);
  integerValue11 = parameter2[6];
  localValue_308 = parameter2[8];
  *(uint32_t *)(parameter1 + 0x58) = 0;
  localValue_2d8 = (int32_t)(int64_t)ROUND(*parameter3);
  localValue_2e8 = localValue_2d8;
  localValue_2d8 = (int32_t)(int64_t)ROUND(parameter3[1]);
  localValue_2e4 = localValue_2d8;
  doubleValue1 = parameter3[2];
  localValue_2d8 = (int32_t)(int64_t)ROUND(doubleValue1);
  localValue_2e0 = localValue_2d8;
  if ((*parameter3 < 0.0) && ((double)localValue_2e8 != *parameter3)) {
    localValue_2e8 = localValue_2e8 + -1;
  }
  if ((parameter3[1] < 0.0) && ((double)localValue_2e4 != parameter3[1])) {
    localValue_2e4 = localValue_2e4 + -1;
  }
  if ((parameter3[2] < 0.0) && ((double)localValue_2d8 != parameter3[2])) {
    localValue_2d8 = localValue_2d8 + -1;
  }
  if (parameter4 == 0) {
    integerValue10 = localValue_2d8 + 0x4001;
  }
  else {
    integerValue10 = localValue_2d8 + -0x4001;
  }
  integerValue9 = parameter2[7];
  aiStack_100[parameter6] = integerValue11;
  localValue_2bc = *(int32_t *)(integerValue9 + 0xde0);
  localValue_2c8 = *(int32_t *)(integerValue9 + 0xde8);
  localValue_2f0 = localValue_2bc + localValue_2e8;
  _localValue_2d8 = ((uint64_t)(((uint64_t)((int32_t)((uint64_t)(int64_t)ROUND(doubleValue1) >> 0x20)) << 32) | ((uint64_t)(*(int32_t *)(integerValue9 + 0xde4)) & 0xFFFFFFFFULL)));
  localValue_2c4 = localValue_2e4 + *(int32_t *)(integerValue9 + 0xde4);
  localValue_2c0 = integerValue10 + localValue_2c8;
  localValue_304 = parameter2[5];
  localValue_2f8 = localValue_2c0 ^ 0x40000000;
  unsignedValue3 = (uint32_t)*(uint8_t *)(parameter2 + 2);
  localValue_2dc = localValue_2c4 ^ 0x40000000;
  localValue_2d0 = localValue_2f0 ^ 0x40000000;
  byteValue6 = (uint8_t)localValue_2fc;
  stackArray_180[parameter6] = unsignedValue3;
  unsignedValue8 = *(uint32_t *)(&globalData_00548060 +
                   ((((int32_t)localValue_2dc >> (byteValue6 & 0x1f) & 1U) << 1 |
                    (int32_t)localValue_2d0 >> (byteValue6 & 0x1f) & 1U) + unsignedValue3 * 8) * 4) |
          ((int32_t)localValue_2f8 >> (byteValue6 & 0x1f) & 1U) << 2;
  localValue_2f4 = 1 << ((uint8_t)unsignedValue8 & 0x1f);
  stackArray_280[parameter6] = (int32_t)unsignedValue8 >> 2 & 1U ^ parameter4;
  aiStack_200[parameter6] = localValue_304;
  aiStack_80[parameter6] = localValue_308;
  localValue_2b8 = localValue_2f0;
  localValue_2b4 = localValue_2c4;
  Coll_SaveMods();
  if (((globalData_00b97d20 != 0) && (localValue_308 != 0)) && ((*(uint8_t *)(localValue_308 + 0x38) & 0x80) != 0)) {
    localValue_300 = *(int32_t *)(localValue_308 + 0x2c);
    do {
      if ((*(uint8_t *)(localValue_300 + 0x5c) & 0x80) != 0) {
        (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(localValue_300 + 0x1c) * 4))
                  (localValue_300,*(uint32_t *)(localValue_300 + 0x48));
      }
      localValue_300 = *(int32_t *)(localValue_300 + 0x58);
    } while (localValue_300 != 0);
  }
  integerValue10 = parameter6;
  if (((uint8_t)localValue_2f4 & *(uint8_t *)(integerValue11 + 0x18)) != 0) {
    localValue_2f4 = localValue_2fc + -1;
    do {
      if (0xf < integerValue10) break;
      if (((globalData_00b97d20 != 0) && (localValue_308 != 0)) &&
         ((localValue_308 = *(int32_t *)(localValue_308 + 0xc +
                               ((int32_t)localValue_2c0 >> ((uint8_t)localValue_2f4 - 1 & 0x1f) & 4U |
                                (int32_t)localValue_2c4 >> ((uint8_t)localValue_2f4 & 0x1f) & 2U |
                               (int32_t)localValue_2f0 >> ((uint8_t)localValue_2fc & 0x1f) & 1U) * 4), localValue_308 != 0
          && ((*(uint8_t *)(localValue_308 + 0x38) & 0x80) != 0)))) {
        localValue_300 = *(int32_t *)(localValue_308 + 0x2c);
        do {
          if ((*(uint8_t *)(localValue_300 + 0x5c) & 0x80) != 0) {
            (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(localValue_300 + 0x1c) * 4))
                      (localValue_300,*(uint32_t *)(localValue_300 + 0x48));
          }
          localValue_300 = *(int32_t *)(localValue_300 + 0x58);
        } while (localValue_300 != 0);
      }
      integerValue10 = integerValue10 + 1;
      localValue_2ec = localValue_2ec >> 1;
      localValue_2fc = localValue_2fc + -1;
      localValue_2f4 = localValue_2f4 + -1;
      integerValue9 = localValue_2ec;
      if ((unsignedValue8 & 4) == 0) {
        integerValue9 = -localValue_2ec;
      }
      localValue_304 = localValue_304 + integerValue9;
      unsignedValue5 = (uint32_t)*(uint8_t *)(unsignedValue8 + 0x10 + integerValue11);
      if (unsignedValue3 < 4) {
        unsignedValue7 = (unsignedValue5 ^ unsignedValue3) & 4;
        unsignedValue3 = unsignedValue5 + unsignedValue3 & 3;
      }
      else {
        unsignedValue7 = unsignedValue3 - (unsignedValue5 & 3) & 3;
        unsignedValue3 = (unsignedValue5 ^ unsignedValue3) & 4;
      }
      unsignedValue3 = unsignedValue7 + unsignedValue3;
      unsignedValue2 = *(uint16_t *)(integerValue11 + unsignedValue8 * 2);
      byteValue6 = (uint8_t)localValue_2fc;
      stackArray_180[integerValue10] = unsignedValue3;
      integerValue11 = (uint32_t)unsignedValue2 * 0x20 + localValue_2cc;
      aiStack_100[integerValue10] = integerValue11;
      aiStack_200[integerValue10] = localValue_304;
      unsignedValue8 = *(uint32_t *)(&globalData_00548060 +
                       ((((int32_t)localValue_2dc >> (byteValue6 & 0x1f) & 1U) << 1 |
                        (int32_t)localValue_2d0 >> (byteValue6 & 0x1f) & 1U) + unsignedValue3 * 8) * 4) |
              ((int32_t)localValue_2f8 >> (byteValue6 & 0x1f) & 1U) << 2;
      byteValue6 = *(uint8_t *)(integerValue11 + 0x18);
      stackArray_280[integerValue10] = (int32_t)unsignedValue8 >> 2 & 1U ^ parameter4;
      aiStack_80[integerValue10] = localValue_308;
    } while (((uint8_t)(1 << ((uint8_t)unsignedValue8 & 0x1f)) & byteValue6) != 0);
  }
  localValue_2f8 = localValue_2fc + -1;
  do {
    if (integerValue10 == 0x10) {
      stackDoubleValue_298 = (double)(int32_t)(((localValue_2b8 & 0xffff8000) - localValue_2bc) + localValue_2ec);
      stackDoubleValue_290 = (double)(int32_t)(((localValue_2b4 & 0xffff8000) - localValue_2d8) + localValue_2ec);
      localValue_2f0 = localValue_304 - localValue_2c8;
      stackDoubleValue_288 = (double)(int32_t)localValue_2f0;
      integerValue4 = Coll_LeafHit(*(uint32_t *)(integerValue11 + 0x1c),&stackDoubleValue_298,parameter3,&stackUnsignedValue_2b0,0x10,
                           &localValue_300,unsignedValue3,parameter4,&localValue_2e8);
      integerValue9 = localValue_300;
      if (integerValue4 != 0) {
        doubleValue1 = parameter3[2] - (double)((uint64_t)(((uint64_t)(stackUnsignedValue_29c) << 32) | ((uint64_t)(stackUnsignedValue_2a0) & 0xFFFFFFFFULL)));
        if (doubleValue1 < 0.0) {
          doubleValue1 = -doubleValue1;
        }
        if (doubleValue1 <= (double)parameter5) {
          *(int32_t *)(parameter1 + 0x38) = localValue_2e8;
          *(int32_t *)(parameter1 + 0x3c) = localValue_2e4;
          *(uint32_t *)(parameter1 + 8) = stackUnsignedValue_2b0;
          *(int32_t *)(parameter1 + 0x40) = localValue_2e0;
          *(uint32_t *)(parameter1 + 0x10) = stackUnsignedValue_2a8;
          *(uint32_t *)(parameter1 + 0xc) = stackUnsignedValue_2ac;
          *(uint32_t *)(parameter1 + 0x14) = stackUnsignedValue_2a4;
          *(uint32_t *)(parameter1 + 0x18) = stackUnsignedValue_2a0;
          *(uint32_t *)(parameter1 + 0x1c) = stackUnsignedValue_29c;
          doubleValue1 = parameter3[2] - (double)((uint64_t)(((uint64_t)(stackUnsignedValue_29c) << 32) | ((uint64_t)(stackUnsignedValue_2a0) & 0xFFFFFFFFULL)));
          if (doubleValue1 < 0.0) {
            doubleValue1 = -doubleValue1;
          }
          *(uint32_t *)(parameter1 + 0x58) = 1;
          *(double *)(parameter1 + 0x60) = doubleValue1;
          if (parameter7 != 0) {
            integerValue11 = Coll_GetHitMaterial(parameter2[7],parameter1 + 8);
            if (localValue_300 != 0) {
              localValue_300 = integerValue11;
            }
            integerValue10 = 0;
            if (integerValue9 != 1) {
              integerValue10 = integerValue11;
            }
            *(uint32_t *)(parameter1 + 0x4c) = *(uint32_t *)(parameter2[7] + 0xd3c + localValue_300 * 4);
            *(uint32_t *)(parameter1 + 0x50) = *(uint32_t *)(parameter2[7] + 0xd3c + integerValue10 * 4);
          }
          Coll_RestoreMods();
          return 1;
        }
label_004cb7f2:
        Coll_RestoreMods();
        return 0;
      }
    }
    if ((stackArray_280[integerValue10] == 0) || (0xf < integerValue10)) {
      localValue_2ec = localValue_2ec << 1;
      localValue_2fc = localValue_2fc + 1;
      localValue_2f8 = localValue_2f8 + 1;
      integerValue10 = integerValue10 + -1;
      if (integerValue10 < parameter6) goto label_004cb7f2;
      if (((globalData_00b97d20 != 0) && (localValue_308 != 0)) &&
         ((*(uint16_t *)(localValue_308 + 0x38) & 0x100) != 0)) {
        integerValue11 = *(int32_t *)(localValue_308 + 0x2c);
        do {
          if ((*(uint16_t *)(integerValue11 + 0x5c) & 0x100) != 0) {
            (**(CodePointer **)(&globalData_00a9cae0 + (uint32_t)*(uint16_t *)(integerValue11 + 0x1c) * 4))
                      (integerValue11,*(uint32_t *)(integerValue11 + 0x48));
          }
          integerValue11 = *(int32_t *)(integerValue11 + 0x58);
        } while (integerValue11 != 0);
      }
      localValue_304 = aiStack_200[integerValue10];
      localValue_308 = aiStack_80[integerValue10];
      integerValue11 = aiStack_100[integerValue10];
      unsignedValue3 = stackArray_180[integerValue10];
    }
    else {
      unsignedValue8 = stackArray_280[integerValue10] - 1;
      stackArray_280[integerValue10] = unsignedValue8;
      unsignedValue8 = unsignedValue8 ^ parameter4;
      unsignedValue5 = (int32_t)localValue_2d0 >> ((uint8_t)localValue_2fc & 0x1f) & 1;
      localValue_2f4 = *(int32_t *)(&globalData_00548060 +
                          ((((int32_t)localValue_2dc >> ((uint8_t)localValue_2fc & 0x1f) & 1U | unsignedValue8 * 2) << 1 |
                           unsignedValue5) + unsignedValue3 * 8) * 4);
      unsignedValue5 = (int32_t)localValue_2dc >> ((uint8_t)localValue_2f8 & 0x1f) & 2U | unsignedValue8 * 4 | unsignedValue5;
      if ((*(uint8_t *)(integerValue11 + 0x18) & (uint8_t)(1 << ((uint8_t)localValue_2f4 & 0x1f))) != 0) {
        integerValue10 = integerValue10 + 1;
        localValue_2ec = localValue_2ec >> 1;
        localValue_2fc = localValue_2fc + -1;
        localValue_2f8 = localValue_2f8 + -1;
        integerValue9 = localValue_2ec;
        if (unsignedValue8 == 0) {
          integerValue9 = -localValue_2ec;
        }
        localValue_304 = localValue_304 + integerValue9;
        unsignedValue8 = (uint32_t)*(uint8_t *)(localValue_2f4 + 0x10 + integerValue11);
        if ((int32_t)unsignedValue3 < 4) {
          unsignedValue3 = ((unsignedValue8 ^ unsignedValue3) & 4) + (unsignedValue8 + unsignedValue3 & 3);
        }
        else {
          unsignedValue3 = (unsignedValue3 - (unsignedValue8 & 3) & 3) + ((unsignedValue8 ^ unsignedValue3) & 4);
        }
        stackArray_280[integerValue10] = 2;
        stackArray_180[integerValue10] = unsignedValue3;
        unsignedValue2 = *(uint16_t *)(integerValue11 + localValue_2f4 * 2);
        aiStack_200[integerValue10] = localValue_304;
        integerValue11 = (uint32_t)unsignedValue2 * 0x20 + localValue_2cc;
        aiStack_100[integerValue10] = integerValue11;
        if ((globalData_00b97d20 != 0) && (localValue_308 != 0)) {
          if (integerValue10 == 0) {
            unsignedValue5 = 7 - unsignedValue5;
          }
          localValue_308 = *(int32_t *)(localValue_308 + 0xc + unsignedValue5 * 4);
          if ((localValue_308 != 0) && ((*(uint8_t *)(localValue_308 + 0x38) & 0x80) != 0)) {
            integerValue9 = *(int32_t *)(localValue_308 + 0x2c);
            do {
              if ((*(uint8_t *)(integerValue9 + 0x5c) & 0x80) != 0) {
                (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(integerValue9 + 0x1c) * 4))
                          (integerValue9,*(uint32_t *)(integerValue9 + 0x48));
              }
              integerValue9 = *(int32_t *)(integerValue9 + 0x58);
            } while (integerValue9 != 0);
          }
        }
        aiStack_80[integerValue10] = localValue_308;
      }
    }
  } while( true );
}
