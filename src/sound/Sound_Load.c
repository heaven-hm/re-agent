/*
 * Project I.G.I. (2000) - decompiled function 00495F70
 *
 * Name      : Sound_Load
 * Module    : sound
 * Signature : void Sound_Load(char *parameter1)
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

void Sound_Load(char *parameter1)
{
  char characterValue1;
  int32_t *pointerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  int32_t *pointerValue10;
  char *codePointer11;
  uint32_t *unsignedPointer12;
  int32_t *pointerValue13;
  char *codePointer14;
  uint8_t localValue_68 [4];
  uint8_t localValue_64 [12];
  uint16_t localValue_58;
  uint16_t localValue_56;
  int32_t localValue_54;
  int32_t localValue_50;
  uint16_t localValue_4c;
  uint16_t stackUnsignedValue_4a;
  uint16_t localValue_48;
  uint8_t localValue_44 [32];
  int32_t localValue_24 [4];
  uint16_t *localValue_14;

  if (globalData_006840e9 != '\0') {
    pointerValue2 = (int32_t *)Resource_Load(parameter1,localValue_68);
    if (*pointerValue2 != 0x46534c49) {
      Warning_Show(string_SOUND_File_s_not_valid_format_00543a20);
      Resource_Unload(parameter1);
      return;
    }
    Display_SoundInvalidFilename(localValue_44,parameter1);
    unsignedValue3 = Sound_HashBucket(localValue_44);
    unsignedValue4 = Sound_HashName(localValue_44);
    integerValue5 = Sound_Find(unsignedValue3,unsignedValue4);
    if (integerValue5 != 0) {
      Warning_Show(string_SOUND_File_s_already_loaded_00543a00,parameter1);
      Resource_Unload(parameter1);
      return;
    }
    unsignedPointer6 = (uint32_t *)Mem_Alloc(0x30,4);
    unsignedPointer12 = unsignedPointer6;
    for (integerValue5 = 0xc; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *unsignedPointer12 = 0;
      unsignedPointer12 = unsignedPointer12 + 1;
    }
    pointerValue10 = pointerValue2;
    pointerValue13 = unsignedPointer6 + 4;
    for (integerValue5 = 5; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
      *pointerValue13 = *pointerValue10;
      pointerValue10 = pointerValue10 + 1;
      pointerValue13 = pointerValue13 + 1;
    }
    switch(*(uint16_t *)(unsignedPointer6 + 5)) {
    case 0:
    case 2:
      unsignedValue8 = 0xffffffff;
      codePointer11 = parameter1;
      do {
        if (unsignedValue8 == 0) break;
        unsignedValue8 = unsignedValue8 - 1;
        characterValue1 = *codePointer11;
        codePointer11 = codePointer11 + 1;
      } while (characterValue1 != '\0');
      integerValue5 = Mem_Alloc(~unsignedValue8,4);
      unsignedPointer6[10] = integerValue5;
      if (integerValue5 == 0) {
        Mem_Free(unsignedPointer6);
        unsignedPointer6 = (uint32_t *)0x0;
        Resource_Unload(parameter1);
      }
      unsignedValue8 = 0xffffffff;
      codePointer11 = parameter1;
      do {
        codePointer14 = codePointer11;
        if (unsignedValue8 == 0) break;
        unsignedValue8 = unsignedValue8 - 1;
        codePointer14 = codePointer11 + 1;
        characterValue1 = *codePointer11;
        codePointer11 = codePointer14;
      } while (characterValue1 != '\0');
      unsignedValue8 = ~unsignedValue8;
      codePointer11 = codePointer14 + -unsignedValue8;
      codePointer14 = (char *)unsignedPointer6[10];
      for (unsignedValue9 = unsignedValue8 >> 2; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
        *(uint32_t *)codePointer14 = *(uint32_t *)codePointer11;
        codePointer11 = codePointer11 + 4;
        codePointer14 = codePointer14 + 4;
      }
      for (unsignedValue8 = unsignedValue8 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
        *codePointer14 = *codePointer11;
        codePointer11 = codePointer11 + 1;
        codePointer14 = codePointer14 + 1;
      }
      break;
    case 1:
      unsignedPointer6[0xb] = pointerValue2 + 5;
      break;
    case 3:
      integerValue5 = unsignedPointer6[8];
      integerValue7 = Mem_Alloc((uint32_t)((int32_t)*(int16_t *)(unsignedPointer6 + 6) * (int32_t)*(int16_t *)((int32_t)unsignedPointer6 + 0x16) *
                              integerValue5) >> 3,4);
      unsignedPointer6[0xb] = integerValue7;
      if (integerValue7 == 0) {
        Mem_Free(unsignedPointer6);
        unsignedPointer6 = (uint32_t *)0x0;
        Resource_Unload(parameter1);
      }
      Adpcm_Init(localValue_64,(int32_t)*(int16_t *)(unsignedPointer6 + 6));
      Adpcm_Decode(pointerValue2 + 5,unsignedPointer6[0xb],integerValue5,localValue_64);
    }
    if (unsignedPointer6[0xb] != 0) {
      localValue_48 = 0x12;
      localValue_58 = 1;
      localValue_56 = *(uint16_t *)(unsignedPointer6 + 6);
      localValue_54 = unsignedPointer6[7];
      integerValue5 = (int32_t)*(int16_t *)(unsignedPointer6 + 6) * (int32_t)*(int16_t *)((int32_t)unsignedPointer6 + 0x16);
      unsignedValue8 = (int32_t)(integerValue5 + (integerValue5 >> 0x1f & 7U)) >> 3;
      _localValue_4c = ((uint32_t)(((uint64_t)(*(uint16_t *)((int32_t)unsignedPointer6 + 0x16)) << 16) | ((uint64_t)((int16_t)unsignedValue8) & 0xFFFFULL)));
      unsignedValue8 = unsignedValue8 & 0xffff;
      localValue_50 = unsignedValue8 * localValue_54;
      pointerValue2 = localValue_24;
      for (integerValue5 = 9; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
        *pointerValue2 = 0;
        pointerValue2 = pointerValue2 + 1;
      }
      localValue_24[0] = 0x24;
      localValue_24[1] = 0x100e8;
      localValue_24[2] = unsignedPointer6[8] * unsignedValue8;
      localValue_14 = &localValue_58;
      integerValue5 = (**(CodePointer **)(*globalData_0067a498 + 0xc))(globalData_0067a498,localValue_24,unsignedPointer6 + 9,0);
      if (integerValue5 != 0) {
        Mem_Free(unsignedPointer6);
        Resource_Unload(parameter1);
        return;
      }
      characterValue1 = Sound_Upload(0,unsignedPointer6,0);
      if (characterValue1 == '\0') {
        pointerValue2 = (int32_t *)unsignedPointer6[9];
        (**(CodePointer **)(*pointerValue2 + 8))(pointerValue2);
        Mem_Free(unsignedPointer6);
        Resource_Unload(parameter1);
        return;
      }
      if (*(int16_t *)(unsignedPointer6 + 5) == 3) {
        Mem_Free(unsignedPointer6[0xb]);
        unsignedPointer6[0xb] = 0;
      }
      unsignedPointer6[0xb] = 0;
    }
    SoundList_Add(&globalData_005ca1b8,unsignedValue3,unsignedValue4,unsignedPointer6);
    Resource_Unload(parameter1);
  }
  return;
}
