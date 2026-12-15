/*
 * Project I.G.I. (2000) - decompiled function 00495F70
 *
 * Name      : Sound_Load
 * Module    : sound
 * Signature : uint32_t Sound_Load(char *arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_Load(char *arg1)
{
  uint32_t _local_4c;
  char cVal1;
  int32_t * ptrVal2;
  uint32_t uVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  int32_t * ptrVal10;
  char * cPtr11;
  uint32_t * uPtr12;
  int32_t * ptrVal13;
  char * cPtr14;
  uint8_t local_68 [4];
  uint8_t local_64 [12];
  uint16_t local_58;
  uint16_t local_56;
  int32_t local_54;
  int32_t local_50;
  uint16_t local_4c;
  uint16_t stackU_4a;
  uint16_t local_48;
  uint8_t local_44 [32];
  int32_t local_24 [4];
  uint16_t * local_14;

  if (globalData_006840e9 != '\0') {
    ptrVal2 = (int32_t *)Resource_Load(arg1,local_68);
    if (*ptrVal2 != 0x46534c49) {
      Warning_Show(string_SOUND_File_s_not_valid_format_00543a20);
      Resource_Unload(arg1);
      return;
    }
    Display_SoundInvalidFilename(local_44,arg1);
    uVal3 = Sound_HashBucket(local_44);
    uVal4 = Sound_HashName(local_44);
    iVal5 = Sound_Find(uVal3,uVal4);
    if (iVal5 != 0) {
      Warning_Show(string_SOUND_File_s_already_loaded_00543a00,arg1);
      Resource_Unload(arg1);
      return;
    }
    uPtr6 = (uint32_t *)Mem_Alloc(0x30,4);
    uPtr12 = uPtr6;
    for (iVal5 = 0xc; iVal5 != 0; iVal5 = iVal5 + -1) {
      *uPtr12 = 0;
      uPtr12 = uPtr12 + 1;
    }
    ptrVal10 = ptrVal2;
    ptrVal13 = uPtr6 + 4;
    for (iVal5 = 5; iVal5 != 0; iVal5 = iVal5 + -1) {
      *ptrVal13 = *ptrVal10;
      ptrVal10 = ptrVal10 + 1;
      ptrVal13 = ptrVal13 + 1;
    }
    switch(igi_float_bits(*(uint16_t *)(uPtr6 + 5))) {
    case 0u:
    case 1073741824u:
      uVal8 = 0xffffffff;
      cPtr11 = arg1;
      do {
        if (uVal8 == 0) break;
        uVal8 = uVal8 - 1;
        cVal1 = *cPtr11;
        cPtr11 = cPtr11 + 1;
      } while (cVal1 != '\0');
      iVal5 = Mem_Alloc(~uVal8,4);
      uPtr6[10] = iVal5;
      if (iVal5 == 0) {
        Mem_Free(uPtr6);
        uPtr6 = (uint32_t *)0x0;
        Resource_Unload(arg1);
      }
      uVal8 = 0xffffffff;
      cPtr11 = arg1;
      do {
        cPtr14 = cPtr11;
        if (uVal8 == 0) break;
        uVal8 = uVal8 - 1;
        cPtr14 = cPtr11 + 1;
        cVal1 = *cPtr11;
        cPtr11 = cPtr14;
      } while (cVal1 != '\0');
      uVal8 = ~uVal8;
      cPtr11 = cPtr14 + -uVal8;
      cPtr14 = (char *)uPtr6[10];
      for (uVal9 = uVal8 >> 2; uVal9 != 0; uVal9 = uVal9 - 1) {
        *(uint32_t *)cPtr14 = *(uint32_t *)cPtr11;
        cPtr11 = cPtr11 + 4;
        cPtr14 = cPtr14 + 4;
      }
      for (uVal8 = uVal8 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
        *cPtr14 = *cPtr11;
        cPtr11 = cPtr11 + 1;
        cPtr14 = cPtr14 + 1;
      }
      break;
    case 1065353216u:
      uPtr6[0xb] = ptrVal2 + 5;
      break;
    case 1077936128u:
      iVal5 = uPtr6[8];
      iVal7 = Mem_Alloc((uint32_t)((int32_t)*(int16_t *)(uPtr6 + 6) * (int32_t)*(int16_t *)((int32_t)uPtr6 + 0x16) *
                              iVal5) >> 3,4);
      uPtr6[0xb] = iVal7;
      if (iVal7 == 0) {
        Mem_Free(uPtr6);
        uPtr6 = (uint32_t *)0x0;
        Resource_Unload(arg1);
      }
      Adpcm_Init(local_64,(int32_t)*(int16_t *)(uPtr6 + 6));
      Adpcm_Decode(ptrVal2 + 5,uPtr6[0xb],iVal5,local_64);
    }
    if (uPtr6[0xb] != 0) {
      local_48 = 0x12;
      local_58 = 1;
      local_56 = *(uint16_t *)(uPtr6 + 6);
      local_54 = uPtr6[7];
      iVal5 = (int32_t)*(int16_t *)(uPtr6 + 6) * (int32_t)*(int16_t *)((int32_t)uPtr6 + 0x16);
      uVal8 = (int32_t)(iVal5 + (iVal5 >> 0x1f & 7U)) >> 3;
      _local_4c = ((uint32_t)(((uint64_t)(*(uint16_t *)((int32_t)uPtr6 + 0x16)) << 16) | ((uint64_t)((int16_t)uVal8) & 0xFFFFULL)));
      uVal8 = uVal8 & 0xffff;
      local_50 = uVal8 * local_54;
      ptrVal2 = local_24;
      for (iVal5 = 9; iVal5 != 0; iVal5 = iVal5 + -1) {
        *ptrVal2 = 0;
        ptrVal2 = ptrVal2 + 1;
      }
      local_24[0] = 0x24;
      local_24[1] = 0x100e8;
      local_24[2] = uPtr6[8] * uVal8;
      local_14 = &local_58;
      iVal5 = (**(CodePointer **)(*globalData_0067a498 + 0xc))(globalData_0067a498,local_24,uPtr6 + 9,0);
      if (iVal5 != 0) {
        Mem_Free(uPtr6);
        Resource_Unload(arg1);
        return;
      }
      cVal1 = Sound_Upload(0,uPtr6,0);
      if (cVal1 == '\0') {
        ptrVal2 = (int32_t *)uPtr6[9];
        (**(CodePointer **)(*ptrVal2 + 8))(ptrVal2);
        Mem_Free(uPtr6);
        Resource_Unload(arg1);
        return;
      }
      if (*(int16_t *)(uPtr6 + 5) == 3) {
        Mem_Free(uPtr6[0xb]);
        uPtr6[0xb] = 0;
      }
      uPtr6[0xb] = 0;
    }
    SoundList_Add(&globalData_005ca1b8,uVal3,uVal4,uPtr6);
    Resource_Unload(arg1);
  }
  return;
}
