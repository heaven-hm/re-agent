/*
 * Project I.G.I. (2000) - decompiled function 004C3440
 *
 * Name      : DynCubeObj_GetPosition
 * Module    : object
 * Signature : int32_t DynCubeObj_GetPosition(int32_t object)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
/* Byte offset of the embedded position inside a dynamic-cube object. */
#define DYN_CUBE_POSITION_OFFSET 0x20

#include "object.h"

int32_t DynCubeObj_GetPosition(int32_t object)
{
  rt_native_method_enter(0x004C3440u, "DynCubeObj_GetPosition", 1u, (uint64_t)(uint32_t)(object));
  return object + DYN_CUBE_POSITION_OFFSET;
}
