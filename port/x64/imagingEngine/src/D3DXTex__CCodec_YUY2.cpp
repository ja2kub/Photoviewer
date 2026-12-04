// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec_YUY2
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec_YUY2::GhidraQ_scalar_deleting_destructor
// Address: 1800b8320   Size: 54 bytes
// Mangled: ??_GCCodec_YUY2@D3DXTex@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXTex__CCodec_YUY2::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall D3DXTex__CCodec_YUY2___scalar_deleting_destructor_(CCodec_YUY2 *self,uint param_1)

{
  CCodecYUV__dtor_CCodecYUV((CCodecYUV *)self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

