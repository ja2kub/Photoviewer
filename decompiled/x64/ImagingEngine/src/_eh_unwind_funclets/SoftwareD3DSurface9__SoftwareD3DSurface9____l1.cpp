// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`SoftwareD3DSurface9::SoftwareD3DSurface9'::::l1
#include "../../types.h"

// ==========================================================================
// `SoftwareD3DSurface9::SoftwareD3DSurface9'::__l1::dtor$0
// Address: 18017d0b3   Size: 16 bytes
// ==========================================================================
void `SoftwareD3DSurface9::SoftwareD3DSurface9'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::RefCountBase::~RefCountBase((RefCountBase *)(*(longlong *)(param_2 + 0x30) + 8));
  return;
}

// ==========================================================================
// `SoftwareD3DSurface9::SoftwareD3DSurface9'::__l1::dtor$1
// Address: 18017d0c9   Size: 16 bytes
// ==========================================================================
void `SoftwareD3DSurface9::SoftwareD3DSurface9'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrVirtualAlloc<unsigned_char>::~PtrVirtualAlloc<unsigned_char>
            ((PtrVirtualAlloc<unsigned_char> *)(*(longlong *)(param_2 + 0x30) + 0x18));
  return;
}

// ==========================================================================
// `SoftwareD3DSurface9::SoftwareD3DSurface9'::__l1::dtor$2
// Address: 18017d0df   Size: 16 bytes
// ==========================================================================
void `SoftwareD3DSurface9::SoftwareD3DSurface9'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(*(longlong *)(param_2 + 0x30) + 0x20));
  return;
}

