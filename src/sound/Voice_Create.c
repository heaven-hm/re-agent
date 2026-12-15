/*
 * Project I.G.I. (2000) - decompiled function 00496860
 *
 * Name      : Voice_Create
 * Module    : sound
 * Signature : int32_t Voice_Create(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

int32_t Voice_Create(uint32_t parameter1,uint32_t parameter2,uint32_t parameter3)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  int32_t *pointerValue6;
  uint16_t localValue_38;
  int16_t localValue_36;
  int32_t localValue_34;
  int32_t localValue_30;
  uint16_t localValue_2c;
  int16_t stackShortValue_2a;
  uint16_t localValue_28;
  int32_t localValue_24 [4];
  uint16_t *localValue_14;

  if (((globalData_006840e9 != '\0') &&
      (integerValue2 = Sound_Find(parameter1,parameter2), integerValue1 = globalData_006840f8, integerValue2 != 0)) &&
     (globalData_006840f8 != 0)) {
    Voice_Unlink(globalData_006840f8,&globalData_006840f8);
    *(int32_t *)(integerValue1 + 0xc) = integerValue2;
    *(uint32_t *)(integerValue1 + 8) = parameter3;
    switch(*(uint16_t *)(integerValue2 + 0x14)) {
    case 0:
    case 2:
      localValue_36 = *(int16_t *)(integerValue2 + 0x18);
      integerValue3 = (int32_t)*(int16_t *)(integerValue2 + 0x16) * (int32_t)localValue_36;
      localValue_34 = *(int32_t *)(integerValue2 + 0x1c);
      unsignedValue4 = (int32_t)(integerValue3 + (integerValue3 >> 0x1f & 7U)) >> 3;
      _localValue_2c = ((uint32_t)(((uint64_t)(*(int16_t *)(integerValue2 + 0x16)) << 16) | ((uint64_t)((int16_t)unsignedValue4) & 0xFFFFULL)));
      integerValue3 = *(int32_t *)(integerValue2 + 0x1c);
      localValue_30 = (unsignedValue4 & 0xffff) * localValue_34;
      pointerValue6 = localValue_24;
      for (integerValue5 = 9; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *pointerValue6 = 0;
        pointerValue6 = pointerValue6 + 1;
      }
      localValue_14 = &localValue_38;
      localValue_28 = 0x12;
      localValue_38 = 1;
      localValue_24[0] = 0x24;
      localValue_24[2] = (int32_t)((unsignedValue4 & 0xffff) * integerValue3 * 4000) / 1000;
      localValue_24[1] = 0x100e8;
      integerValue3 = (**(CodePointer **)(*globalData_0067a498 + 0xc))
                        (globalData_0067a498,localValue_24,(uint32_t *)(integerValue1 + 0x10),0);
      if (integerValue3 == 0) {
        Adpcm_Init(integerValue1 + 0x40,(int32_t)*(int16_t *)(integerValue2 + 0x18));
        integerValue3 = QFile_ReadWrite(*(uint32_t *)(integerValue2 + 0x28),&globalData_0053b604);
        *(int32_t *)(integerValue1 + 0x18) = integerValue3;
        if (integerValue3 != 0) {
          File_Seek(integerValue3,0x14,0);
          File_Flush(*(uint32_t *)(integerValue1 + 0x18));
          *(uint32_t *)(integerValue1 + 0x3c) = 0;
          *(uint32_t *)(integerValue1 + 0x24) = 0;
          *(uint32_t *)(integerValue1 + 0x20) = 0;
          *(uint32_t *)(integerValue1 + 0x28) = 0;
          *(uint32_t *)(integerValue1 + 0x2c) = 0;
          *(uint32_t *)(integerValue1 + 0x30) = 0;
          *(uint8_t *)(integerValue1 + 0x38) = 0;
          *(uint32_t *)(integerValue1 + 0x1c) = globalData_00c28c5c;
          *(int32_t *)(integerValue1 + 0x34) = (*(int32_t *)(integerValue2 + 0x1c) * 4000) / 2000;
          Voice_Fill(integerValue1,(((*(int32_t *)(integerValue2 + 0x1c) * 4000) / 1000) * 9) / 10);
          goto switchTable_004968c5_default;
        }
        pointerValue6 = *(int32_t **)(integerValue1 + 0x10);
        (**(CodePointer **)(*pointerValue6 + 8))(pointerValue6);
      }
      break;
    case 1:
    case 3:
      integerValue2 = (**(CodePointer **)(*globalData_0067a498 + 0x14))
                        (globalData_0067a498,*(uint32_t *)(integerValue2 + 0x24),integerValue1 + 0x10);
      if (integerValue2 == 0) goto switchTable_004968c5_default;
      break;
    default:
switchTable_004968c5_default:
      Sound_ListPush(integerValue1,&globalData_006840f4);
      return integerValue1;
    }
    Sound_ListPush(integerValue1,&globalData_006840f8);
  }
  return 0;
}
