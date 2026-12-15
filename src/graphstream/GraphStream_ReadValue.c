/*
 * Project I.G.I. (2000) - decompiled function 004F9CD0
 *
 * Name      : GraphStream_ReadValue
 * Module    : graphstream
 * Signature : uint32_t GraphStream_ReadValue(uint32_t * vector, uint32_t out, uint32_t size)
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

uint32_t GraphStream_ReadValue(uint32_t * vector, uint32_t out, uint32_t size)
{
  GraphStream_PeekByte(*vector);
  switch(igi_float_bits(vector[4])) {
  case 0u:
    GraphStream_ReadByte(*vector,out);
    return 0;
  case 1065353216u:
    GraphStream_ReadByte(*vector,out);
    return 0;
  case 1073741824u:
    GraphStream_ReadShort(*vector,out);
    return 0;
  case 1077936128u:
    GraphStream_ReadShort(*vector,out);
    return 0;
  case 1082130432u:
    GraphStream_ReadInt(*vector,out);
    return 0;
  case 1084227584u:
    GraphStream_ReadInt(*vector,out);
    return 0;
  case 1086324736u:
    GraphStream_ReadFloat(*vector,out);
    return 0;
  case 1088421888u:
    GraphStream_ReadDouble(*vector,out);
    return 0;
  case 1090519040u:
    GraphStream_ReadVec3d(*vector,out);
    return 0;
  case 1091567616u:
    GraphStream_ReadString(*vector,out,size);
    return 0;
  case 1092616192u:
    GraphStream_ReadBlob(*vector,out,size);
  }
  return 0;
}
