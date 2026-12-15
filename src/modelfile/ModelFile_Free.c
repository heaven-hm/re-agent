/*
 * Project I.G.I. (2000) - decompiled function 004CF9D0
 *
 * Name      : ModelFile_Free
 * Module    : modelfile
 * Signature : uint32_t ModelFile_Free(int32_t filePtr)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "modelfile.h"

uint32_t ModelFile_Free(int32_t filePtr)
{
  int32_t entryOffset;
  int32_t intValue2;

  List_Remove(filePtr);
  intValue2 = 0;
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x44))))) {
    entryOffset = 0;
    do {
      Palette_Free(entryOffset + *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x3c)))));
      intValue2 = intValue2 + 1;
      entryOffset = entryOffset + 0xc;
    } while (intValue2 < *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x44)))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x3c)))) != 0) {
    Mem_Free(*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x3c)))));
    *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x3c)))) = 0;
  }
  intValue2 = 0;
  if (0 < *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x40))))) {
    entryOffset = 0;
    do {
      if (*((int32_t *)igi_ptr((uintptr_t)((entryOffset + 4 + *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x38)))))))) != 0) {
        Palette_Free(entryOffset + *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x38)))));
      }
      intValue2 = intValue2 + 1;
      entryOffset = entryOffset + 0xc;
    } while (intValue2 < *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x40)))));
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x38)))) != 0) {
    Mem_Free(*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x38)))));
    *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x38)))) = 0;
  }
  intValue2 = *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x40))));
  if (-1 < intValue2 + -1) {
    entryOffset = (intValue2 + -1) * 0x24;
    do {
      Texture_Free(entryOffset + *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x34)))));
      entryOffset = entryOffset + -0x24;
      intValue2 = intValue2 + -1;
    } while (intValue2 != 0);
  }
  if (*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x34)))) != 0) {
    Mem_Free(*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x34)))));
    *((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0x34)))) = 0;
  }
  intValue2 = *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x24))));
  for (entryOffset = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x24)))) + 4)))); entryOffset != 0; entryOffset = *((int32_t *)igi_ptr((uintptr_t)((entryOffset + 4))))) {
    CollMesh_Free(intValue2);
    intValue2 = entryOffset;
  }
  intValue2 = *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x18))));
  for (entryOffset = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x18)))) + 4)))); entryOffset != 0; entryOffset = *((int32_t *)igi_ptr((uintptr_t)((entryOffset + 4))))) {
    Mesh_Free(intValue2);
    intValue2 = entryOffset;
  }
  intValue2 = *((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x30))));
  for (entryOffset = *((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x30)))) + 4)))); entryOffset != 0; entryOffset = *((int32_t *)igi_ptr((uintptr_t)((entryOffset + 4))))) {
    List_Remove(intValue2);
    Mem_Free(intValue2);
    intValue2 = entryOffset;
  }
  Resource_Flush(*((uint32_t *)igi_ptr((uintptr_t)((filePtr + 0xc)))));
  if (*((int32_t *)igi_ptr((uintptr_t)((filePtr + 0x48)))) == 0) {
    Resource_Flush(*((uint32_t *)igi_ptr((uintptr_t)((filePtr + 8)))));
  }
  Mem_Free(filePtr);
  VirModel_InitAllLods();
  return 0;
}
