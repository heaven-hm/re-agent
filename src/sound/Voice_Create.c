/*
 * Project I.G.I. (2000) - decompiled function 00496860
 *
 * Name      : Voice_Create
 * Module    : sound
 * Signature : int32_t Voice_Create(uint32_t param1, uint32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

int32_t Voice_Create(uint32_t param1, uint32_t param2, uint32_t param3)
{
  uint32_t _local_2c;
  int32_t intValue1;
  int32_t intValue2;
  int32_t open_004B1510;
  uint32_t uintValue4;
  int32_t intValue5;
  int32_t * ptrVal6;
  uint16_t localVar_38;
  int16_t localVar_36;
  int32_t localVar_34;
  int32_t localVar_30;
  uint16_t localVar_2c;
  int16_t stackShort_2a;
  uint16_t localVar_28;
  int32_t localVar_24 [4];
  uint16_t * localVar_14;

  if (((globalData_006840e9 != '\0') &&
      (intValue2 = Sound_Find(param1,param2), intValue1 = globalData_006840f8, intValue2 != 0)) &&
     (globalData_006840f8 != 0)) {
    Voice_Unlink((Voice *)(uintptr_t)(globalData_006840f8), (Voice **)(uintptr_t)(&globalData_006840f8));
    *(int32_t *)(intValue1 + 0xc) = intValue2;
    *(uint32_t *)(intValue1 + 8) = param3;
    switch(igi_float_bits(*(uint16_t *)(intValue2 + 0x14))) {
    case 0u:
    case 1073741824u:
      localVar_36 = *(int16_t *)(intValue2 + 0x18);
      open_004B1510 = (int32_t)*(int16_t *)(intValue2 + 0x16) * (int32_t)localVar_36;
      localVar_34 = *(int32_t *)(intValue2 + 0x1c);
      uintValue4 = (int32_t)(open_004B1510 + (open_004B1510 >> 0x1f & 7U)) >> 3;
      _local_2c = ((uint32_t)(((uint64_t)(*(int16_t *)(intValue2 + 0x16)) << 16) | ((uint64_t)((int16_t)uintValue4) & 0xFFFFULL)));
      open_004B1510 = *(int32_t *)(intValue2 + 0x1c);
      localVar_30 = (uintValue4 & 0xffff) * localVar_34;
      ptrVal6 = localVar_24;
      for (intValue5 = 9; intValue5 != 0; intValue5 = intValue5 + -1) {
        *ptrVal6 = 0;
        ptrVal6 = ptrVal6 + 1;
      }
      localVar_14 = &localVar_38;
      localVar_28 = 0x12;
      localVar_38 = 1;
      localVar_24[0] = 0x24;
      localVar_24[2] = (int32_t)((uintValue4 & 0xffff) * open_004B1510 * 4000) / 1000;
      localVar_24[1] = 0x100e8;
      open_004B1510 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_0067a498)) + 0xc))
                        (globalData_0067a498,localVar_24,(uint32_t *)(intValue1 + 0x10),0);
      if (open_004B1510 == 0) {
        Adpcm_Init(intValue1 + 0x40,(int32_t)*(int16_t *)(intValue2 + 0x18));
        open_004B1510 = File_Open_004B1510(*(uint32_t *)(intValue2 + 0x28),&globalData_0053b604);
        *(int32_t *)(intValue1 + 0x18) = open_004B1510;
        if (open_004B1510 != 0) {
          File_Seek((File *)(uintptr_t)(open_004B1510), (int)(0x14), (int)(0));
          File_Flush(*(uint32_t *)(intValue1 + 0x18));
          *(uint32_t *)(intValue1 + 0x3c) = 0;
          *(uint32_t *)(intValue1 + 0x24) = 0;
          *(uint32_t *)(intValue1 + 0x20) = 0;
          *(uint32_t *)(intValue1 + 0x28) = 0;
          *(uint32_t *)(intValue1 + 0x2c) = 0;
          *(uint32_t *)(intValue1 + 0x30) = 0;
          *(uint8_t *)(intValue1 + 0x38) = 0;
          *(uint32_t *)(intValue1 + 0x1c) = globalData_00c28c5c;
          *(int32_t *)(intValue1 + 0x34) = (*(int32_t *)(intValue2 + 0x1c) * 4000) / 2000;
          Voice_Fill((Voice *)(uintptr_t)(intValue1), (int)((((*(int32_t *)(intValue2 + 0x1c) * 4000) / 1000) * 9) / 10));
          goto switchTable_004968c5_default;
        }
        ptrVal6 = *(int32_t **)(intValue1 + 0x10);
        (**(CodePointer **)(*ptrVal6 + 8))(ptrVal6);
      }
      break;
    case 1065353216u:
    case 1077936128u:
      intValue2 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_0067a498)) + 0x14))
                        (globalData_0067a498,*(uint32_t *)(intValue2 + 0x24),intValue1 + 0x10);
      if (intValue2 == 0) goto switchTable_004968c5_default;
      break;
    default:
switchTable_004968c5_default:
      Sound_ListPush((SoundNode *)(uintptr_t)(intValue1), (SoundNode **)(uintptr_t)(&globalData_006840f4));
      return intValue1;
    }
    Sound_ListPush((SoundNode *)(uintptr_t)(intValue1), (SoundNode **)(uintptr_t)(&globalData_006840f8));
  }
  return 0;
}
