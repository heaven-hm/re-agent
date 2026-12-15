/*
 * Project I.G.I. (2000) - decompiled function 00514680
 *
 * Name      : TerrChunk_Get
 * Module    : misc
 * Signature : uint32_t * TerrChunk_Get(int32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t * TerrChunk_Get(int32_t parameter1,int32_t parameter2)
{
  uint32_t *unsignedPointer1;
  uint32_t unsignedValue2;
  uint32_t *unsignedPointer3;

  unsignedValue2 = (uint32_t)(parameter2 * 0xb5af + parameter1 * 0x9d) % 0x1fd;
  unsignedPointer3 = (uint32_t *)(&globalData_00a7e080)[unsignedValue2 * 3];
  unsignedPointer1 = *(uint32_t **)(&globalData_00a7e080)[unsignedValue2 * 3];
  while( true ) {
    if (unsignedPointer1 == (uint32_t *)0x0) {
      if (globalData_00a7f880 != globalData_00a7f884) {
        unsignedPointer3 = (uint32_t *)
                 (*(int32_t *)(globalData_00a7f87c + globalData_00a7f880 * 4) * globalData_00a7f888 + globalData_00a7f878);
        *(int32_t *)(globalData_00a7f88c + (int32_t)unsignedPointer3) = globalData_00a7f880;
        globalData_00a7f880 = globalData_00a7f880 + 1;
        unsignedPointer3[0xbba] = 0;
        unsignedPointer3[0xbbb] = parameter1;
        unsignedPointer3[0xbbc] = parameter2;
        unsignedPointer3[1] = 0;
        *unsignedPointer3 = 0;
        List_AddHead(&globalData_00a7e080 + unsignedValue2 * 3,unsignedPointer3);
        return unsignedPointer3;
      }
      Error_Show(string_Out_of_terrain_renderchunks_0054ec04);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if ((unsignedPointer3[0xbbb] == parameter1) && (unsignedPointer3[0xbbc] == parameter2)) break;
    unsignedPointer3 = unsignedPointer1;
    unsignedPointer1 = (uint32_t *)*unsignedPointer1;
  }
  return unsignedPointer3;
}
