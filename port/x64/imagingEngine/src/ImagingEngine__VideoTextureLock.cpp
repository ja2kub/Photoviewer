// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__VideoTextureLock
#include "../types.h"

// ==========================================================================
// ImagingEngine__VideoTextureLock__VideoTextureLock
// Address: 18009fb68   Size: 202 bytes
// Mangled: ??0VideoTextureLock@ImagingEngine@@QEAA@PEAVVideoTexture@1@AEBVDXVertexBuffer@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl ImagingEngine__VideoTextureLock__VideoTextureLock(class
   ImagingEngine__VideoTexture * __ptr64,class ImagingEngine__DXVertexBuffer const & __ptr64)
   __ptr64 */

VideoTextureLock * __thiscall
ImagingEngine__VideoTextureLock__VideoTextureLock
          (VideoTextureLock *self,VideoTexture *param_1,DXVertexBuffer *param_2)

{
  undefined8 *puVar1;
  ULONG UVar2;
  ID3DXRenderToSurface *pIVar3;
  undefined1 auStack_68[32];
  IDirect3DSurface9 *local_48;
  VideoTextureLock *local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_68;
  *(DXVertexBuffer **)self->pad_0x0 = param_2;
  self->field_0x8 = *(undefined8 *)(param_1 + 0x10);
  puVar1 = &self->field_0x10;
  *puVar1 = 0;
  local_40 = self;
  pIVar3 = Texture__GetID3DXRenderToSurface((Texture *)param_1);
  if ((ID3DXRenderToSurface *)*puVar1 != pIVar3) {
    ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)pIVar3);
  }
  local_48 = (IDirect3DSurface9 *)0x0;
  Texture__GetSurface((Texture *)param_1,&local_48);
  local_38 = 0;
  local_34 = 0;
  local_30 = *(undefined4 *)(param_1 + 0x18);
  local_2c = *(undefined4 *)(param_1 + 0x1c);
  local_28 = 0;
  local_24 = 0x3f800000;
  UVar2 = (*((IUnknown *)*puVar1)->lpVtbl[1].Release)((IUnknown *)*puVar1);
  Errors__CheckD3DHrOrThrow(UVar2);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_48);
  return self;
}

// ==========================================================================
// ImagingEngine__VideoTextureLock__dtor_VideoTextureLock
// Address: 18009fc3c   Size: 77 bytes
// Mangled: ??1VideoTextureLock@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__VideoTextureLock__dtor_VideoTextureLock(void) __ptr64 */

void __thiscall ImagingEngine__VideoTextureLock__dtor_VideoTextureLock(VideoTextureLock *self)

{
  undefined8 *this_00;
  longlong *plVar1;
  int iVar2;
  
  this_00 = &self->field_0x10;
  plVar1 = (longlong *)*this_00;
  if (plVar1 != (longlong *)0x0) {
    iVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,1);
    if ((-1 < iVar2) && (plVar1 = (longlong *)*this_00, plVar1 != (longlong *)0x0)) {
      *this_00 = 0;
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)this_00);
  return;
}

