/*
 * Project I.G.I. (2000) - decompiled function 004952F0
 *
 * Name      : Sound_InitDirectSound
 * Module    : sound
 * Signature : void Sound_InitDirectSound(void)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_InitDirectSound(void)
{
  int64_t longValue1;
  long double floatValue2;
  uint16_t unsignedValue3;
  uint16_t unsignedValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  uint16_t stackUnsignedValue_ec;
  int16_t stackShortValue_ea;
  uint16_t stackUnsignedValue_e8;
  uint16_t stackUnsignedValue_e6;
  int32_t *piStack_e4;
  uint32_t stackUnsignedValue_e0;
  int32_t *piStack_dc;
  uint32_t stackUnsignedValue_d8;
  uint32_t stackUnsignedValue_d4;
  uint32_t stackUnsignedValue_d0;
  uint32_t *stackUnsignedPointer_cc;
  uint8_t *stackUnsignedPointer_c8;
  int32_t localValue_b8;
  uint32_t stackArray_a4 [4];
  uint32_t stackUnsignedValue_94;
  int64_t localValue_8c;
  uint32_t stackUnsignedValue_7c;
  uint32_t stackArray_78 [30];

  stackUnsignedPointer_c8 = &globalData_005ca1b8;
  globalData_006840e9 = 0;
  stackUnsignedPointer_cc = (uint32_t *)0x49530a;
  Sound_InitLists();
  _globalData_0067a4a0 = 0xffffd8f0;
  localValue_b8 = 10000;
  pointerValue6 = &globalData_006840e0;
  do {
    floatValue2 = (long double)log2((long double)localValue_b8 * (long double)0.0001);
    longValue1 = (int64_t)ROUND((long double)0.6931471805599453 * floatValue2 * (long double)1442.6950408888495);
    igi_subpiece32((const void *)&(localValue_8c), 0) = (int32_t)longValue1;
    if ((int32_t)localValue_8c < -10000) {
      igi_subpiece32((const void *)&(localValue_8c), 0) = -10000;
    }
    else if (0 < (int32_t)localValue_8c) {
      igi_subpiece32((const void *)&(localValue_8c), 0) = 0;
    }
    *pointerValue6 = (int32_t)localValue_8c;
    pointerValue6 = pointerValue6 + -1;
    localValue_b8 = localValue_b8 + -1;
  } while (0x67a4a0 < (int32_t)pointerValue6);
  stackUnsignedPointer_c8 = (uint8_t *)0x0;
  stackUnsignedPointer_cc = &globalData_0067a498;
  stackUnsignedValue_d0 = 0;
  stackUnsignedValue_d4 = 0x49537a;
  localValue_8c = longValue1;
  integerValue5 = Unresolved_004AF746();
  if (integerValue5 == 0) {
    stackUnsignedValue_d4 = 3;
    integerValue5 = *globalData_0067a498;
    stackUnsignedValue_d8 = 0x495390;
    stackUnsignedValue_d8 = AppContext_GethWnd();
    piStack_dc = globalData_0067a498;
    stackUnsignedValue_e0 = (int32_t *)0x49539b;
    integerValue5 = (**(CodePointer **)(integerValue5 + 0x18))();
    if (integerValue5 == 0) {
      stackUnsignedValue_e0 = stackArray_78;
      stackArray_78[0] = 0x60;
      piStack_e4 = globalData_0067a498;
      stackUnsignedValue_e8 = 0x53bb;
      stackUnsignedValue_e6 = 0x49;
      integerValue5 = (**(CodePointer **)(*globalData_0067a498 + 0x10))();
      if (integerValue5 != 0) {
        stackUnsignedValue_e8 = igi_subpiece32((const void *)&(globalData_0067a498), 0);
        stackUnsignedValue_e6 = (uint16_t)((uint32_t)globalData_0067a498 >> 0x10);
        stackUnsignedValue_ec = 0x53ca;
        stackShortValue_ea = 0x49;
        (**(CodePointer **)(*globalData_0067a498 + 8))();
        globalData_0067a498 = (int32_t *)0x0;
        return;
      }
      unsignedPointer9 = stackArray_a4;
      for (integerValue5 = 9; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer9 = 0;
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      globalData_00543900 = (uint8_t)(stackUnsignedValue_7c >> 1) & 1;
      globalData_006840ea = 0;
      unsignedPointer9 = stackArray_a4;
      for (integerValue5 = 9; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *unsignedPointer9 = 0;
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      stackUnsignedValue_e8 = 0;
      stackUnsignedValue_e6 = 0;
      stackArray_a4[0] = 0x24;
      stackArray_a4[1] = 9;
      stackUnsignedValue_ec = 0xa154;
      stackShortValue_ea = 0x5c;
      integerValue5 = (**(CodePointer **)(*globalData_0067a498 + 0xc))(globalData_0067a498,stackArray_a4);
      if (integerValue5 != 0) {
        (**(CodePointer **)(*globalData_0067a498 + 8))(globalData_0067a498);
        globalData_0067a498 = (int32_t *)0x0;
        return;
      }
      stackUnsignedValue_d0 = 0x14;
      stackUnsignedPointer_cc = (uint32_t *)0x0;
      stackUnsignedPointer_c8 = (uint8_t *)0x0;
      integerValue5 = (**(CodePointer **)(*globalData_005ca154 + 0xc))(globalData_005ca154,&stackUnsignedValue_d0);
      if (integerValue5 == 0) {
        stackUnsignedValue_e8 = 0x5622;
        stackUnsignedValue_e6 = 0;
        stackShortValue_ea = (globalData_00543900 != 0) + 1;
        _globalData_00676e50 = 1;
        globalData_005ca134 = 0x20;
        piStack_dc = (int32_t *)((uint32_t)(((uint64_t)(igi_subpiece16((const void *)&(piStack_dc), 2)) << 16) | ((uint64_t)(0x12) & 0xFFFFULL)));
        stackUnsignedValue_ec = 1;
        unsignedValue3 = (-(uint16_t)((stackUnsignedValue_94 & 8) != 0) & 8) + 8;
        unsignedValue4 = (unsignedValue3 >> 3) * stackShortValue_ea;
        stackUnsignedValue_e0 = (int32_t *)((uint32_t)(((uint64_t)(unsignedValue3) << 16) | ((uint64_t)(unsignedValue4) & 0xFFFFULL)));
        piStack_e4 = (int32_t *)((uint32_t)unsignedValue4 * 0x5622);
        integerValue5 = (**(CodePointer **)(*globalData_005ca154 + 0x38))(globalData_005ca154,&stackUnsignedValue_ec);
        if (integerValue5 != 0) {
          (**(CodePointer **)(*globalData_005ca154 + 8))(globalData_005ca154);
          (**(CodePointer **)(*globalData_0067a498 + 8))(globalData_0067a498);
          globalData_0067a498 = (int32_t *)0x0;
          return;
        }
        integerValue5 = (**(CodePointer **)(*globalData_005ca154 + 0x30))(globalData_005ca154,0,0,1);
        if (integerValue5 == 0) {
          globalData_006840f0 = (uint32_t *)Mem_Alloc(globalData_005ca134 * 0x4c,4);
          integerValue5 = 0;
          unsignedPointer9 = globalData_006840f0;
          for (unsignedValue7 = (uint32_t)(globalData_005ca134 * 0x4c) >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
            *unsignedPointer9 = 0;
            unsignedPointer9 = unsignedPointer9 + 1;
          }
          for (integerValue8 = 0; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
            *(uint8_t *)unsignedPointer9 = 0;
            unsignedPointer9 = (uint32_t *)((int32_t)unsignedPointer9 + 1);
          }
          if (0 < globalData_005ca134) {
            integerValue8 = 0;
            do {
              Sound_ListPush((uint8_t *)(integerValue8 + (int32_t)globalData_006840f0),&globalData_006840f8);
              integerValue5 = integerValue5 + 1;
              integerValue8 = integerValue8 + 0x4c;
            } while (integerValue5 < globalData_005ca134);
          }
          _globalData_006840f4 = 0;
          globalData_006840e9 = 1;
          return;
        }
      }
      (**(CodePointer **)(*globalData_005ca154 + 8))(globalData_005ca154);
    }
    stackUnsignedValue_e0 = globalData_0067a498;
    piStack_e4 = (int32_t *)0x49555b;
    (**(CodePointer **)(*globalData_0067a498 + 8))();
  }
  globalData_0067a498 = (int32_t *)0x0;
  return;
}
