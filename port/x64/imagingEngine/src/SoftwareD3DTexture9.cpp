// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SoftwareD3DTexture9
#include "../types.h"

// ==========================================================================
// SoftwareD3DTexture9__AddRef
// Address: 18009f6e0   Size: 13 bytes
// Mangled: ?AddRef@SoftwareD3DTexture9@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl SoftwareD3DTexture9__AddRef(void) __ptr64 */

ulong __thiscall SoftwareD3DTexture9__AddRef(SoftwareD3DTexture9 *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self->field_0x10;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// SoftwareD3DTexture9__Release
// Address: 18009f8f0   Size: 9 bytes
// Mangled: ?Release@SoftwareD3DTexture9@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl SoftwareD3DTexture9__Release(void) __ptr64 */

ulong __thiscall SoftwareD3DTexture9__Release(SoftwareD3DTexture9 *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBaseMultiThreaded__BaseRelease
                    ((RefCountBaseMultiThreaded *)&self->field_0x8);
  return uVar1;
}

// ==========================================================================
// SoftwareD3DTexture9__SoftwareD3DTexture9
// Address: 18009fdac   Size: 196 bytes
// Mangled: ??0SoftwareD3DTexture9@@QEAA@PEAVSoftwareD3DDevice9@@IIW4_D3DFORMAT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl SoftwareD3DTexture9__SoftwareD3DTexture9(class SoftwareD3DDevice9 *
   __ptr64,unsigned int,unsigned int,enum _D3DFORMAT) __ptr64 */

SoftwareD3DTexture9 * __thiscall
SoftwareD3DTexture9__SoftwareD3DTexture9
          (SoftwareD3DTexture9 *self,SoftwareD3DDevice9 *param_1,uint param_2,uint param_3,
          _D3DFORMAT param_4)

{
  SoftwareD3DSurface9 *this_00;
  longlong *plVar1;
  
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &SoftwareD3DTexture9___vftable__for__NoImpl_IDirect3DTexture9__;
  self->field_0x8 = &SoftwareD3DTexture9___vftable__for__Base__RefCountBaseMultiThreaded__;
  self->field_0x18 = 0;
  this_00 = BasePrivate__New(0x40,true);
  if (this_00 == (SoftwareD3DSurface9 *)0x0) {
    plVar1 = (longlong *)0x0;
  }
  else {
    plVar1 = (longlong *)
             SoftwareD3DSurface9__SoftwareD3DSurface9(this_00,param_1,param_2,param_3,param_4);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  if ((longlong *)self->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x18 + 0x10))(self->field_0x18);
  }
  self->field_0x18 = plVar1;
  return self;
}

// ==========================================================================
// SoftwareD3DTexture9__dtor_SoftwareD3DTexture9
// Address: 18009ff10   Size: 52 bytes
// Mangled: ??1SoftwareD3DTexture9@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl SoftwareD3DTexture9__dtor_SoftwareD3DTexture9(void) __ptr64 */

void __thiscall SoftwareD3DTexture9__dtor_SoftwareD3DTexture9(SoftwareD3DTexture9 *self)

{
  if ((longlong *)self->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x18 + 0x10))(self->field_0x18);
    self->field_0x18 = 0;
  }
  self->field_0x8 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// SoftwareD3DTexture9::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18009ff60   Size: 9 bytes
// Mangled: ??_ESoftwareD3DTexture9@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl SoftwareD3DTexture9::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
SoftwareD3DTexture9___vector_deleting_destructor__adjustor_8__
          (SoftwareD3DTexture9 *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = SoftwareD3DTexture9___vector_deleting_destructor_((SoftwareD3DTexture9 *)&self[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// SoftwareD3DTexture9::GhidraQ_vector_deleting_destructor
// Address: 18009ffac   Size: 52 bytes
// Mangled: ??_ESoftwareD3DTexture9@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl SoftwareD3DTexture9::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
SoftwareD3DTexture9___vector_deleting_destructor_(SoftwareD3DTexture9 *self,uint param_1)

{
  SoftwareD3DTexture9__dtor_SoftwareD3DTexture9(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// SoftwareD3DTexture9__GetLevelDesc
// Address: 1800a0090   Size: 29 bytes
// Mangled: ?GetLevelDesc@SoftwareD3DTexture9@@UEAAJIPEAU_D3DSURFACE_DESC@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SoftwareD3DTexture9__GetLevelDesc(unsigned int,struct
   _D3DSURFACE_DESC * __ptr64) __ptr64 */

long __thiscall
SoftwareD3DTexture9__GetLevelDesc(SoftwareD3DTexture9 *self,uint param_1,_D3DSURFACE_DESC *param_2)

{
  long lVar1;
  
  if (param_1 == 0) {
    lVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x60))
                      ((longlong *)self->field_0x18,param_2);
    return lVar1;
  }
  return -0x7789f794;
}

// ==========================================================================
// SoftwareD3DTexture9__GetSurfaceLevel
// Address: 1800a00c0   Size: 46 bytes
// Mangled: ?GetSurfaceLevel@SoftwareD3DTexture9@@UEAAJIPEAPEAUIDirect3DSurface9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SoftwareD3DTexture9__GetSurfaceLevel(unsigned int,struct
   IDirect3DSurface9 * __ptr64 * __ptr64) __ptr64 */

long __thiscall
SoftwareD3DTexture9__GetSurfaceLevel
          (SoftwareD3DTexture9 *self,uint param_1,IDirect3DSurface9 **param_2)

{
  IDirect3DSurface9 *pIVar1;
  long lVar2;
  
  if ((param_1 == 0) && (param_2 != (IDirect3DSurface9 **)0x0)) {
    pIVar1 = (IDirect3DSurface9 *)self->field_0x18;
    *param_2 = pIVar1;
    (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7789f794;
  }
  return lVar2;
}

// ==========================================================================
// SoftwareD3DTexture9__GetType
// Address: 1800a0100   Size: 6 bytes
// Mangled: ?GetType@SoftwareD3DTexture9@@UEAA?AW4_D3DRESOURCETYPE@@XZ
// ==========================================================================
/* public: virtual enum _D3DRESOURCETYPE __cdecl SoftwareD3DTexture9__GetType(void) __ptr64 */

_D3DRESOURCETYPE __thiscall SoftwareD3DTexture9__GetType(SoftwareD3DTexture9 *self)

{
  return 3;
}

// ==========================================================================
// SoftwareD3DTexture9__LockRect
// Address: 1800a0190   Size: 53 bytes
// Mangled: ?LockRect@SoftwareD3DTexture9@@UEAAJIPEAU_D3DLOCKED_RECT@@PEBUtagRECT@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SoftwareD3DTexture9__LockRect(unsigned int,struct _D3DLOCKED_RECT *
   __ptr64,struct tagRECT const * __ptr64,unsigned long) __ptr64 */

long __thiscall
SoftwareD3DTexture9__LockRect
          (SoftwareD3DTexture9 *self,uint param_1,_D3DLOCKED_RECT *param_2,tagRECT *param_3,
          ulong param_4)

{
  long lVar1;
  
  if (param_1 == 0) {
    lVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x68))
                      ((longlong *)self->field_0x18,param_2,param_3,param_4);
  }
  else {
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// SoftwareD3DTexture9__QueryInterface
// Address: 1800a0240   Size: 103 bytes
// Mangled: ?QueryInterface@SoftwareD3DTexture9@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SoftwareD3DTexture9__QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
SoftwareD3DTexture9__QueryInterface(SoftwareD3DTexture9 *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  
  lVar1 = -0x7ff8ffa9;
  if (param_2 != (void **)0x0) {
    lVar2 = *(longlong *)param_1 + -0x4f003de585c31227;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x4ae7733ce50ec565;
    }
    if (lVar2 != 0) {
      GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 != 0) {
        *param_2 = (void *)0x0;
        return -0x7fffbffe;
      }
    }
    *param_2 = self;
    (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SoftwareD3DTexture9__UnlockRect
// Address: 1800a02d0   Size: 26 bytes
// Mangled: ?UnlockRect@SoftwareD3DTexture9@@UEAAJI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SoftwareD3DTexture9__UnlockRect(unsigned int) __ptr64 */

long __thiscall SoftwareD3DTexture9__UnlockRect(SoftwareD3DTexture9 *self,uint param_1)

{
  long lVar1;
  
  if (param_1 == 0) {
    lVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x70))((void *)(self->field_0x18));
    return lVar1;
  }
  return -0x7789f794;
}

