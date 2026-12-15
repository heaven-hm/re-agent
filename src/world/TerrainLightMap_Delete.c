/*
 * Project I.G.I. (2000) - decompiled function 004F86E0
 *
 * Name      : TerrainLightMap_Delete
 * Module    : world
 * Signature : uint32_t TerrainLightMap_Delete(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

uint32_t TerrainLightMap_Delete(int32_t arg1)
{
  int32_t iVal1;
  int32_t iVal2;
  int32_t iVal3;

  if (*(char *)(arg1 + 0xcd) != '\0') {
    if (*(char *)(arg1 + 0xca) == '\0') {
      iVal2 = *(int32_t *)(arg1 + 0xd8);
      iVal3 = *(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdec);
      iVal1 = iVal3 + -1;
      if (iVal2 != iVal1) {
        iVal3 = *(int32_t *)(&globalData_00bc009c + iVal3 * 4);
        (&globalData_00bc00a0)[iVal2] = iVal3;
        *(int32_t *)(iVal3 + 0xd8) = iVal2;
      }
      *(int32_t *)(*(int32_t *)(arg1 + 0x68) + 0xdec) = iVal1;
      if ((*(int32_t *)(arg1 + 0x108) != 0) && ((&globalData_00b81b24)[*(int32_t *)(arg1 + 0xdc) * 0xb] == 0)
         ) {
        Texture_Free(*(int32_t *)(arg1 + 0x108));
      }
    }
    DynCube_Remove(*(uint32_t *)(arg1 + 0x68),arg1);
  }
  return;
}
