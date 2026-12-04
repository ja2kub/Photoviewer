// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Node__CrossRenderCacheEntry
#include "../types.h"

// ==========================================================================
// ImagingEngine__Node__CrossRenderCacheEntry__CrossRenderCacheEntry
// Address: 1800a7abc   Size: 74 bytes
// Mangled: ??0CrossRenderCacheEntry@Node@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__Node__CrossRenderCacheEntry__CrossRenderCacheEntry(void) __ptr64
    */

CrossRenderCacheEntry * __thiscall
ImagingEngine__Node__CrossRenderCacheEntry__CrossRenderCacheEntry(CrossRenderCacheEntry *self)

{
  *(undefined8 *)self->pad_0x0 = 0;
  _vector_constructor_iterator_(&self->field_0x8,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  *(undefined1 *)&self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  ImagingEngine__Transform__Transform((Transform *)&self->field_0x48);
  return self;
}

