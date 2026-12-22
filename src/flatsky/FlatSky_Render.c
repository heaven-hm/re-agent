/*
 * Project I.G.I. (2000) - decompiled function 0051E1F0
 *
 * Name      : FlatSky_Render
 * Module    : flatsky
 * Signature : void FlatSky_Render(FlatSky * flatSky)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flatsky.h"

void FlatSky_Render(FlatSky * flatSky)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(flatSky));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float * floatPtr5;
  int32_t intValue6;
  int32_t intValue7;
  uint16_t extraOutVar;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  long double floatValue10;
  float stackFloat_470;
  float stackFloat_468;
  float stackFloat_464;
  float stackFloat_460;
  float stackFloat_45c;
  float stackFloat_458;
  float stackFloat_454;
  float stackFloat_450;
  float stackFloat_44c;
  float stackFloat_448;
  float stackFloat_444;
  float stackFloat_440;
  float stackFloat_43c;
  float stackFloat_438;
  float stackFloat_434;
  float stackFloat_430;
  float stackFloat_42c;
  float stackFloat_428;
  float stackFloat_424;
  float stackFloat_420;
  float stackFloat_41c;
  float stackFloat_418;
  float afStack_414 [4];
  uint8_t * stackUintPtr_404;
  float stackFloat_400;
  float stackFloat_3fc;
  float stackFloat_3f8;
  int32_t stackInt_3f0;
  float stackFloat_3ec;
  float stackFloat_3e8;
  float stackFloat_3e4;
  float stackFloat_3e0;
  uint32_t stackBytes_3dc [6];
  float stackFloat_3c4;
  float stackFloat_3c0;
  int32_t stackInt_3b8;
  float stackFloat_3b4;
  float stackFloat_3b0;
  float stackFloat_3ac;
  uint8_t stackBytes_3a8 [4];
  float afStack_3a4 [233];

  floatValue1 = *(float *)(text + 0x70) * 4096.0;
  stackFloat_430 = *(float *)(text + 0x6c) * 4096.0;
  stackFloat_424 = floatValue1 - (floatValue1 - 409.6) * *(float *)(text + 0x74);
  stackFloat_3e0 = 1.0 / (stackFloat_424 - floatValue1);
  SkyDome_Render(*(uint32_t *)(text + 0x84));
  uintPtr8 = &globalData_00bcaae0;
  uintPtr9 = stackBytes_3dc;
  for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr9 = *uintPtr8;
    uintPtr8 = uintPtr8 + 1;
    uintPtr9 = uintPtr9 + 1;
  }
  if ((stackFloat_3c4 == 0.0) && (stackFloat_3c0 == 0.0)) {
    stackFloat_3c4 = 1.0;
  }
  floatValue3 = 1.0 / SQRT(stackFloat_3c0 * stackFloat_3c0 + stackFloat_3c4 * stackFloat_3c4);
  stackFloat_3c4 = stackFloat_3c4 * floatValue3;
  floatValue3 = floatValue3 * stackFloat_3c0;
  floatValue2 = 0.0 - floatValue3;
  floatValue4 = -(0.0 - stackFloat_3c4);
  afStack_414[0] = globalData_00bcaae0 * floatValue2 + globalData_00bcaae4 * floatValue4 + _globalData_00bcaae8 * 0.0;
  afStack_414[1] = _globalData_00bcaae8;
  afStack_414[2] = _globalData_00bcaae8 * 0.0 + globalData_00bcaae0 * stackFloat_3c4 + globalData_00bcaae4 * floatValue3;
  afStack_414[3] = _globalData_00bcaaec * floatValue2 + _globalData_00bcaaf0 * floatValue4 + _globalData_00bcaaf4 * 0.0;
  stackUintPtr_404 = (uint8_t *)_globalData_00bcaaf4;
  stackFloat_400 = _globalData_00bcaaf4 * 0.0 + _globalData_00bcaaec * stackFloat_3c4 + _globalData_00bcaaf0 * floatValue3;
  stackInt_3f0 = stackInt_3b8 + 1 + globalData_00bcab04;
  stackFloat_3fc = globalData_00bcaaf8 * floatValue2 + globalData_00bcaafc * floatValue4 + globalData_00bcab00 * 0.0;
  stackFloat_3f8 = globalData_00bcab00;
  floatValue2 = -floatValue1;
  stackFloat_420 = _globalData_00bcaae8 * stackFloat_430 + afStack_414[2] * floatValue1;
  stackFloat_44c = afStack_414[0] * floatValue1 + stackFloat_420;
  stackFloat_45c = _globalData_00bcaaf4 * stackFloat_430 + stackFloat_400 * floatValue1;
  stackFloat_448 = afStack_414[3] * floatValue1 + stackFloat_45c;
  floatValue3 = (globalData_00bcab00 * 0.0 + globalData_00bcaaf8 * stackFloat_3c4 + globalData_00bcaafc * floatValue3) * floatValue1;
  stackFloat_444 = stackFloat_3fc * floatValue1 + floatValue3 + globalData_00bcab00 * stackFloat_430;
  stackFloat_420 = floatValue2 * afStack_414[0] + stackFloat_420;
  stackFloat_41c = floatValue2 * afStack_414[3] + stackFloat_45c;
  stackFloat_418 = floatValue2 * stackFloat_3fc + floatValue3 + globalData_00bcab00 * stackFloat_430;
  if ((409.6 <= stackFloat_444) && (409.6 <= stackFloat_418)) {
    stackFloat_3ec = stackFloat_420;
    stackFloat_3e8 = stackFloat_41c;
    stackFloat_3e4 = stackFloat_418;
    stackFloat_3b4 = stackFloat_44c;
    stackFloat_3b0 = stackFloat_448;
    stackFloat_3ac = stackFloat_444;
    TransContext_ProjectView((float *)(uintptr_t)(&stackFloat_464), (const float *)(uintptr_t)(&stackFloat_3b4));
    TransContext_ProjectView((float *)(uintptr_t)(&stackFloat_440), (const float *)(uintptr_t)(&stackFloat_3ec));
    afStack_414[0] = globalData_00bcabb8;
    afStack_414[1] = globalData_00bcabbc;
    afStack_414[2] = _globalData_00bcabc0 + globalData_00bcabb8;
    afStack_414[3] = globalData_00bcabbc;
    stackUintPtr_404 = (uint8_t *)globalData_00bcabb8;
    stackFloat_400 = _globalData_00bcabc4 + globalData_00bcabbc;
    stackFloat_42c = stackFloat_440 - stackFloat_464;
    stackFloat_428 = stackFloat_43c - stackFloat_460;
    stackFloat_3fc = afStack_414[2];
    stackFloat_3f8 = stackFloat_400;
    Vec2_Normalize((float *)(uintptr_t)(&stackFloat_42c));
    stackFloat_434 = -stackFloat_42c;
    stackFloat_438 = stackFloat_428;
    stackFloat_468 = -1.0;
    stackFloat_470 = 100000.0;
    stackFloat_45c = -100000.0;
    floatPtr5 = afStack_414 + 1;
    intValue6 = 4;
    stackFloat_458 = (stackFloat_440 - stackFloat_464) * 0.5 + stackFloat_464;
    stackFloat_454 = (stackFloat_43c - stackFloat_460) * 0.5 + stackFloat_460;
    do {
      stackFloat_420 = floatPtr5[-1] - stackFloat_458;
      stackFloat_41c = *floatPtr5 - stackFloat_454;
      floatValue10 = (long double)Vec2_Dot(&stackFloat_420,&stackFloat_438);
      if ((long double)stackFloat_468 <= floatValue10) {
        stackFloat_468 = (float)floatValue10;
      }
      floatValue10 = (long double)Vec2_Dot(&stackFloat_420,&stackFloat_42c);
      if (floatValue10 <= (long double)stackFloat_470) {
        stackFloat_470 = (float)floatValue10;
      }
      if ((long double)stackFloat_45c <= floatValue10) {
        stackFloat_45c = (float)floatValue10;
      }
      floatPtr5 = floatPtr5 + 2;
      intValue6 = intValue6 + -1;
    } while (intValue6 != 0);
    if (0.0 <= stackFloat_468) {
      stackFloat_438 = stackFloat_468 * stackFloat_438 * 0.08341667;
      floatPtr5 = afStack_3a4;
      intValue6 = 0xd;
      stackFloat_434 = stackFloat_468 * stackFloat_434 * 0.08341667;
      stackFloat_440 = stackFloat_45c * stackFloat_42c * 1.001 + stackFloat_458;
      stackFloat_43c = stackFloat_454 + stackFloat_45c * stackFloat_428 * 1.001;
      stackFloat_464 = stackFloat_458 + stackFloat_470 * stackFloat_42c * 1.001;
      stackFloat_460 = stackFloat_454 + stackFloat_470 * stackFloat_428 * 1.001;
      do {
        floatPtr5[-1] = stackFloat_464;
        *floatPtr5 = stackFloat_460;
        floatPtr5[8] = stackFloat_440;
        floatPtr5[9] = stackFloat_43c;
        stackFloat_464 = stackFloat_438 + stackFloat_464;
        floatPtr5 = floatPtr5 + 0x12;
        intValue6 = intValue6 + -1;
        stackFloat_460 = stackFloat_460 + stackFloat_434;
        stackFloat_440 = stackFloat_438 + stackFloat_440;
        stackFloat_43c = stackFloat_434 + stackFloat_43c;
      } while (intValue6 != 0);
      stackFloat_420 = _globalData_00bcabc8 + globalData_00bcabb8;
      stackFloat_41c = _globalData_00bcabcc + globalData_00bcabbc;
      for (intValue6 = Task_FindChild((Task *)(uintptr_t)(text), (uint16_t)(((uint32_t)(((uint64_t)((int16_t)((uint32_t)floatPtr5 >> 0x10)) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL)))));
          intValue6 != 0; intValue6 = Task_FindNext((Task *)(uintptr_t)(intValue6), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00ba1fdc) & 0xFFFFULL)))))) {
        intValue7 = 0x1a;
        floatPtr5 = afStack_3a4;
        do {
          floatValue3 = (floatPtr5[-1] - stackFloat_420) / globalData_00bcab28;
          floatValue2 = (*floatPtr5 - stackFloat_41c) / globalData_00bcab2c;
          stackFloat_44c = floatValue3 * globalData_00bcaae0 + floatValue2 * _globalData_00bcaaec + globalData_00bcaaf8;
          stackFloat_448 = floatValue3 * globalData_00bcaae4 + floatValue2 * _globalData_00bcaaf0 + globalData_00bcaafc;
          stackFloat_450 = floatValue3 * _globalData_00bcaae8 + floatValue2 * _globalData_00bcaaf4 + globalData_00bcab00;
          floatValue2 = stackFloat_430 / stackFloat_450;
          stackFloat_458 = floatValue2 * stackFloat_44c;
          stackFloat_454 = floatValue2 * stackFloat_448;
          floatPtr5[2] = stackFloat_458 * *(float *)(intValue6 + 0x248) + *(float *)(intValue6 + 0x254);
          floatPtr5[3] = stackFloat_454 * *(float *)(intValue6 + 0x248) + *(float *)(intValue6 + 600);
          floatPtr5[1] = stackFloat_458 * globalData_00bcaaf8 +
                      stackFloat_454 * globalData_00bcaafc + floatValue2 * stackFloat_450 * globalData_00bcab00;
          floatPtr5[5] = *(float *)(intValue6 + 0x260);
          floatPtr5[6] = *(float *)(intValue6 + 0x264);
          floatPtr5[7] = *(float *)(intValue6 + 0x268);
          if (stackFloat_424 <= floatPtr5[1]) {
            floatValue2 = (stackFloat_424 - (1.0 / floatPtr5[1]) * stackFloat_424 * floatValue1) * stackFloat_3e0;
            floatPtr5[4] = floatValue2;
            if (0.0 <= floatValue2) {
              if (0.999 < floatValue2) {
                floatPtr5[4] = 0.999;
              }
            }
            else {
              floatPtr5[4] = 0.0;
            }
          }
          else {
            floatPtr5[4] = 1.0;
          }
          intValue7 = intValue7 + -1;
          floatPtr5[4] = floatPtr5[4] * *(float *)(intValue6 + 0x25c);
          floatPtr5[1] = floatPtr5[1] * 16.0;
          floatPtr5 = floatPtr5 + 9;
        } while (intValue7 != 0);
        stackUintPtr_404 = stackBytes_3a8;
        afStack_414[1] = 12.5;
        afStack_414[0] = 0.0;
        afStack_414[2] = -NAN;
        afStack_414[3] = 3.64338e-44;
        if (*(int32_t *)(intValue6 + 0x44) == 0) {
          globalData_00a84a50 = 0;
        }
        else {
          globalData_00a84a50 = intValue6 + 0x20;
        }
        stackFloat_444 = stackFloat_450;
        (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(afStack_414);
      }
    }
  }
  return;

}
