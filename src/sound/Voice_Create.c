/*
 * Project I.G.I. (2000) - decompiled function 00496860
 *
 * Name      : Voice_Create
 * Module    : sound
 * Signature : int32_t Voice_Create(uint32_t arg1, uint32_t arg2, uint32_t arg3)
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

int32_t Voice_Create(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
  uint32_t _local_2c;
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  uint16_t local_38;
  int16_t local_36;
  int32_t local_34;
  int32_t local_30;
  uint16_t local_2c;
  int16_t stackS_2a;
  uint16_t local_28;
  int32_t local_24 [4];
  uint16_t * local_14;

  if (((globalData_006840e9 != '\0') &&
      (iVal2 = Sound_Find(arg1,arg2), iVal1 = globalData_006840f8, iVal2 != 0)) &&
     (globalData_006840f8 != 0)) {
    Voice_Unlink(globalData_006840f8,&globalData_006840f8);
    *(int32_t *)(iVal1 + 0xc) = iVal2;
    *(uint32_t *)(iVal1 + 8) = arg3;
    switch(igi_float_bits(*(uint16_t *)(iVal2 + 0x14))) {
    case 0u:
    case 1073741824u:
      local_36 = *(int16_t *)(iVal2 + 0x18);
      iVal3 = (int32_t)*(int16_t *)(iVal2 + 0x16) * (int32_t)local_36;
      local_34 = *(int32_t *)(iVal2 + 0x1c);
      uVal4 = (int32_t)(iVal3 + (iVal3 >> 0x1f & 7U)) >> 3;
      _local_2c = ((uint32_t)(((uint64_t)(*(int16_t *)(iVal2 + 0x16)) << 16) | ((uint64_t)((int16_t)uVal4) & 0xFFFFULL)));
      iVal3 = *(int32_t *)(iVal2 + 0x1c);
      local_30 = (uVal4 & 0xffff) * local_34;
      ptrVal6 = local_24;
      for (iVal5 = 9; iVal5 != 0; iVal5 = iVal5 + -1) {
        *ptrVal6 = 0;
        ptrVal6 = ptrVal6 + 1;
      }
      local_14 = &local_38;
      local_28 = 0x12;
      local_38 = 1;
      local_24[0] = 0x24;
      local_24[2] = (int32_t)((uVal4 & 0xffff) * iVal3 * 4000) / 1000;
      local_24[1] = 0x100e8;
      iVal3 = (**(CodePointer **)(*globalData_0067a498 + 0xc))
                        (globalData_0067a498,local_24,(uint32_t *)(iVal1 + 0x10),0);
      if (iVal3 == 0) {
        Adpcm_Init(iVal1 + 0x40,(int32_t)*(int16_t *)(iVal2 + 0x18));
        iVal3 = QFile_ReadWrite(*(uint32_t *)(iVal2 + 0x28),&globalData_0053b604);
        *(int32_t *)(iVal1 + 0x18) = iVal3;
        if (iVal3 != 0) {
          File_Seek(iVal3,0x14,0);
          File_Flush(*(uint32_t *)(iVal1 + 0x18));
          *(uint32_t *)(iVal1 + 0x3c) = 0;
          *(uint32_t *)(iVal1 + 0x24) = 0;
          *(uint32_t *)(iVal1 + 0x20) = 0;
          *(uint32_t *)(iVal1 + 0x28) = 0;
          *(uint32_t *)(iVal1 + 0x2c) = 0;
          *(uint32_t *)(iVal1 + 0x30) = 0;
          *(uint8_t *)(iVal1 + 0x38) = 0;
          *(uint32_t *)(iVal1 + 0x1c) = globalData_00c28c5c;
          *(int32_t *)(iVal1 + 0x34) = (*(int32_t *)(iVal2 + 0x1c) * 4000) / 2000;
          Voice_Fill(iVal1,(((*(int32_t *)(iVal2 + 0x1c) * 4000) / 1000) * 9) / 10);
          goto switchTable_004968c5_default;
        }
        ptrVal6 = *(int32_t **)(iVal1 + 0x10);
        (**(CodePointer **)(*ptrVal6 + 8))(ptrVal6);
      }
      break;
    case 1065353216u:
    case 1077936128u:
      iVal2 = (**(CodePointer **)(*globalData_0067a498 + 0x14))
                        (globalData_0067a498,*(uint32_t *)(iVal2 + 0x24),iVal1 + 0x10);
      if (iVal2 == 0) goto switchTable_004968c5_default;
      break;
    default:
switchTable_004968c5_default:
      Sound_ListPush(iVal1,&globalData_006840f4);
      return iVal1;
    }
    Sound_ListPush(iVal1,&globalData_006840f8);
  }
  return 0;
}
