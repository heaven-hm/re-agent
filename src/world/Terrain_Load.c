/*
 * Project I.G.I. (2000) - decompiled function 004C6240
 *
 * Name      : Terrain_Load
 * Module    : world
 * Signature : void Terrain_Load(Terrain * terrain, const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Terrain_Load(Terrain * terrain, const char * text)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(terrain));
  char * path = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  int32_t intValue2;
  uint32_t * alloc;
  uint32_t alloc2;
  uint32_t uintValue5;
  uint32_t uintValue6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t * ptrVal9;
  int32_t intValue10;
  char * charPtr11;
  char * charPtr12;
  char * charPtr13;
  uint32_t localVar_88;
  uint32_t localVar_84;
  char localVar_80 [128];

  QCube_Reset();
  uintValue5 = 0xffffffff;
  charPtr11 = path;
  do {
    charPtr13 = charPtr11;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr13 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr13;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  charPtr11 = charPtr13 + -uintValue5;
  charPtr13 = localVar_80;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  uintValue5 = 0xffffffff;
  charPtr11 = &globalData_005481e4;
  do {
    charPtr13 = charPtr11;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr13 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr13;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  intValue7 = -1;
  charPtr11 = localVar_80;
  do {
    charPtr12 = charPtr11;
    if (intValue7 == 0) break;
    intValue7 = intValue7 + -1;
    charPtr12 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr12;
  } while (charValue1 != '\0');
  charPtr11 = charPtr13 + -uintValue5;
  charPtr13 = charPtr12 + -1;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  intValue2 = Resource_Load(localVar_80,&localVar_88);
  intValue7 = intValue2 + 0xc00;
  *(int32_t *)(task + 0xdcc) = intValue2;
  if (localVar_88 < 0xc00) {
    alloc = (uint32_t *)Mem_Alloc(0xc00,4);
    *(uint32_t **)(task + 0xdcc) = alloc;
    for (intValue7 = 0x300; intValue7 != 0; intValue7 = intValue7 + -1) {
      *alloc = 0;
      alloc = alloc + 1;
    }
    alloc = (uint32_t *)&globalData_00b81a20;
    for (intValue7 = 0x40; intValue7 != 0; intValue7 = intValue7 + -1) {
      *alloc = 0;
      alloc = alloc + 1;
    }
  }
  else {
    intValue10 = 0;
    intValue2 = 0;
    do {
      (&globalData_00b81a20)[intValue10] = 1;
      localVar_88 = *(uint32_t *)(intValue2 + 8 + *(int32_t *)(task + 0xdcc));
      if (localVar_88 != 0) {
        *(int32_t *)(intValue2 + *(int32_t *)(task + 0xdcc)) = intValue7;
        intValue7 = intValue7 + ((int32_t)(localVar_88 * localVar_88 + ((int32_t)(localVar_88 * localVar_88) >> 0x1f & 7U)) >> 3
                        );
      }
      intValue8 = intValue2 + 0xc;
      intValue10 = intValue10 + 1;
      *(uint8_t *)(intValue2 + 4 + *(int32_t *)(task + 0xdcc)) = 0;
      intValue2 = intValue8;
    } while (intValue8 < 0xc00);
  }
  uintValue5 = 0xffffffff;
  charPtr11 = path;
  do {
    charPtr13 = charPtr11;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr13 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr13;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  charPtr11 = charPtr13 + -uintValue5;
  charPtr13 = localVar_80;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  uintValue5 = 0xffffffff;
  charPtr11 = &globalData_005481dc;
  do {
    charPtr13 = charPtr11;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr13 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr13;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  intValue7 = -1;
  charPtr11 = localVar_80;
  do {
    charPtr12 = charPtr11;
    if (intValue7 == 0) break;
    intValue7 = intValue7 + -1;
    charPtr12 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr12;
  } while (charValue1 != '\0');
  charPtr11 = charPtr13 + -uintValue5;
  charPtr13 = charPtr12 + -1;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  intValue7 = Resource_Exists((const char *)(uintptr_t)(localVar_80));
  if (intValue7 == 0) {
    *(uint32_t *)(task + 0xdd0) = 0;
  }
  else {
    intValue7 = Resource_Load(localVar_80,&localVar_88);
    *(int32_t *)(task + 0xdd0) = intValue7;
    intValue7 = intValue7 + 0xc00;
    if (localVar_88 < 0xc00) {
      alloc = (uint32_t *)Mem_Alloc(0xc00,4);
      *(uint32_t **)(task + 0xdd0) = alloc;
      for (intValue7 = 0x300; intValue7 != 0; intValue7 = intValue7 + -1) {
        *alloc = 0;
        alloc = alloc + 1;
      }
      alloc = (uint32_t *)&globalData_00b81920;
      for (intValue7 = 0x40; intValue7 != 0; intValue7 = intValue7 + -1) {
        *alloc = 0;
        alloc = alloc + 1;
      }
    }
    else {
      intValue10 = 0;
      intValue2 = 0;
      do {
        (&globalData_00b81920)[intValue10] = 1;
        ptrVal9 = (int32_t *)(*(int32_t *)(task + 0xdd0) + intValue2);
        localVar_88 = ptrVal9[2];
        if (localVar_88 != 0) {
          *ptrVal9 = intValue7;
          intValue7 = intValue7 + (localVar_88 + 1) * (localVar_88 + 1);
        }
        intValue2 = intValue2 + 0xc;
        intValue10 = intValue10 + 1;
        *(uint8_t *)(*(int32_t *)(task + 0xdd0) + -8 + intValue2) = 0;
      } while (intValue2 < 0xc00);
    }
  }
  uintValue5 = 0xffffffff;
  charPtr11 = path;
  do {
    charPtr13 = charPtr11;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr13 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr13;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  charPtr11 = charPtr13 + -uintValue5;
  charPtr13 = localVar_80;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  uintValue5 = 0xffffffff;
  charPtr11 = &globalData_005481d4;
  do {
    charPtr13 = charPtr11;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr13 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr13;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  intValue7 = -1;
  charPtr11 = localVar_80;
  do {
    charPtr12 = charPtr11;
    if (intValue7 == 0) break;
    intValue7 = intValue7 + -1;
    charPtr12 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr12;
  } while (charValue1 != '\0');
  charPtr11 = charPtr13 + -uintValue5;
  charPtr13 = charPtr12 + -1;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  alloc2 = Resource_Load(localVar_80,0);
  *(uint32_t *)(task + 8) = alloc2;
  uintValue5 = 0xffffffff;
  charPtr11 = path;
  do {
    charPtr13 = charPtr11;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr13 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr13;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  charPtr11 = charPtr13 + -uintValue5;
  charPtr13 = localVar_80;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  uintValue5 = 0xffffffff;
  charPtr11 = &globalData_005481cc;
  do {
    charPtr13 = charPtr11;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr13 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr13;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  intValue7 = -1;
  charPtr11 = localVar_80;
  do {
    charPtr12 = charPtr11;
    if (intValue7 == 0) break;
    intValue7 = intValue7 + -1;
    charPtr12 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr12;
  } while (charValue1 != '\0');
  charPtr11 = charPtr13 + -uintValue5;
  charPtr13 = charPtr12 + -1;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  alloc2 = Resource_Load(localVar_80,&localVar_84);
  *(uint32_t *)(task + 0xc) = alloc2;
  uintValue5 = 0xffffffff;
  do {
    charPtr11 = path;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr11 = path + 1;
    charValue1 = *path;
    path = charPtr11;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  charPtr11 = charPtr11 + -uintValue5;
  charPtr13 = localVar_80;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  uintValue5 = 0xffffffff;
  charPtr11 = &globalData_005422e8;
  do {
    charPtr13 = charPtr11;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr13 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr13;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  intValue7 = -1;
  charPtr11 = localVar_80;
  do {
    charPtr12 = charPtr11;
    if (intValue7 == 0) break;
    intValue7 = intValue7 + -1;
    charPtr12 = charPtr11 + 1;
    charValue1 = *charPtr11;
    charPtr11 = charPtr12;
  } while (charValue1 != '\0');
  charPtr11 = charPtr13 + -uintValue5;
  charPtr13 = charPtr12 + -1;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr13 = *(uint32_t *)charPtr11;
    charPtr11 = charPtr11 + 4;
    charPtr13 = charPtr13 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr13 = *charPtr11;
    charPtr11 = charPtr11 + 1;
    charPtr13 = charPtr13 + 1;
  }
  Script_RegisterFunction(string_CreateTerrainMaterial_005481b4,CreateTerrainMaterial,0,0xe2);
  Script_RegisterFunction(string_CreateTerrainTileMap_0054819c,CreateTerrainTileMap,0,0x41);
  alloc2 = Script_Load((const char *)(uintptr_t)(localVar_80));
  Script_Run((Script *)(uintptr_t)(alloc2));
  Script_Free((Script *)(uintptr_t)(alloc2));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_CreateTerrainMaterial_005481b4));
  Script_UnregisterSymbol((const char *)(uintptr_t)(string_CreateTerrainTileMap_0054819c));
  localVar_84 = localVar_84 >> 5;
  if (localVar_84 != 0) {
    intValue7 = 0;
    do {
      intValue2 = intValue7 + 0x1c;
      intValue10 = intValue7 + 0x1c;
      intValue7 = intValue7 + 0x20;
      localVar_84 = localVar_84 - 1;
      *(int32_t *)(intValue10 + *(int32_t *)(task + 0xc)) =
           *(int32_t *)(intValue2 + *(int32_t *)(task + 0xc)) + *(int32_t *)(task + 8);
    } while (localVar_84 != 0);
  }
  alloc2 = Mem_Alloc(0x1000,4);
  *(uint32_t *)(task + 0xdc0) = alloc2;
  alloc2 = Mem_Alloc(0x10000,4);
  *(uint32_t *)(task + 0xdc4) = alloc2;
  intValue7 = 0;
  do {
    intValue2 = 0;
    do {
      intValue2 = intValue2 + 1;
      *(uint8_t *)(intValue7 + *(int32_t *)(task + 0xdc4) + -1 + intValue2) = 0;
    } while (intValue2 < 0x100);
    intValue7 = intValue7 + 0x100;
  } while (intValue7 < 0x10000);
  intValue7 = 0;
  do {
    intValue7 = intValue7 + 0x10;
    *(uint32_t *)(*(int32_t *)(task + 0xdc0) + -0x10 + intValue7) = 0;
  } while (intValue7 < 0x1000);
  Terrain_InvalidateLighting((Terrain *)(uintptr_t)(task));
  return;

}
