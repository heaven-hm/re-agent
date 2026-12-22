/*
 * Project I.G.I. (2000) - decompiled function 004B2070
 *
 * Name      : TexRes_Load
 * Module    : misc
 * Signature : int TexRes_Load(void * dataPtr, Texture * texture, int intValue, int intValue3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int TexRes_Load(void * dataPtr, Texture * texture, int intValue, int intValue3)
{
  uint32_t file = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t tex = (int32_t)igi_guest_addr((const void *)(texture));
  int32_t max = (int32_t)(intValue);
  uint32_t argValue4 = (uint32_t)(intValue3);
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t uintValue4;
  int32_t intValue5;
  int32_t localVar_4;

  intValue5 = 0;
  localVar_4 = 0;
  intValue1 = Chunk_FirstChild((Chunk *)(uintptr_t)(file));
  if (intValue1 != 0) {
    do {
      if (max <= intValue5) {
        return (int)(intValue5);
      }
      intValue2 = Chunk_Id(intValue1);
      if (intValue2 == 0x48584554) {
        uintPtr3 = (uint32_t *)Chunk_Data((Chunk *)(uintptr_t)(intValue1), (Chunk *)(uintptr_t)(file));
        intValue1 = Chunk_Next((Chunk *)(uintptr_t)(intValue1));
        if ((uintPtr3 == (uint32_t *)0x0) || (intValue1 == 0)) {
          return (int)(0);
        }
        intValue5 = Chunk_Id(intValue1);
        if (intValue5 != 0x59444f42) {
          return (int)(0);
        }
        intValue5 = Chunk_Data((Chunk *)(uintptr_t)(intValue1), (Chunk *)(uintptr_t)(file));
        if (intValue5 == 0) {
          return (int)(0);
        }
        uintValue4 = Chunk_Data((Chunk *)(uintptr_t)(intValue1), (Chunk *)(uintptr_t)(file));
        intValue5 = (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr3 + 0x16)) * (uint32_t)*(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr3 + 0x12));
        Texture_Create(tex,argValue4,(int32_t)(intValue5 + (intValue5 >> 0x1f & 7U)) >> 3,
                       *(uint16_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr3 + 0xe)),*(uint16_t *)(uintPtr3 + 4),*uintPtr3,
                       *(uint16_t *)(uintPtr3 + 3),uintPtr3[1],uintValue4);
        intValue5 = localVar_4 + 1;
        tex = tex + 0x24;
        localVar_4 = intValue5;
      }
      intValue1 = Chunk_Next((Chunk *)(uintptr_t)(intValue1));
    } while (intValue1 != 0);
  }
  return (int)(intValue5);

}
