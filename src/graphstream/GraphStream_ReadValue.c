/*
 * Project I.G.I. (2000) - decompiled function 004F9CD0
 *
 * Name      : GraphStream_ReadValue
 * Module    : graphstream
 * Signature : void GraphStream_ReadValue(GraphStreamValue * graphStreamValue, void * dataPtr, int intValue)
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

void GraphStream_ReadValue(GraphStreamValue * graphStreamValue, void * dataPtr, int intValue)
{
  uint32_t * vector = (uint32_t *)igi_ptr((uintptr_t)(graphStreamValue));
  uint32_t out = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((dataPtr)))));
  uint32_t size = (uint32_t)(intValue);
  GraphStream_PeekByte((GraphStream *)(uintptr_t)(*vector));
  switch(vector[4]) {
  case 0:
    GraphStream_ReadByte((GraphStream *)(uintptr_t)(*vector), (uint8_t *)(uintptr_t)(out));
    return;
  case 1:
    GraphStream_ReadByte((GraphStream *)(uintptr_t)(*vector), (uint8_t *)(uintptr_t)(out));
    return;
  case 2:
    GraphStream_ReadShort((GraphStream *)(uintptr_t)(*vector), (uint16_t *)(uintptr_t)(out));
    return;
  case 3:
    GraphStream_ReadShort((GraphStream *)(uintptr_t)(*vector), (uint16_t *)(uintptr_t)(out));
    return;
  case 4:
    GraphStream_ReadInt((GraphStream *)(uintptr_t)(*vector), (int *)(uintptr_t)(out));
    return;
  case 5:
    GraphStream_ReadInt((GraphStream *)(uintptr_t)(*vector), (int *)(uintptr_t)(out));
    return;
  case 6:
    GraphStream_ReadFloat((GraphStream *)(uintptr_t)(*vector), (float *)(uintptr_t)(out));
    return;
  case 7:
    GraphStream_ReadDouble((GraphStream *)(uintptr_t)(*vector), (double *)(uintptr_t)(out));
    return;
  case 8:
    GraphStream_ReadVec3d((GraphStream *)(uintptr_t)(*vector), (Vec3d *)(uintptr_t)(out));
    return;
  case 9:
    GraphStream_ReadString(*vector,out,size);
    return;
  case 10:
    GraphStream_ReadBlob((GraphStream *)(uintptr_t)(*vector), (void *)(uintptr_t)(out), (int)(size));
  }
  return;

}
