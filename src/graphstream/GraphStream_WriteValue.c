/*
 * Project I.G.I. (2000) - decompiled function 004F9EB0
 *
 * Name      : GraphStream_WriteValue
 * Module    : graphstream
 * Signature : void GraphStream_WriteValue (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t *parameter4, uint32_t parameter5)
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

void GraphStream_WriteValue (uint32_t parameter1,uint32_t parameter2,uint32_t parameter3,uint32_t *parameter4, uint32_t parameter5)
{
  uint32_t unsignedValue1;
  uint16_t extraOutputRegister;

  unsignedValue1 = GraphStream_Hash(parameter2);
  GraphStream_WriteUInt(parameter1,unsignedValue1);
  GraphStream_WriteUByte(parameter1,parameter3);
  switch(parameter3) {
  case 0:
    GraphStream_WriteUByte(parameter1,*(uint8_t *)parameter4);
    return;
  case 1:
    GraphStream_WriteByte(parameter1,*(uint8_t *)parameter4);
    return;
  case 2:
    GraphStream_WriteUShort(parameter1,((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)(*(uint16_t *)parameter4) & 0xFFFFULL))));
    return;
  case 3:
    GraphStream_WriteShort(parameter1,*(uint16_t *)parameter4);
    return;
  case 4:
    GraphStream_WriteUInt(parameter1,*parameter4);
    return;
  case 5:
    GraphStream_WriteInt(parameter1,*parameter4);
    return;
  case 6:
    GraphStream_WriteFloat(parameter1,*parameter4);
    return;
  case 7:
    GraphStream_WriteDouble(parameter1,*parameter4,parameter4[1]);
    return;
  case 8:
    GraphStream_WriteVec3d(parameter1,parameter4);
    return;
  case 9:
    GraphStream_WriteString(parameter1,parameter4);
    return;
  case 10:
    GraphStream_WriteBlob(parameter1,parameter4,parameter5);
  }
  return;
}
