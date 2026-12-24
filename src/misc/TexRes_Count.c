/*
 * Project I.G.I. (2000) - decompiled function 004B1FF0
 *
 * Name      : TexRes_Count
 * Module    : misc
 * Signature : int TexRes_Count(void * dataPtr)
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

int TexRes_Count(void * dataPtr)
{
  rt_native_method_enter(0x004B1FF0u, "TexRes_Count", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr))))));
  uint32_t file = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;

  intValue3 = 0;
  intValue1 = Chunk_FirstChild(((Chunk *)igi_ptr((uintptr_t)((file)))));
  do {
    if (intValue1 == 0) {
      return (int)(intValue3);
    }
    intValue2 = Chunk_Id(((void *)igi_ptr((uintptr_t)(intValue1))));
    if (intValue2 == 0x48584554) {
      intValue1 = Chunk_Next(((Chunk *)igi_ptr((uintptr_t)((intValue1)))));
      if (((intValue1 == 0) || (intValue2 = Chunk_Id(((void *)igi_ptr((uintptr_t)(intValue1)))), intValue2 != 0x59444f42)) ||
         (intValue2 = Chunk_Data(((Chunk *)igi_ptr((uintptr_t)((intValue1)))), ((Chunk *)igi_ptr((uintptr_t)((file))))), intValue2 == 0)) {
        return (int)(0);
      }
      intValue3 = intValue3 + 1;
    }
    intValue1 = Chunk_Next(((Chunk *)igi_ptr((uintptr_t)((intValue1)))));
  } while( true );

}
