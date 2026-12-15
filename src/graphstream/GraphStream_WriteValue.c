/*
 * Project I.G.I. (2000) - decompiled function 004F9EB0
 *
 * Name      : GraphStream_WriteValue
 * Module    : graphstream
 * Signature : uint32_t GraphStream_WriteValue(uint32_t text, uint32_t name, uint32_t type, uint32_t * value, uint32_t size)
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

uint32_t GraphStream_WriteValue(uint32_t text, uint32_t name, uint32_t type, uint32_t * value, uint32_t size)
{
  uint32_t uintValue1;
  uint16_t extraOutVar;

  uintValue1 = GraphStream_Hash(name);
  GraphStream_WriteUInt(text,uintValue1);
  GraphStream_WriteUByte(text,type);
  switch(igi_float_bits(type)) {
  case 0u:
    GraphStream_WriteUByte(text,*(uint8_t *)value);
    return 0;
  case 1065353216u:
    GraphStream_WriteByte(text,*(uint8_t *)value);
    return 0;
  case 1073741824u:
    GraphStream_WriteUShort(text,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)value) & 0xFFFFULL))));
    return 0;
  case 1077936128u:
    GraphStream_WriteShort(text,*(uint16_t *)value);
    return 0;
  case 1082130432u:
    GraphStream_WriteUInt(text,*value);
    return 0;
  case 1084227584u:
    GraphStream_WriteInt(text,*value);
    return 0;
  case 1086324736u:
    GraphStream_WriteFloat(text,*value);
    return 0;
  case 1088421888u:
    GraphStream_WriteDouble(text,*value,value[1]);
    return 0;
  case 1090519040u:
    GraphStream_WriteVec3d(text,value);
    return 0;
  case 1091567616u:
    GraphStream_WriteString(text,value);
    return 0;
  case 1092616192u:
    GraphStream_WriteBlob(text,value,size);
  }
  return 0;
}
