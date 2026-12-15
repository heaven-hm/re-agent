/*
 * Project I.G.I. (2000) - decompiled function 0051E1F0
 *
 * Name      : FlatSky_Render
 * Module    : flatsky
 * Signature : void FlatSky_Render(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatsky.h"

void FlatSky_Render(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float *floatPointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer8;
  uint32_t *unsignedPointer9;
  long double floatValue10;
  float stackFloatValue_470;
  float stackFloatValue_468;
  float stackFloatValue_464;
  float stackFloatValue_460;
  float stackFloatValue_45c;
  float stackFloatValue_458;
  float stackFloatValue_454;
  float stackFloatValue_450;
  float stackFloatValue_44c;
  float stackFloatValue_448;
  float stackFloatValue_444;
  float stackFloatValue_440;
  float stackFloatValue_43c;
  float stackFloatValue_438;
  float stackFloatValue_434;
  float stackFloatValue_430;
  float stackFloatValue_42c;
  float stackFloatValue_428;
  float stackFloatValue_424;
  float stackFloatValue_420;
  float stackFloatValue_41c;
  float stackFloatValue_418;
  float afStack_414 [4];
  uint8_t *stackUnsignedPointer_404;
  float stackFloatValue_400;
  float stackFloatValue_3fc;
  float stackFloatValue_3f8;
  int32_t stackIntegerValue_3f0;
  float stackFloatValue_3ec;
  float stackFloatValue_3e8;
  float stackFloatValue_3e4;
  float stackFloatValue_3e0;
  uint32_t stackArray_3dc [6];
  float stackFloatValue_3c4;
  float stackFloatValue_3c0;
  int32_t stackIntegerValue_3b8;
  float stackFloatValue_3b4;
  float stackFloatValue_3b0;
  float stackFloatValue_3ac;
  uint8_t stackArray_3a8 [4];
  float afStack_3a4 [233];

  floatValue1 = *(float *)(parameter1 + 0x70) * 4096.0;
  stackFloatValue_430 = *(float *)(parameter1 + 0x6c) * 4096.0;
  stackFloatValue_424 = floatValue1 - (floatValue1 - 409.6) * *(float *)(parameter1 + 0x74);
  stackFloatValue_3e0 = 1.0 / (stackFloatValue_424 - floatValue1);
  SkyDome_Render(*(uint32_t *)(parameter1 + 0x84));
  unsignedPointer8 = &globalData_00bcaae0;
  unsignedPointer9 = stackArray_3dc;
  for (integerValue6 = 10; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *unsignedPointer9 = *unsignedPointer8;
    unsignedPointer8 = unsignedPointer8 + 1;
    unsignedPointer9 = unsignedPointer9 + 1;
  }
  if ((stackFloatValue_3c4 == 0.0) && (stackFloatValue_3c0 == 0.0)) {
    stackFloatValue_3c4 = 1.0;
  }
  floatValue3 = 1.0 / SQRT(stackFloatValue_3c0 * stackFloatValue_3c0 + stackFloatValue_3c4 * stackFloatValue_3c4);
  stackFloatValue_3c4 = stackFloatValue_3c4 * floatValue3;
  floatValue3 = floatValue3 * stackFloatValue_3c0;
  floatValue2 = 0.0 - floatValue3;
  floatValue4 = -(0.0 - stackFloatValue_3c4);
  afStack_414[0] = globalData_00bcaae0 * floatValue2 + globalData_00bcaae4 * floatValue4 + _globalData_00bcaae8 * 0.0;
  afStack_414[1] = _globalData_00bcaae8;
  afStack_414[2] = _globalData_00bcaae8 * 0.0 + globalData_00bcaae0 * stackFloatValue_3c4 + globalData_00bcaae4 * floatValue3;
  afStack_414[3] = _globalData_00bcaaec * floatValue2 + _globalData_00bcaaf0 * floatValue4 + _globalData_00bcaaf4 * 0.0;
  stackUnsignedPointer_404 = (uint8_t *)_globalData_00bcaaf4;
  stackFloatValue_400 = _globalData_00bcaaf4 * 0.0 + _globalData_00bcaaec * stackFloatValue_3c4 + _globalData_00bcaaf0 * floatValue3;
  stackIntegerValue_3f0 = stackIntegerValue_3b8 + 1 + globalData_00bcab04;
  stackFloatValue_3fc = globalData_00bcaaf8 * floatValue2 + globalData_00bcaafc * floatValue4 + globalData_00bcab00 * 0.0;
  stackFloatValue_3f8 = globalData_00bcab00;
  floatValue2 = -floatValue1;
  stackFloatValue_420 = _globalData_00bcaae8 * stackFloatValue_430 + afStack_414[2] * floatValue1;
  stackFloatValue_44c = afStack_414[0] * floatValue1 + stackFloatValue_420;
  stackFloatValue_45c = _globalData_00bcaaf4 * stackFloatValue_430 + stackFloatValue_400 * floatValue1;
  stackFloatValue_448 = afStack_414[3] * floatValue1 + stackFloatValue_45c;
  floatValue3 = (globalData_00bcab00 * 0.0 + globalData_00bcaaf8 * stackFloatValue_3c4 + globalData_00bcaafc * floatValue3) * floatValue1;
  stackFloatValue_444 = stackFloatValue_3fc * floatValue1 + floatValue3 + globalData_00bcab00 * stackFloatValue_430;
  stackFloatValue_420 = floatValue2 * afStack_414[0] + stackFloatValue_420;
  stackFloatValue_41c = floatValue2 * afStack_414[3] + stackFloatValue_45c;
  stackFloatValue_418 = floatValue2 * stackFloatValue_3fc + floatValue3 + globalData_00bcab00 * stackFloatValue_430;
  if ((409.6 <= stackFloatValue_444) && (409.6 <= stackFloatValue_418)) {
    stackFloatValue_3ec = stackFloatValue_420;
    stackFloatValue_3e8 = stackFloatValue_41c;
    stackFloatValue_3e4 = stackFloatValue_418;
    stackFloatValue_3b4 = stackFloatValue_44c;
    stackFloatValue_3b0 = stackFloatValue_448;
    stackFloatValue_3ac = stackFloatValue_444;
    TransContext_ProjectView(&stackFloatValue_464,&stackFloatValue_3b4);
    TransContext_ProjectView(&stackFloatValue_440,&stackFloatValue_3ec);
    afStack_414[0] = globalData_00bcabb8;
    afStack_414[1] = globalData_00bcabbc;
    afStack_414[2] = _globalData_00bcabc0 + globalData_00bcabb8;
    afStack_414[3] = globalData_00bcabbc;
    stackUnsignedPointer_404 = (uint8_t *)globalData_00bcabb8;
    stackFloatValue_400 = _globalData_00bcabc4 + globalData_00bcabbc;
    stackFloatValue_42c = stackFloatValue_440 - stackFloatValue_464;
    stackFloatValue_428 = stackFloatValue_43c - stackFloatValue_460;
    stackFloatValue_3fc = afStack_414[2];
    stackFloatValue_3f8 = stackFloatValue_400;
    Vec2_Normalize(&stackFloatValue_42c);
    stackFloatValue_434 = -stackFloatValue_42c;
    stackFloatValue_438 = stackFloatValue_428;
    stackFloatValue_468 = -1.0;
    stackFloatValue_470 = 100000.0;
    stackFloatValue_45c = -100000.0;
    floatPointer5 = afStack_414 + 1;
    integerValue6 = 4;
    stackFloatValue_458 = (stackFloatValue_440 - stackFloatValue_464) * 0.5 + stackFloatValue_464;
    stackFloatValue_454 = (stackFloatValue_43c - stackFloatValue_460) * 0.5 + stackFloatValue_460;
    do {
      stackFloatValue_420 = floatPointer5[-1] - stackFloatValue_458;
      stackFloatValue_41c = *floatPointer5 - stackFloatValue_454;
      floatValue10 = (long double)Vec2_Dot(&stackFloatValue_420,&stackFloatValue_438);
      if ((long double)stackFloatValue_468 <= floatValue10) {
        stackFloatValue_468 = (float)floatValue10;
      }
      floatValue10 = (long double)Vec2_Dot(&stackFloatValue_420,&stackFloatValue_42c);
      if (floatValue10 <= (long double)stackFloatValue_470) {
        stackFloatValue_470 = (float)floatValue10;
      }
      if ((long double)stackFloatValue_45c <= floatValue10) {
        stackFloatValue_45c = (float)floatValue10;
      }
      floatPointer5 = floatPointer5 + 2;
      integerValue6 = integerValue6 + -1;
    } while (integerValue6 != 0);
    if (0.0 <= stackFloatValue_468) {
      stackFloatValue_438 = stackFloatValue_468 * stackFloatValue_438 * 0.08341667;
      floatPointer5 = afStack_3a4;
      integerValue6 = 0xd;
      stackFloatValue_434 = stackFloatValue_468 * stackFloatValue_434 * 0.08341667;
      stackFloatValue_440 = stackFloatValue_45c * stackFloatValue_42c * 1.001 + stackFloatValue_458;
      stackFloatValue_43c = stackFloatValue_454 + stackFloatValue_45c * stackFloatValue_428 * 1.001;
      stackFloatValue_464 = stackFloatValue_458 + stackFloatValue_470 * stackFloatValue_42c * 1.001;
      stackFloatValue_460 = stackFloatValue_454 + stackFloatValue_470 * stackFloatValue_428 * 1.001;
      do {
        floatPointer5[-1] = stackFloatValue_464;
        *floatPointer5 = stackFloatValue_460;
        floatPointer5[8] = stackFloatValue_440;
        floatPointer5[9] = stackFloatValue_43c;
        stackFloatValue_464 = stackFloatValue_438 + stackFloatValue_464;
        floatPointer5 = floatPointer5 + 0x12;
        integerValue6 = integerValue6 + -1;
        stackFloatValue_460 = stackFloatValue_460 + stackFloatValue_434;
        stackFloatValue_440 = stackFloatValue_438 + stackFloatValue_440;
        stackFloatValue_43c = stackFloatValue_434 + stackFloatValue_43c;
      } while (integerValue6 != 0);
      stackFloatValue_420 = _globalData_00bcabc8 + globalData_00bcabb8;
      stackFloatValue_41c = _globalData_00bcabcc + globalData_00bcabbc;
      for (integerValue6 = Task_FindChild(parameter1,((uint32_t)(((uint64_t)((int16_t)((uint32_t)floatPointer5 >> 0x10)) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))));
          integerValue6 != 0; integerValue6 = Task_FindNext(integerValue6,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL))))) {
        integerValue7 = 0x1a;
        floatPointer5 = afStack_3a4;
        do {
          floatValue3 = (floatPointer5[-1] - stackFloatValue_420) / globalData_00bcab28;
          floatValue2 = (*floatPointer5 - stackFloatValue_41c) / globalData_00bcab2c;
          stackFloatValue_44c = floatValue3 * globalData_00bcaae0 + floatValue2 * _globalData_00bcaaec + globalData_00bcaaf8;
          stackFloatValue_448 = floatValue3 * globalData_00bcaae4 + floatValue2 * _globalData_00bcaaf0 + globalData_00bcaafc;
          stackFloatValue_450 = floatValue3 * _globalData_00bcaae8 + floatValue2 * _globalData_00bcaaf4 + globalData_00bcab00;
          floatValue2 = stackFloatValue_430 / stackFloatValue_450;
          stackFloatValue_458 = floatValue2 * stackFloatValue_44c;
          stackFloatValue_454 = floatValue2 * stackFloatValue_448;
          floatPointer5[2] = stackFloatValue_458 * *(float *)(integerValue6 + 0x248) + *(float *)(integerValue6 + 0x254);
          floatPointer5[3] = stackFloatValue_454 * *(float *)(integerValue6 + 0x248) + *(float *)(integerValue6 + 600);
          floatPointer5[1] = stackFloatValue_458 * globalData_00bcaaf8 +
                      stackFloatValue_454 * globalData_00bcaafc + floatValue2 * stackFloatValue_450 * globalData_00bcab00;
          floatPointer5[5] = *(float *)(integerValue6 + 0x260);
          floatPointer5[6] = *(float *)(integerValue6 + 0x264);
          floatPointer5[7] = *(float *)(integerValue6 + 0x268);
          if (stackFloatValue_424 <= floatPointer5[1]) {
            floatValue2 = (stackFloatValue_424 - (1.0 / floatPointer5[1]) * stackFloatValue_424 * floatValue1) * stackFloatValue_3e0;
            floatPointer5[4] = floatValue2;
            if (0.0 <= floatValue2) {
              if (0.999 < floatValue2) {
                floatPointer5[4] = 0.999;
              }
            }
            else {
              floatPointer5[4] = 0.0;
            }
          }
          else {
            floatPointer5[4] = 1.0;
          }
          integerValue7 = integerValue7 + -1;
          floatPointer5[4] = floatPointer5[4] * *(float *)(integerValue6 + 0x25c);
          floatPointer5[1] = floatPointer5[1] * 16.0;
          floatPointer5 = floatPointer5 + 9;
        } while (integerValue7 != 0);
        stackUnsignedPointer_404 = stackArray_3a8;
        afStack_414[1] = 12.5;
        afStack_414[0] = 0.0;
        afStack_414[2] = -NAN;
        afStack_414[3] = 3.64338e-44;
        if (*(int32_t *)(integerValue6 + 0x44) == 0) {
          globalData_00a84a50 = 0;
        }
        else {
          globalData_00a84a50 = integerValue6 + 0x20;
        }
        stackFloatValue_444 = stackFloatValue_450;
        (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(afStack_414);
      }
    }
  }
  return;
}
