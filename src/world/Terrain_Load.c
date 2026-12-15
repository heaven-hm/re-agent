/*
 * Project I.G.I. (2000) - decompiled function 004C6240
 *
 * Name      : Terrain_Load
 * Module    : world
 * Signature : uint32_t Terrain_Load(int32_t arg1, char *arg2)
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

uint32_t Terrain_Load(int32_t arg1, char *arg2)
{
  char cVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  uint32_t uVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  int32_t iVal7;
  int32_t iVal8;
  int32_t * ptrVal9;
  int32_t iVal10;
  char * cPtr11;
  char * cPtr12;
  char * cPtr13;
  uint32_t local_88;
  uint32_t local_84;
  char local_80 [128];

  QCube_Reset();
  uVal5 = 0xffffffff;
  cPtr11 = arg2;
  do {
    cPtr13 = cPtr11;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr13 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr13;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  cPtr11 = cPtr13 + -uVal5;
  cPtr13 = local_80;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  uVal5 = 0xffffffff;
  cPtr11 = &globalData_005481e4;
  do {
    cPtr13 = cPtr11;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr13 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr13;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  iVal7 = -1;
  cPtr11 = local_80;
  do {
    cPtr12 = cPtr11;
    if (iVal7 == 0) break;
    iVal7 = iVal7 + -1;
    cPtr12 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr12;
  } while (cVal1 != '\0');
  cPtr11 = cPtr13 + -uVal5;
  cPtr13 = cPtr12 + -1;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  iVal2 = Resource_Load(local_80,&local_88);
  iVal7 = iVal2 + 0xc00;
  *(int32_t *)(arg1 + 0xdcc) = iVal2;
  if (local_88 < 0xc00) {
    uPtr3 = (uint32_t *)Mem_Alloc(0xc00,4);
    *(uint32_t **)(arg1 + 0xdcc) = uPtr3;
    for (iVal7 = 0x300; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr3 = 0;
      uPtr3 = uPtr3 + 1;
    }
    uPtr3 = (uint32_t *)&globalData_00b81a20;
    for (iVal7 = 0x40; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr3 = 0;
      uPtr3 = uPtr3 + 1;
    }
  }
  else {
    iVal10 = 0;
    iVal2 = 0;
    do {
      (&globalData_00b81a20)[iVal10] = 1;
      local_88 = *(uint32_t *)(iVal2 + 8 + *(int32_t *)(arg1 + 0xdcc));
      if (local_88 != 0) {
        *(int32_t *)(iVal2 + *(int32_t *)(arg1 + 0xdcc)) = iVal7;
        iVal7 = iVal7 + ((int32_t)(local_88 * local_88 + ((int32_t)(local_88 * local_88) >> 0x1f & 7U)) >> 3
                        );
      }
      iVal8 = iVal2 + 0xc;
      iVal10 = iVal10 + 1;
      *(uint8_t *)(iVal2 + 4 + *(int32_t *)(arg1 + 0xdcc)) = 0;
      iVal2 = iVal8;
    } while (iVal8 < 0xc00);
  }
  uVal5 = 0xffffffff;
  cPtr11 = arg2;
  do {
    cPtr13 = cPtr11;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr13 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr13;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  cPtr11 = cPtr13 + -uVal5;
  cPtr13 = local_80;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  uVal5 = 0xffffffff;
  cPtr11 = &globalData_005481dc;
  do {
    cPtr13 = cPtr11;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr13 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr13;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  iVal7 = -1;
  cPtr11 = local_80;
  do {
    cPtr12 = cPtr11;
    if (iVal7 == 0) break;
    iVal7 = iVal7 + -1;
    cPtr12 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr12;
  } while (cVal1 != '\0');
  cPtr11 = cPtr13 + -uVal5;
  cPtr13 = cPtr12 + -1;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  iVal7 = Resource_Exists(local_80);
  if (iVal7 == 0) {
    *(uint32_t *)(arg1 + 0xdd0) = 0;
  }
  else {
    iVal7 = Resource_Load(local_80,&local_88);
    *(int32_t *)(arg1 + 0xdd0) = iVal7;
    iVal7 = iVal7 + 0xc00;
    if (local_88 < 0xc00) {
      uPtr3 = (uint32_t *)Mem_Alloc(0xc00,4);
      *(uint32_t **)(arg1 + 0xdd0) = uPtr3;
      for (iVal7 = 0x300; iVal7 != 0; iVal7 = iVal7 + -1) {
        *uPtr3 = 0;
        uPtr3 = uPtr3 + 1;
      }
      uPtr3 = (uint32_t *)&globalData_00b81920;
      for (iVal7 = 0x40; iVal7 != 0; iVal7 = iVal7 + -1) {
        *uPtr3 = 0;
        uPtr3 = uPtr3 + 1;
      }
    }
    else {
      iVal10 = 0;
      iVal2 = 0;
      do {
        (&globalData_00b81920)[iVal10] = 1;
        ptrVal9 = (int32_t *)(*(int32_t *)(arg1 + 0xdd0) + iVal2);
        local_88 = ptrVal9[2];
        if (local_88 != 0) {
          *ptrVal9 = iVal7;
          iVal7 = iVal7 + (local_88 + 1) * (local_88 + 1);
        }
        iVal2 = iVal2 + 0xc;
        iVal10 = iVal10 + 1;
        *(uint8_t *)(*(int32_t *)(arg1 + 0xdd0) + -8 + iVal2) = 0;
      } while (iVal2 < 0xc00);
    }
  }
  uVal5 = 0xffffffff;
  cPtr11 = arg2;
  do {
    cPtr13 = cPtr11;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr13 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr13;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  cPtr11 = cPtr13 + -uVal5;
  cPtr13 = local_80;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  uVal5 = 0xffffffff;
  cPtr11 = &globalData_005481d4;
  do {
    cPtr13 = cPtr11;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr13 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr13;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  iVal7 = -1;
  cPtr11 = local_80;
  do {
    cPtr12 = cPtr11;
    if (iVal7 == 0) break;
    iVal7 = iVal7 + -1;
    cPtr12 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr12;
  } while (cVal1 != '\0');
  cPtr11 = cPtr13 + -uVal5;
  cPtr13 = cPtr12 + -1;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  uVal4 = Resource_Load(local_80,0);
  *(uint32_t *)(arg1 + 8) = uVal4;
  uVal5 = 0xffffffff;
  cPtr11 = arg2;
  do {
    cPtr13 = cPtr11;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr13 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr13;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  cPtr11 = cPtr13 + -uVal5;
  cPtr13 = local_80;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  uVal5 = 0xffffffff;
  cPtr11 = &globalData_005481cc;
  do {
    cPtr13 = cPtr11;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr13 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr13;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  iVal7 = -1;
  cPtr11 = local_80;
  do {
    cPtr12 = cPtr11;
    if (iVal7 == 0) break;
    iVal7 = iVal7 + -1;
    cPtr12 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr12;
  } while (cVal1 != '\0');
  cPtr11 = cPtr13 + -uVal5;
  cPtr13 = cPtr12 + -1;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  uVal4 = Resource_Load(local_80,&local_84);
  *(uint32_t *)(arg1 + 0xc) = uVal4;
  uVal5 = 0xffffffff;
  do {
    cPtr11 = arg2;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr11 = arg2 + 1;
    cVal1 = *arg2;
    arg2 = cPtr11;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  cPtr11 = cPtr11 + -uVal5;
  cPtr13 = local_80;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  uVal5 = 0xffffffff;
  cPtr11 = &globalData_005422e8;
  do {
    cPtr13 = cPtr11;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr13 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr13;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  iVal7 = -1;
  cPtr11 = local_80;
  do {
    cPtr12 = cPtr11;
    if (iVal7 == 0) break;
    iVal7 = iVal7 + -1;
    cPtr12 = cPtr11 + 1;
    cVal1 = *cPtr11;
    cPtr11 = cPtr12;
  } while (cVal1 != '\0');
  cPtr11 = cPtr13 + -uVal5;
  cPtr13 = cPtr12 + -1;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr13 = *(uint32_t *)cPtr11;
    cPtr11 = cPtr11 + 4;
    cPtr13 = cPtr13 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr13 = *cPtr11;
    cPtr11 = cPtr11 + 1;
    cPtr13 = cPtr13 + 1;
  }
  Script_RegisterFunction(string_CreateTerrainMaterial_005481b4,CreateTerrainMaterial,0,0xe2);
  Script_RegisterFunction(string_CreateTerrainTileMap_0054819c,CreateTerrainTileMap,0,0x41);
  uVal4 = Script_Load(local_80);
  Script_Run(uVal4);
  Script_Free(uVal4);
  Script_UnregisterSymbol(string_CreateTerrainMaterial_005481b4);
  Script_UnregisterSymbol(string_CreateTerrainTileMap_0054819c);
  local_84 = local_84 >> 5;
  if (local_84 != 0) {
    iVal7 = 0;
    do {
      iVal2 = iVal7 + 0x1c;
      iVal10 = iVal7 + 0x1c;
      iVal7 = iVal7 + 0x20;
      local_84 = local_84 - 1;
      *(int32_t *)(iVal10 + *(int32_t *)(arg1 + 0xc)) =
           *(int32_t *)(iVal2 + *(int32_t *)(arg1 + 0xc)) + *(int32_t *)(arg1 + 8);
    } while (local_84 != 0);
  }
  uVal4 = Mem_Alloc(0x1000,4);
  *(uint32_t *)(arg1 + 0xdc0) = uVal4;
  uVal4 = Mem_Alloc(0x10000,4);
  *(uint32_t *)(arg1 + 0xdc4) = uVal4;
  iVal7 = 0;
  do {
    iVal2 = 0;
    do {
      iVal2 = iVal2 + 1;
      *(uint8_t *)(iVal7 + *(int32_t *)(arg1 + 0xdc4) + -1 + iVal2) = 0;
    } while (iVal2 < 0x100);
    iVal7 = iVal7 + 0x100;
  } while (iVal7 < 0x10000);
  iVal7 = 0;
  do {
    iVal7 = iVal7 + 0x10;
    *(uint32_t *)(*(int32_t *)(arg1 + 0xdc0) + -0x10 + iVal7) = 0;
  } while (iVal7 < 0x1000);
  Terrain_InvalidateLighting(arg1);
  return;
}
