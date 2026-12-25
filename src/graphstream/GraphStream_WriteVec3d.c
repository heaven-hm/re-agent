/*
 * Project I.G.I. (2000) - decompiled function 004FA6E0
 *
 * Name      : GraphStream_WriteVec3d
 * Module    : graphstream
 * Signature : char GraphStream_WriteVec3d(GraphStream * graphStream, const Vec3d * vec3D)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

char GraphStream_WriteVec3d(GraphStream * graphStream, const Vec3d * vec3D)
{
  rt_native_method_enter(0x004FA6E0u, "GraphStream_WriteVec3d", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(graphStream)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(vec3D)));
  uint32_t stream = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((graphStream)))));
  uint32_t fileHandle = *((uint32_t *)igi_ptr((uintptr_t)(stream + 4)));
  uint32_t record;
  uint8_t * dst;
  uint8_t * src;
  int index;

  /* Retail writes a 0x19 byte record: tag 8, then the 24 bytes of vector. */
  record = scratch_alloc(32, 4);
  *((uint8_t *)igi_ptr((uintptr_t)(record))) = 8;
  dst = (uint8_t *)igi_ptr((uintptr_t)(record + 1));
  src = (uint8_t *)igi_ptr((uintptr_t)(vec3D));
  for (index = 0; index < 24; index = index + 1) {
    dst[index] = src[index];
  }
  File_Flush(((int32_t *)igi_ptr((uintptr_t)((fileHandle)))));
  File_Write(((int32_t *)igi_ptr((uintptr_t)((fileHandle)))), record, 0x19);
  return (char)(1);
}
