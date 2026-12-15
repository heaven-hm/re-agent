/*
 * Project I.G.I. (2000) - decompiled function 004C6160
 *
 * Name      : Terrain_LoadLightmaps
 * Module    : world
 * Signature : uint32_t Terrain_LoadLightmaps(int32_t arg1)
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

uint32_t Terrain_LoadLightmaps(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t iVal5;
  int32_t * ptrVal6;
  char * cPtr7;
  char * cPtr8;
  int32_t local_8;
  char * local_4;

  cPtr7 = (char *)(arg1 + 0xe00);
  iVal5 = -1;
  cPtr8 = cPtr7;
  do {
    if (iVal5 == 0) break;
    iVal5 = iVal5 + -1;
    cVal1 = *cPtr8;
    cPtr8 = cPtr8 + 1;
  } while (cVal1 != '\0');
  if (iVal5 != -2) {
    local_4 = cPtr7;
    iVal5 = Resource_Exists(cPtr7);
    if (iVal5 != 0) {
      ptrVal3 = (int32_t *)Resource_Load(cPtr7,&local_8);
      *(int32_t **)(arg1 + 0xdf8) = ptrVal3;
      if ((ptrVal3 != (int32_t *)0x0) && (iVal5 = 0, 0 < local_8)) {
        ptrVal6 = &globalData_00b81b20;
        do {
          iVal2 = *ptrVal3;
          ptrVal3 = ptrVal3 + 1;
          if (iVal2 != 0) {
            iVal4 = Texture_GetTMUs();
            if (1 < iVal4) {
              Texture_SetActiveTMU(1);
            }
            Texture_Download(ptrVal6 + 2,*(uint32_t *)(arg1 + 0xdf4),iVal2,iVal2,iVal2,1,ptrVal3)
            ;
            iVal4 = Texture_GetTMUs();
            if (1 < iVal4) {
              Texture_SetActiveTMU(0xffffffff);
            }
            *ptrVal6 = iVal2;
            ptrVal6[1] = (int32_t)ptrVal3;
          }
          ptrVal6 = ptrVal6 + 0xb;
          ptrVal3 = (int32_t *)((int32_t)ptrVal3 + iVal2 * iVal2);
          iVal5 = iVal5 + 4 + iVal2 * iVal2;
        } while (iVal5 < local_8);
        cPtr7 = local_4;
      }
      Resource_Unload(cPtr7);
    }
  }
  return;
}
