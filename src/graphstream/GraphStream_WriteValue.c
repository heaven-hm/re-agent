/*
 * Project I.G.I. (2000) - decompiled function 004F9EB0
 *
 * Name      : GraphStream_WriteValue
 * Module    : graphstream
 * Signature : void GraphStream_WriteValue(GraphStream * graphStream, const char * text2, int intValue, const void * dataPtr, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

void GraphStream_WriteValue(GraphStream * graphStream, const char * text2, int intValue, const void * dataPtr, int intValue2)
{
  uint32_t text = (uint32_t)igi_guest_addr((const void *)(graphStream));
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text2));
  uint32_t type = (uint32_t)(intValue);
  uint32_t * value = (uint32_t *)igi_ptr((uintptr_t)(dataPtr));
  uint32_t size = (uint32_t)(intValue2);
  uint32_t uintValue1;
  uint16_t extraOutVar;

  uintValue1 = GraphStream_Hash(name);
  GraphStream_WriteUInt((GraphStream *)(uintptr_t)(text), (uint32_t)(uintValue1));
  GraphStream_WriteUByte((GraphStream *)(uintptr_t)(text), (uint8_t)(type));
  switch(type) {
  case 0:
    GraphStream_WriteUByte((GraphStream *)(uintptr_t)(text), (uint8_t)(*(uint8_t *)value));
    return;
  case 1:
    GraphStream_WriteByte(text,*(uint8_t *)value);
    return;
  case 2:
    GraphStream_WriteUShort((GraphStream *)(uintptr_t)(text), (uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)value) & 0xFFFFULL)))));
    return;
  case 3:
    GraphStream_WriteShort((GraphStream *)(uintptr_t)(text), (int16_t)(*(uint16_t *)value));
    return;
  case 4:
    GraphStream_WriteUInt((GraphStream *)(uintptr_t)(text), (uint32_t)(*value));
    return;
  case 5:
    GraphStream_WriteInt((GraphStream *)(uintptr_t)(text), (int)(*value));
    return;
  case 6:
    GraphStream_WriteFloat((GraphStream *)(uintptr_t)(text), (float)(*value));
    return;
  case 7:
    GraphStream_WriteDouble(text,*value,value[1]);
    return;
  case 8:
    GraphStream_WriteVec3d((GraphStream *)(uintptr_t)(text), (const Vec3d *)(uintptr_t)(value));
    return;
  case 9:
    GraphStream_WriteString((GraphStream *)(uintptr_t)(text), (const char *)(uintptr_t)(value));
    return;
  case 10:
    GraphStream_WriteBlob((GraphStream *)(uintptr_t)(text), (const void *)(uintptr_t)(value), (int)(size));
  }
  return;

}
