/*
 * Project I.G.I. (2000) - decompiled function 004F9CD0
 *
 * Name      : GraphStream_ReadValue
 * Module    : graphstream
 * Signature : void GraphStream_ReadValue(GraphStreamValue * v, void * arg2, int arg3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

void GraphStream_ReadValue(GraphStreamValue * v, void * arg2, int arg3)
{
  uint32_t * vector = (uint32_t *)igi_ptr((uintptr_t)(v));
  uint32_t out = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((arg2)))));
  uint32_t size = (uint32_t)(arg3);
  GraphStream_PeekByte((GraphStream *)(uintptr_t)(*vector));
  switch(igi_float_bits(vector[4])) {
  case 0u:
    GraphStream_ReadByte((GraphStream *)(uintptr_t)(*vector), (uint8_t *)(uintptr_t)(out));
    return;
  case 1065353216u:
    GraphStream_ReadByte((GraphStream *)(uintptr_t)(*vector), (uint8_t *)(uintptr_t)(out));
    return;
  case 1073741824u:
    GraphStream_ReadShort((GraphStream *)(uintptr_t)(*vector), (uint16_t *)(uintptr_t)(out));
    return;
  case 1077936128u:
    GraphStream_ReadShort((GraphStream *)(uintptr_t)(*vector), (uint16_t *)(uintptr_t)(out));
    return;
  case 1082130432u:
    GraphStream_ReadInt((GraphStream *)(uintptr_t)(*vector), (int *)(uintptr_t)(out));
    return;
  case 1084227584u:
    GraphStream_ReadInt((GraphStream *)(uintptr_t)(*vector), (int *)(uintptr_t)(out));
    return;
  case 1086324736u:
    GraphStream_ReadFloat((GraphStream *)(uintptr_t)(*vector), (float *)(uintptr_t)(out));
    return;
  case 1088421888u:
    GraphStream_ReadDouble((GraphStream *)(uintptr_t)(*vector), (double *)(uintptr_t)(out));
    return;
  case 1090519040u:
    GraphStream_ReadVec3d((GraphStream *)(uintptr_t)(*vector), (Vec3d *)(uintptr_t)(out));
    return;
  case 1091567616u:
    GraphStream_ReadString(*vector,out,size);
    return;
  case 1092616192u:
    GraphStream_ReadBlob((GraphStream *)(uintptr_t)(*vector), (void *)(uintptr_t)(out), (int)(size));
  }
  return;

}
