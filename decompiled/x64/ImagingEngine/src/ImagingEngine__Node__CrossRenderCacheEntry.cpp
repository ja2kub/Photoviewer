// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Node::CrossRenderCacheEntry
#include "../types.h"

// ==========================================================================
// ImagingEngine::Node::CrossRenderCacheEntry::CrossRenderCacheEntry
// Address: 1800a7abc   Size: 74 bytes
// Mangled: ??0CrossRenderCacheEntry@Node@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::Node::CrossRenderCacheEntry::CrossRenderCacheEntry(void) __ptr64
    */

CrossRenderCacheEntry * __thiscall
ImagingEngine::Node::CrossRenderCacheEntry::CrossRenderCacheEntry(CrossRenderCacheEntry *this)

{
  *(undefined8 *)this->pad_0x0 = 0;
  _vector_constructor_iterator_(&this->field_0x8,8,4,PixelABGR16::PixelABGR16);
  *(undefined1 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  Transform::Transform((Transform *)&this->field_0x48);
  return this;
}

