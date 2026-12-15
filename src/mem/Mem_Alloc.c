/*
 * Project I.G.I. (2000) - decompiled function 004B0C60
 *
 * Name      : Mem_Alloc
 * Module    : mem
 * Signature : uint32_t Mem_Alloc(int32_t requestedSize,int32_t alignment)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mem.h"

uint32_t Mem_Alloc(int32_t requestedSize,int32_t alignment)
{
  size_t totalSize;
  uint32_t *nextBlock;
  uint32_t *followingBlock;
  uint32_t *block;
  int32_t totalReservedBytes;
  int32_t totalRequestedBytes;
  uint32_t userPointer;

  totalSize = requestedSize + 0x1c + alignment;
  globalData_00942300 = globalData_00942300 + 1;
  block = Unresolved_004AA670(totalSize);
  if (block != (uint32_t *)0x0) {
    userPointer = (int32_t)block + alignment + 0x1b & ~(alignment - 1U);
    *(uint32_t **)(userPointer - 4 & 0xfffffffc) = block;
    block[1] = 0;
    *block = 0;
    if (globalData_009422fc == '\0') {
      Mem_Init();
    }
    List_AddTail(&globalData_00a960f0,block);
    block[2] = userPointer;
    block[3] = totalSize;
    block[4] = requestedSize;
    return userPointer;
  }
  totalReservedBytes = 0;
  totalRequestedBytes = 0;
  followingBlock = (uint32_t *)*globalData_00a960f0;
  block = globalData_00a960f0;
  while (nextBlock = followingBlock, nextBlock != (uint32_t *)0x0) {
    totalReservedBytes = totalReservedBytes + block[3];
    totalRequestedBytes = totalRequestedBytes + block[4];
    block = nextBlock;
    followingBlock = (uint32_t *)*nextBlock;
  }
  Error_Show(string_Mem_Alloc_failed_to_allocate_00546e3c,totalSize,totalRequestedBytes,totalReservedBytes);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
