/*
 * Project I.G.I. (2000) - decompiled function 004F9CD0
 *
 * Name      : GraphStream_ReadValue
 * Module    : graphstream
 * Signature : void GraphStream_ReadValue(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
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

void GraphStream_ReadValue(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  GraphStream_PeekByte(*parameter1);
  switch(parameter1[4]) {
  case 0:
    GraphStream_ReadByte(*parameter1,parameter2);
    return;
  case 1:
    GraphStream_ReadByte(*parameter1,parameter2);
    return;
  case 2:
    GraphStream_ReadShort(*parameter1,parameter2);
    return;
  case 3:
    GraphStream_ReadShort(*parameter1,parameter2);
    return;
  case 4:
    GraphStream_ReadInt(*parameter1,parameter2);
    return;
  case 5:
    GraphStream_ReadInt(*parameter1,parameter2);
    return;
  case 6:
    GraphStream_ReadFloat(*parameter1,parameter2);
    return;
  case 7:
    GraphStream_ReadDouble(*parameter1,parameter2);
    return;
  case 8:
    GraphStream_ReadVec3d(*parameter1,parameter2);
    return;
  case 9:
    GraphStream_ReadString(*parameter1,parameter2,parameter3);
    return;
  case 10:
    GraphStream_ReadBlob(*parameter1,parameter2,parameter3);
  }
  return;
}
