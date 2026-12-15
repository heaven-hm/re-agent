/*
 * Project I.G.I. (2000) - decompiled function 004F9EB0
 *
 * Name      : GraphStream_WriteValue
 * Module    : graphstream
 * Signature : void GraphStream_WriteValue (uint32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t *arg4, uint32_t arg5)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "graphstream.h"

void GraphStream_WriteValue (uint32_t arg1,uint32_t arg2,uint32_t arg3,uint32_t *arg4, uint32_t arg5)
{
  uint32_t uVal1;
  uint16_t extraOutVar;

  uVal1 = GraphStream_Hash(arg2);
  GraphStream_WriteUInt(arg1,uVal1);
  GraphStream_WriteUByte(arg1,arg3);
  switch(arg3) {
  case 0:
    GraphStream_WriteUByte(arg1,*(uint8_t *)arg4);
    return;
  case 1:
    GraphStream_WriteByte(arg1,*(uint8_t *)arg4);
    return;
  case 2:
    GraphStream_WriteUShort(arg1,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)arg4) & 0xFFFFULL))));
    return;
  case 3:
    GraphStream_WriteShort(arg1,*(uint16_t *)arg4);
    return;
  case 4:
    GraphStream_WriteUInt(arg1,*arg4);
    return;
  case 5:
    GraphStream_WriteInt(arg1,*arg4);
    return;
  case 6:
    GraphStream_WriteFloat(arg1,*arg4);
    return;
  case 7:
    GraphStream_WriteDouble(arg1,*arg4,arg4[1]);
    return;
  case 8:
    GraphStream_WriteVec3d(arg1,arg4);
    return;
  case 9:
    GraphStream_WriteString(arg1,arg4);
    return;
  case 10:
    GraphStream_WriteBlob(arg1,arg4,arg5);
  }
  return;
}
