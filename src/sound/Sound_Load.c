/*
 * Project I.G.I. (2000) - decompiled function 00495F70
 *
 * Name      : Sound_Load
 * Module    : sound
 * Signature : uint32_t Sound_Load(char * name)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t Sound_Load(char * name)
{
  uint32_t _local_4c;
  char charValue1;
  int32_t * ptrVal2;
  uint32_t hBucket;
  uint32_t hName;
  int32_t find;
  uint32_t * alloc;
  int32_t alloc2;
  uint32_t uintValue8;
  uint32_t uintValue9;
  int32_t * ptrVal10;
  char * charPtr11;
  uint32_t * uintPtr12;
  int32_t * ptrVal13;
  char * charPtr14;
  uint8_t localVar_68 [4];
  uint8_t localVar_64 [12];
  uint16_t localVar_58;
  uint16_t localVar_56;
  int32_t localVar_54;
  int32_t localVar_50;
  uint16_t localVar_4c;
  uint16_t stackUint_4a;
  uint16_t localVar_48;
  uint8_t localVar_44 [32];
  int32_t localVar_24 [4];
  uint16_t * localVar_14;

  if (globalData_006840e9 != '\0') {
    ptrVal2 = (int32_t *)Resource_Load(name,localVar_68);
    if (*ptrVal2 != 0x46534c49) {
      Warning_Show((const char *)(uintptr_t)(string_SOUND_File_s_not_valid_format_00543a20));
      Resource_Unload((const char *)(uintptr_t)(name));
      return 0;
    }
    Sound_GetName((char *)(uintptr_t)(localVar_44), (const char *)(uintptr_t)(name));
    hBucket = Sound_HashBucket((char *)(uintptr_t)(localVar_44));
    hName = Sound_HashName(localVar_44);
    find = Sound_Find(hBucket,hName);
    if (find != 0) {
      Warning_Show((const char *)(uintptr_t)(string_SOUND_File_s_already_loaded_00543a00), name);
      Resource_Unload((const char *)(uintptr_t)(name));
      return 0;
    }
    alloc = (uint32_t *)Mem_Alloc(0x30,4);
    uintPtr12 = alloc;
    for (find = 0xc; find != 0; find = find + -1) {
      *uintPtr12 = 0;
      uintPtr12 = uintPtr12 + 1;
    }
    ptrVal10 = ptrVal2;
    ptrVal13 = alloc + 4;
    for (find = 5; find != 0; find = find + -1) {
      *ptrVal13 = *ptrVal10;
      ptrVal10 = ptrVal10 + 1;
      ptrVal13 = ptrVal13 + 1;
    }
    switch(igi_float_bits(*(uint16_t *)(alloc + 5))) {
    case 0u:
    case 1073741824u:
      uintValue8 = 0xffffffff;
      charPtr11 = name;
      do {
        if (uintValue8 == 0) break;
        uintValue8 = uintValue8 - 1;
        charValue1 = *charPtr11;
        charPtr11 = charPtr11 + 1;
      } while (charValue1 != '\0');
      find = Mem_Alloc(~uintValue8,4);
      alloc[10] = find;
      if (find == 0) {
        Mem_Free((void *)(uintptr_t)(alloc));
        alloc = (uint32_t *)0x0;
        Resource_Unload((const char *)(uintptr_t)(name));
      }
      uintValue8 = 0xffffffff;
      charPtr11 = name;
      do {
        charPtr14 = charPtr11;
        if (uintValue8 == 0) break;
        uintValue8 = uintValue8 - 1;
        charPtr14 = charPtr11 + 1;
        charValue1 = *charPtr11;
        charPtr11 = charPtr14;
      } while (charValue1 != '\0');
      uintValue8 = ~uintValue8;
      charPtr11 = charPtr14 + -uintValue8;
      charPtr14 = (char *)alloc[10];
      for (uintValue9 = uintValue8 >> 2; uintValue9 != 0; uintValue9 = uintValue9 - 1) {
        *(uint32_t *)charPtr14 = *(uint32_t *)charPtr11;
        charPtr11 = charPtr11 + 4;
        charPtr14 = charPtr14 + 4;
      }
      for (uintValue8 = uintValue8 & 3; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
        *charPtr14 = *charPtr11;
        charPtr11 = charPtr11 + 1;
        charPtr14 = charPtr14 + 1;
      }
      break;
    case 1065353216u:
      alloc[0xb] = ptrVal2 + 5;
      break;
    case 1077936128u:
      find = alloc[8];
      alloc2 = Mem_Alloc((uint32_t)((int32_t)*(int16_t *)(alloc + 6) * (int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)alloc + 0x16)) *
                              find) >> 3,4);
      alloc[0xb] = alloc2;
      if (alloc2 == 0) {
        Mem_Free((void *)(uintptr_t)(alloc));
        alloc = (uint32_t *)0x0;
        Resource_Unload((const char *)(uintptr_t)(name));
      }
      Adpcm_Init(localVar_64,(int32_t)*(int16_t *)(alloc + 6));
      Adpcm_Decode((const unsigned char *)(uintptr_t)(ptrVal2 + 5), (short *)(uintptr_t)(alloc[0xb]), (int)(find), (AdpcmState *)(uintptr_t)(localVar_64));
    }
    if (alloc[0xb] != 0) {
      localVar_48 = 0x12;
      localVar_58 = 1;
      localVar_56 = *(uint16_t *)(alloc + 6);
      localVar_54 = alloc[7];
      find = (int32_t)*(int16_t *)(alloc + 6) * (int32_t)*(int16_t *)igi_ptr((uintptr_t)((intptr_t)alloc + 0x16));
      uintValue8 = (int32_t)(find + (find >> 0x1f & 7U)) >> 3;
      _local_4c = ((uint32_t)(((uint64_t)(*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)alloc + 0x16))) << 16) | ((uint64_t)((int16_t)uintValue8) & 0xFFFFULL)));
      uintValue8 = uintValue8 & 0xffff;
      localVar_50 = uintValue8 * localVar_54;
      ptrVal2 = localVar_24;
      for (find = 9; find != 0; find = find + -1) {
        *ptrVal2 = 0;
        ptrVal2 = ptrVal2 + 1;
      }
      localVar_24[0] = 0x24;
      localVar_24[1] = 0x100e8;
      localVar_24[2] = alloc[8] * uintValue8;
      localVar_14 = &localVar_58;
      find = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_0067a498)) + 0xc))(globalData_0067a498,localVar_24,alloc + 9,0);
      if (find != 0) {
        Mem_Free((void *)(uintptr_t)(alloc));
        Resource_Unload((const char *)(uintptr_t)(name));
        return 0;
      }
      charValue1 = Sound_Upload(0,alloc,0);
      if (charValue1 == '\0') {
        ptrVal2 = (int32_t *)alloc[9];
        (**(CodePointer **)(*ptrVal2 + 8))(ptrVal2);
        Mem_Free((void *)(uintptr_t)(alloc));
        Resource_Unload((const char *)(uintptr_t)(name));
        return 0;
      }
      if (*(int16_t *)(alloc + 5) == 3) {
        Mem_Free((void *)(uintptr_t)(alloc[0xb]));
        alloc[0xb] = 0;
      }
      alloc[0xb] = 0;
    }
    SoundList_Add((SoundList *)(uintptr_t)(&globalData_005ca1b8), (int)(hBucket), (int)(hName), (Sound *)(uintptr_t)(alloc));
    Resource_Unload((const char *)(uintptr_t)(name));
  }
  return 0;
}
