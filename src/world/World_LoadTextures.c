/*
 * Project I.G.I. (2000) - decompiled function 004C5F00
 *
 * Name      : World_LoadTextures
 * Module    : world
 * Signature : void World_LoadTextures(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void World_LoadTextures(int32_t parameter1,char *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t *pointerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  char *codePointer10;
  char *codePointer11;
  char *codePointer12;
  int32_t localValue_484;
  char localValue_480 [128];
  int32_t localValue_400 [256];

  unsignedValue6 = 0xffffffff;
  codePointer10 = parameter2;
  do {
    codePointer12 = codePointer10;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    codePointer12 = codePointer10 + 1;
    characterValue1 = *codePointer10;
    codePointer10 = codePointer12;
  } while (characterValue1 != '\0');
  unsignedValue6 = ~unsignedValue6;
  codePointer10 = codePointer12 + -unsignedValue6;
  codePointer12 = (char *)&globalData_00b97c20;
  for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
    codePointer10 = codePointer10 + 4;
    codePointer12 = codePointer12 + 4;
  }
  for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *codePointer12 = *codePointer10;
    codePointer10 = codePointer10 + 1;
    codePointer12 = codePointer12 + 1;
  }
  unsignedValue6 = 0xffffffff;
  codePointer10 = parameter2;
  do {
    codePointer12 = codePointer10;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    codePointer12 = codePointer10 + 1;
    characterValue1 = *codePointer10;
    codePointer10 = codePointer12;
  } while (characterValue1 != '\0');
  unsignedValue6 = ~unsignedValue6;
  codePointer10 = codePointer12 + -unsignedValue6;
  codePointer12 = localValue_480;
  for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
    codePointer10 = codePointer10 + 4;
    codePointer12 = codePointer12 + 4;
  }
  for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *codePointer12 = *codePointer10;
    codePointer10 = codePointer10 + 1;
    codePointer12 = codePointer12 + 1;
  }
  unsignedValue6 = 0xffffffff;
  codePointer10 = &globalData_00548194;
  do {
    codePointer12 = codePointer10;
    if (unsignedValue6 == 0) break;
    unsignedValue6 = unsignedValue6 - 1;
    codePointer12 = codePointer10 + 1;
    characterValue1 = *codePointer10;
    codePointer10 = codePointer12;
  } while (characterValue1 != '\0');
  unsignedValue6 = ~unsignedValue6;
  integerValue8 = -1;
  codePointer10 = localValue_480;
  do {
    codePointer11 = codePointer10;
    if (integerValue8 == 0) break;
    integerValue8 = integerValue8 + -1;
    codePointer11 = codePointer10 + 1;
    characterValue1 = *codePointer10;
    codePointer10 = codePointer11;
  } while (characterValue1 != '\0');
  codePointer10 = codePointer12 + -unsignedValue6;
  codePointer12 = codePointer11 + -1;
  for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
    *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
    codePointer10 = codePointer10 + 4;
    codePointer12 = codePointer12 + 4;
  }
  for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *codePointer12 = *codePointer10;
    codePointer10 = codePointer10 + 1;
    codePointer12 = codePointer12 + 1;
  }
  integerValue8 = Texture_GetTMUs();
  if (1 < integerValue8) {
    Texture_SetActiveTMU(0);
  }
  unsignedValue3 = Terrain_TextureFileNotOfRequ(localValue_480);
  *(uint32_t *)(parameter1 + 0xdbc) = unsignedValue3;
  integerValue8 = Texture_GetTMUs();
  if (1 < integerValue8) {
    Texture_SetActiveTMU(0xffffffff);
  }
  integerValue8 = 0;
  pointerValue4 = localValue_400;
  do {
    *pointerValue4 = integerValue8 << 0x10;
    integerValue8 = integerValue8 + 1;
    pointerValue4 = pointerValue4 + 1;
  } while (integerValue8 < 0x100);
  unsignedValue3 = Mem_Alloc(0xc,4);
  *(uint32_t *)(parameter1 + 0xdf4) = unsignedValue3;
  Palette_Create(unsignedValue3,localValue_400,1);
  integerValue8 = AppContext_GetTerrainLightmapsUsed();
  if (integerValue8 != 0) {
    unsignedValue6 = 0xffffffff;
    do {
      codePointer10 = parameter2;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer10 = parameter2 + 1;
      characterValue1 = *parameter2;
      parameter2 = codePointer10;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer10 = codePointer10 + -unsignedValue6;
    codePointer12 = localValue_480;
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
      codePointer10 = codePointer10 + 4;
      codePointer12 = codePointer12 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer12 = *codePointer10;
      codePointer10 = codePointer10 + 1;
      codePointer12 = codePointer12 + 1;
    }
    unsignedValue6 = 0xffffffff;
    codePointer10 = &globalData_0054818c;
    do {
      codePointer12 = codePointer10;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer12 = codePointer10 + 1;
      characterValue1 = *codePointer10;
      codePointer10 = codePointer12;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    integerValue8 = -1;
    codePointer10 = localValue_480;
    do {
      codePointer11 = codePointer10;
      if (integerValue8 == 0) break;
      integerValue8 = integerValue8 + -1;
      codePointer11 = codePointer10 + 1;
      characterValue1 = *codePointer10;
      codePointer10 = codePointer11;
    } while (characterValue1 != '\0');
    codePointer10 = codePointer12 + -unsignedValue6;
    codePointer12 = codePointer11 + -1;
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
      codePointer10 = codePointer10 + 4;
      codePointer12 = codePointer12 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer12 = *codePointer10;
      codePointer10 = codePointer10 + 1;
      codePointer12 = codePointer12 + 1;
    }
    unsignedValue6 = 0xffffffff;
    codePointer10 = localValue_480;
    do {
      codePointer12 = codePointer10;
      if (unsignedValue6 == 0) break;
      unsignedValue6 = unsignedValue6 - 1;
      codePointer12 = codePointer10 + 1;
      characterValue1 = *codePointer10;
      codePointer10 = codePointer12;
    } while (characterValue1 != '\0');
    unsignedValue6 = ~unsignedValue6;
    codePointer10 = codePointer12 + -unsignedValue6;
    codePointer12 = (char *)(parameter1 + 0xe00);
    for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
      *(uint32_t *)codePointer12 = *(uint32_t *)codePointer10;
      codePointer10 = codePointer10 + 4;
      codePointer12 = codePointer12 + 4;
    }
    for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *codePointer12 = *codePointer10;
      codePointer10 = codePointer10 + 1;
      codePointer12 = codePointer12 + 1;
    }
    integerValue8 = Resource_Exists(localValue_480);
    if (integerValue8 != 0) {
      pointerValue4 = (int32_t *)Resource_Load(localValue_480,&localValue_484);
      *(int32_t **)(parameter1 + 0xdf8) = pointerValue4;
      if ((pointerValue4 != (int32_t *)0x0) && (integerValue8 = 0, 0 < localValue_484)) {
        pointerValue9 = &globalData_00b81b20;
        do {
          integerValue2 = *pointerValue4;
          pointerValue4 = pointerValue4 + 1;
          if (integerValue2 != 0) {
            integerValue5 = Texture_GetTMUs();
            if (1 < integerValue5) {
              Texture_SetActiveTMU(1);
            }
            Texture_Create(pointerValue9 + 2,*(uint32_t *)(parameter1 + 0xdf4),integerValue2,integerValue2,integerValue2,1,0,
                           0x20000000,pointerValue4);
            integerValue5 = Texture_GetTMUs();
            if (1 < integerValue5) {
              Texture_SetActiveTMU(0xffffffff);
            }
            *pointerValue9 = integerValue2;
            pointerValue9[1] = (int32_t)pointerValue4;
          }
          pointerValue9 = pointerValue9 + 0xb;
          pointerValue4 = (int32_t *)((int32_t)pointerValue4 + integerValue2 * integerValue2);
          integerValue8 = integerValue8 + 4 + integerValue2 * integerValue2;
        } while (integerValue8 < localValue_484);
      }
      Resource_Unload(localValue_480);
    }
  }
  return;
}
