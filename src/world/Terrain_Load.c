/*
 * Project I.G.I. (2000) - decompiled function 004C6240
 *
 * Name      : Terrain_Load
 * Module    : world
 * Signature : void Terrain_Load(int32_t parameter1,char *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Terrain_Load(int32_t parameter1,char *parameter2)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t *pointerValue9;
  int32_t integerValue10;
  char *codePointer11;
  char *codePointer12;
  char *codePointer13;
  uint32_t localValue_88;
  uint32_t localValue_84;
  char localValue_80 [128];

  QCube_Reset();
  unsignedValue5 = 0xffffffff;
  codePointer11 = parameter2;
  do {
    codePointer13 = codePointer11;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer13 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer13;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  codePointer11 = codePointer13 + -unsignedValue5;
  codePointer13 = localValue_80;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  unsignedValue5 = 0xffffffff;
  codePointer11 = &globalData_005481e4;
  do {
    codePointer13 = codePointer11;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer13 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer13;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  integerValue7 = -1;
  codePointer11 = localValue_80;
  do {
    codePointer12 = codePointer11;
    if (integerValue7 == 0) break;
    integerValue7 = integerValue7 + -1;
    codePointer12 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer12;
  } while (characterValue1 != '\0');
  codePointer11 = codePointer13 + -unsignedValue5;
  codePointer13 = codePointer12 + -1;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  integerValue2 = Resource_Load(localValue_80,&localValue_88);
  integerValue7 = integerValue2 + 0xc00;
  *(int32_t *)(parameter1 + 0xdcc) = integerValue2;
  if (localValue_88 < 0xc00) {
    unsignedPointer3 = (uint32_t *)Mem_Alloc(0xc00,4);
    *(uint32_t **)(parameter1 + 0xdcc) = unsignedPointer3;
    for (integerValue7 = 0x300; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer3 = 0;
      unsignedPointer3 = unsignedPointer3 + 1;
    }
    unsignedPointer3 = (uint32_t *)&globalData_00b81a20;
    for (integerValue7 = 0x40; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer3 = 0;
      unsignedPointer3 = unsignedPointer3 + 1;
    }
  }
  else {
    integerValue10 = 0;
    integerValue2 = 0;
    do {
      (&globalData_00b81a20)[integerValue10] = 1;
      localValue_88 = *(uint32_t *)(integerValue2 + 8 + *(int32_t *)(parameter1 + 0xdcc));
      if (localValue_88 != 0) {
        *(int32_t *)(integerValue2 + *(int32_t *)(parameter1 + 0xdcc)) = integerValue7;
        integerValue7 = integerValue7 + ((int32_t)(localValue_88 * localValue_88 + ((int32_t)(localValue_88 * localValue_88) >> 0x1f & 7U)) >> 3
                        );
      }
      integerValue8 = integerValue2 + 0xc;
      integerValue10 = integerValue10 + 1;
      *(uint8_t *)(integerValue2 + 4 + *(int32_t *)(parameter1 + 0xdcc)) = 0;
      integerValue2 = integerValue8;
    } while (integerValue8 < 0xc00);
  }
  unsignedValue5 = 0xffffffff;
  codePointer11 = parameter2;
  do {
    codePointer13 = codePointer11;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer13 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer13;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  codePointer11 = codePointer13 + -unsignedValue5;
  codePointer13 = localValue_80;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  unsignedValue5 = 0xffffffff;
  codePointer11 = &globalData_005481dc;
  do {
    codePointer13 = codePointer11;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer13 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer13;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  integerValue7 = -1;
  codePointer11 = localValue_80;
  do {
    codePointer12 = codePointer11;
    if (integerValue7 == 0) break;
    integerValue7 = integerValue7 + -1;
    codePointer12 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer12;
  } while (characterValue1 != '\0');
  codePointer11 = codePointer13 + -unsignedValue5;
  codePointer13 = codePointer12 + -1;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  integerValue7 = Resource_Exists(localValue_80);
  if (integerValue7 == 0) {
    *(uint32_t *)(parameter1 + 0xdd0) = 0;
  }
  else {
    integerValue7 = Resource_Load(localValue_80,&localValue_88);
    *(int32_t *)(parameter1 + 0xdd0) = integerValue7;
    integerValue7 = integerValue7 + 0xc00;
    if (localValue_88 < 0xc00) {
      unsignedPointer3 = (uint32_t *)Mem_Alloc(0xc00,4);
      *(uint32_t **)(parameter1 + 0xdd0) = unsignedPointer3;
      for (integerValue7 = 0x300; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *unsignedPointer3 = 0;
        unsignedPointer3 = unsignedPointer3 + 1;
      }
      unsignedPointer3 = (uint32_t *)&globalData_00b81920;
      for (integerValue7 = 0x40; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *unsignedPointer3 = 0;
        unsignedPointer3 = unsignedPointer3 + 1;
      }
    }
    else {
      integerValue10 = 0;
      integerValue2 = 0;
      do {
        (&globalData_00b81920)[integerValue10] = 1;
        pointerValue9 = (int32_t *)(*(int32_t *)(parameter1 + 0xdd0) + integerValue2);
        localValue_88 = pointerValue9[2];
        if (localValue_88 != 0) {
          *pointerValue9 = integerValue7;
          integerValue7 = integerValue7 + (localValue_88 + 1) * (localValue_88 + 1);
        }
        integerValue2 = integerValue2 + 0xc;
        integerValue10 = integerValue10 + 1;
        *(uint8_t *)(*(int32_t *)(parameter1 + 0xdd0) + -8 + integerValue2) = 0;
      } while (integerValue2 < 0xc00);
    }
  }
  unsignedValue5 = 0xffffffff;
  codePointer11 = parameter2;
  do {
    codePointer13 = codePointer11;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer13 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer13;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  codePointer11 = codePointer13 + -unsignedValue5;
  codePointer13 = localValue_80;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  unsignedValue5 = 0xffffffff;
  codePointer11 = &globalData_005481d4;
  do {
    codePointer13 = codePointer11;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer13 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer13;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  integerValue7 = -1;
  codePointer11 = localValue_80;
  do {
    codePointer12 = codePointer11;
    if (integerValue7 == 0) break;
    integerValue7 = integerValue7 + -1;
    codePointer12 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer12;
  } while (characterValue1 != '\0');
  codePointer11 = codePointer13 + -unsignedValue5;
  codePointer13 = codePointer12 + -1;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  unsignedValue4 = Resource_Load(localValue_80,0);
  *(uint32_t *)(parameter1 + 8) = unsignedValue4;
  unsignedValue5 = 0xffffffff;
  codePointer11 = parameter2;
  do {
    codePointer13 = codePointer11;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer13 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer13;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  codePointer11 = codePointer13 + -unsignedValue5;
  codePointer13 = localValue_80;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  unsignedValue5 = 0xffffffff;
  codePointer11 = &globalData_005481cc;
  do {
    codePointer13 = codePointer11;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer13 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer13;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  integerValue7 = -1;
  codePointer11 = localValue_80;
  do {
    codePointer12 = codePointer11;
    if (integerValue7 == 0) break;
    integerValue7 = integerValue7 + -1;
    codePointer12 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer12;
  } while (characterValue1 != '\0');
  codePointer11 = codePointer13 + -unsignedValue5;
  codePointer13 = codePointer12 + -1;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  unsignedValue4 = Resource_Load(localValue_80,&localValue_84);
  *(uint32_t *)(parameter1 + 0xc) = unsignedValue4;
  unsignedValue5 = 0xffffffff;
  do {
    codePointer11 = parameter2;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer11 = parameter2 + 1;
    characterValue1 = *parameter2;
    parameter2 = codePointer11;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  codePointer11 = codePointer11 + -unsignedValue5;
  codePointer13 = localValue_80;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  unsignedValue5 = 0xffffffff;
  codePointer11 = &globalData_005422e8;
  do {
    codePointer13 = codePointer11;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer13 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer13;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  integerValue7 = -1;
  codePointer11 = localValue_80;
  do {
    codePointer12 = codePointer11;
    if (integerValue7 == 0) break;
    integerValue7 = integerValue7 + -1;
    codePointer12 = codePointer11 + 1;
    characterValue1 = *codePointer11;
    codePointer11 = codePointer12;
  } while (characterValue1 != '\0');
  codePointer11 = codePointer13 + -unsignedValue5;
  codePointer13 = codePointer12 + -1;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer13 = *(uint32_t *)codePointer11;
    codePointer11 = codePointer11 + 4;
    codePointer13 = codePointer13 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer13 = *codePointer11;
    codePointer11 = codePointer11 + 1;
    codePointer13 = codePointer13 + 1;
  }
  Script_RegisterFunction(string_CreateTerrainMaterial_005481b4,CreateTerrainMaterial,0,0xe2);
  Script_RegisterFunction(string_CreateTerrainTileMap_0054819c,CreateTerrainTileMap,0,0x41);
  unsignedValue4 = Script_Load(localValue_80);
  Script_Run(unsignedValue4);
  Script_Free(unsignedValue4);
  Script_UnregisterSymbol(string_CreateTerrainMaterial_005481b4);
  Script_UnregisterSymbol(string_CreateTerrainTileMap_0054819c);
  localValue_84 = localValue_84 >> 5;
  if (localValue_84 != 0) {
    integerValue7 = 0;
    do {
      integerValue2 = integerValue7 + 0x1c;
      integerValue10 = integerValue7 + 0x1c;
      integerValue7 = integerValue7 + 0x20;
      localValue_84 = localValue_84 - 1;
      *(int32_t *)(integerValue10 + *(int32_t *)(parameter1 + 0xc)) =
           *(int32_t *)(integerValue2 + *(int32_t *)(parameter1 + 0xc)) + *(int32_t *)(parameter1 + 8);
    } while (localValue_84 != 0);
  }
  unsignedValue4 = Mem_Alloc(0x1000,4);
  *(uint32_t *)(parameter1 + 0xdc0) = unsignedValue4;
  unsignedValue4 = Mem_Alloc(0x10000,4);
  *(uint32_t *)(parameter1 + 0xdc4) = unsignedValue4;
  integerValue7 = 0;
  do {
    integerValue2 = 0;
    do {
      integerValue2 = integerValue2 + 1;
      *(uint8_t *)(integerValue7 + *(int32_t *)(parameter1 + 0xdc4) + -1 + integerValue2) = 0;
    } while (integerValue2 < 0x100);
    integerValue7 = integerValue7 + 0x100;
  } while (integerValue7 < 0x10000);
  integerValue7 = 0;
  do {
    integerValue7 = integerValue7 + 0x10;
    *(uint32_t *)(*(int32_t *)(parameter1 + 0xdc0) + -0x10 + integerValue7) = 0;
  } while (integerValue7 < 0x1000);
  Terrain_InvalidateLighting(parameter1);
  return;
}
