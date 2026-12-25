/*
 * Project I.G.I. (2000) - decompiled function 004E69E0
 *
 * Name      : SoundFree_File
 * Module    : sound
 * Signature : void SoundFree_File(FileInfo * fileInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void SoundFree_File(FileInfo * fileInfo)
{
  rt_native_method_enter(0x004E69E0u, "SoundFree_File", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(fileInfo)));
  uint32_t * filePtr = (uint32_t *)igi_ptr((uintptr_t)(fileInfo));
  uint8_t byteValue1;
  uint8_t * bytePtr2;
  int32_t intValue3;
  uint8_t * bytePtr4;
  bool byteValue5;
  uint8_t * abStack_c;
  abStack_c = (uint8_t *)igi_ptr(scratch_alloc(12u, 4u));


  if (*((char *)igi_ptr((uintptr_t)((filePtr + 2)))) == '\0') {
    Path_GetExtension(abStack_c,10,((void *)igi_ptr((uintptr_t)(*filePtr))));
    Str_ToUpper(abStack_c);
    bytePtr4 = &globalData_005488c0;
    bytePtr2 = abStack_c;
    do {
      byteValue1 = *bytePtr2;
      byteValue5 = byteValue1 < *bytePtr4;
      if (byteValue1 != *bytePtr4) {
label_004e6a42:
        intValue3 = (1 - (uint32_t)byteValue5) - (uint32_t)(byteValue5 != 0);
        goto label_004e6a47;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePtr2[1];
      byteValue5 = byteValue1 < bytePtr4[1];
      if (byteValue1 != bytePtr4[1]) goto label_004e6a42;
      bytePtr2 = igi_ptr((uintptr_t)(bytePtr2 + 2));
      bytePtr4 = igi_ptr((uintptr_t)(bytePtr4 + 2));
    } while (byteValue1 != 0);
    intValue3 = 0;
label_004e6a47:
    if (intValue3 == 0) {
      Sound_FreeResource(((const char *)igi_ptr((uintptr_t)((*filePtr)))));
      return;
    }
    bytePtr4 = &globalData_005488b8;
    bytePtr2 = abStack_c;
    do {
      byteValue1 = *bytePtr2;
      byteValue5 = byteValue1 < *bytePtr4;
      if (byteValue1 != *bytePtr4) {
label_004e6a8e:
        intValue3 = (1 - (uint32_t)byteValue5) - (uint32_t)(byteValue5 != 0);
        goto label_004e6a93;
      }
      if (byteValue1 == 0) break;
      byteValue1 = bytePtr2[1];
      byteValue5 = byteValue1 < bytePtr4[1];
      if (byteValue1 != bytePtr4[1]) goto label_004e6a8e;
      bytePtr2 = igi_ptr((uintptr_t)(bytePtr2 + 2));
      bytePtr4 = igi_ptr((uintptr_t)(bytePtr4 + 2));
    } while (byteValue1 != 0);
    intValue3 = 0;
label_004e6a93:
    if (intValue3 == 0) {
      Sound_Unload(((const char *)igi_ptr((uintptr_t)((*filePtr)))));
    }
  }
  return;

}
