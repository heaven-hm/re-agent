/*
 * Project I.G.I. (2000) - decompiled function 00517A30
 *
 * Name      : Iff_ParseList
 * Module    : iff
 * Signature : IffNode * Iff_ParseList(unsigned char * bytePtr, int blob_size, IffNode * iffNode)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "iff.h"

IffNode * Iff_ParseList(unsigned char * bytePtr, int blob_size, IffNode * iffNode)
{
  uint32_t * blob = (uint32_t *)igi_ptr((uintptr_t)(bytePtr));
  int32_t size_limit = (int32_t)(blob_size);
  uint32_t parent_node = (uint32_t)igi_guest_addr((const void *)(iffNode));
  int32_t data_offset;
  int32_t chunk_tag;
  uint32_t * node;
  uint32_t chunk_size;
  uint32_t offset;
  uint32_t * link_slot;
  uint32_t * first_node;

  offset = 0;
  first_node = (uint32_t *)0x0;
  link_slot = blob;
  while ((int32_t)offset < size_limit) {
    chunk_tag = Iff_ReadLong(offset + (int32_t)blob);
    if (first_node == (uint32_t *)0x0) {
      node = (uint32_t *)Mem_Alloc(0x20,4);
      first_node = node;
    }
    else {
      node = (uint32_t *)Mem_Alloc(0x20,4);
      *link_slot = node;
    }
    *node = 0;
    node[2] = 0;
    node[4] = chunk_tag;
    node[5] = 0;
    chunk_size = Iff_ReadLong(offset + 4 + (int32_t)blob);
    node[6] = chunk_size;
    data_offset = offset + 8 + (int32_t)blob;
    node[7] = data_offset;
    node[1] = parent_node;
    node[3] = 0;
    if (chunk_tag == 0x464f524d) {
      chunk_size = Iff_ReadLong(data_offset);
      node[5] = chunk_size;
      chunk_size = ((uint32_t * (*)())Iff_ParseList)(offset + 0xc + (int32_t)blob,node[6] + -4,node);
      node[2] = chunk_size;
    }
    offset = offset + 8 + node[6];
    link_slot = node;
    if ((offset & 1) != 0) {
      offset = offset + 1;
    }
  }
  return (IffNode *)(first_node);

}
