/*
 * Project I.G.I. (2000) - decompiled function 004F9CD0
 *
 * Name      : GraphStream_ReadValue
 * Module    : graphstream
 * Signature : uint32_t GraphStream_ReadValue(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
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

uint32_t GraphStream_ReadValue(uint32_t *arg1, uint32_t arg2, uint32_t arg3)
{
  GraphStream_PeekByte(*arg1);
  switch(igi_float_bits(arg1[4])) {
  case 0u:
    GraphStream_ReadByte(*arg1,arg2);
    return;
  case 1065353216u:
    GraphStream_ReadByte(*arg1,arg2);
    return;
  case 1073741824u:
    GraphStream_ReadShort(*arg1,arg2);
    return;
  case 1077936128u:
    GraphStream_ReadShort(*arg1,arg2);
    return;
  case 1082130432u:
    GraphStream_ReadInt(*arg1,arg2);
    return;
  case 1084227584u:
    GraphStream_ReadInt(*arg1,arg2);
    return;
  case 1086324736u:
    GraphStream_ReadFloat(*arg1,arg2);
    return;
  case 1088421888u:
    GraphStream_ReadDouble(*arg1,arg2);
    return;
  case 1090519040u:
    GraphStream_ReadVec3d(*arg1,arg2);
    return;
  case 1091567616u:
    GraphStream_ReadString(*arg1,arg2,arg3);
    return;
  case 1092616192u:
    GraphStream_ReadBlob(*arg1,arg2,arg3);
  }
  return;
}
