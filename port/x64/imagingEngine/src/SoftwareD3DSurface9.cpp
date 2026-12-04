// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SoftwareD3DSurface9
#include "../types.h"

// ==========================================================================
// SoftwareD3DSurface9__SoftwareD3DSurface9
// Address: 18009fc90   Size: 264 bytes
// Mangled: ??0SoftwareD3DSurface9@@QEAA@PEAVSoftwareD3DDevice9@@IIW4_D3DFORMAT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl SoftwareD3DSurface9__SoftwareD3DSurface9(class SoftwareD3DDevice9 *
   __ptr64,unsigned int,unsigned int,enum _D3DFORMAT) __ptr64 */

SoftwareD3DSurface9 * __thiscall
SoftwareD3DSurface9__SoftwareD3DSurface9
          (SoftwareD3DSurface9 *self,SoftwareD3DDevice9 *param_1,uint param_2,uint param_3,
          _D3DFORMAT param_4)

{
  int iVar1;
  LPVOID pvVar2;
  _D3DFORMAT *p_Var3;
  
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &SoftwareD3DSurface9___vftable__for__NoImpl_IDirect3DSurface9__;
  self->field_0x8 = &SoftwareD3DSurface9___vftable__for__Base__RefCountBaseMultiThreaded__;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  *(uint *)&self->field_0x28 = param_2;
  *(uint *)((longlong)&self->field_0x28 + 4) = param_3;
  *(undefined4 *)&self->field_0x38 = 0;
  static const struct { unsigned int fmt; int bpp; } kFmtTbl[5] = {
    { 21, 4 }, { 113, 8 }, { 36, 8 }, { 116, 16 }, { 28, 1 }
  };
  iVar1 = 0;
  do {
    if (4 < (ulonglong)(longlong)iVar1) {
LAB_18009fd93:
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7789f794);
    }
    if ((unsigned int)param_4 == kFmtTbl[iVar1].fmt) {
      iVar1 = kFmtTbl[iVar1].bpp;
      if (iVar1 != -1) {
        *(_D3DFORMAT *)((longlong)&self->field_0x38 + 4) = param_4;
        *(int *)&self->field_0x30 = iVar1;
        *(uint *)((longlong)&self->field_0x30 + 4) = iVar1 * param_2;
        pvVar2 = VirtualAlloc((LPVOID)0x0,(ulonglong)(iVar1 * param_2 * param_3),0x1000,4);
        self->field_0x18 = pvVar2;
        if (pvVar2 == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7ff8fff2);
        }
        if (param_1 != (SoftwareD3DDevice9 *)0x0) {
          (**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
        }
        if ((longlong *)self->field_0x20 != (longlong *)0x0) {
          (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
        }
        self->field_0x20 = param_1;
        return self;
      }
      goto LAB_18009fd93;
    }
    iVar1 = iVar1 + 1;
  } while( true );
}

// ==========================================================================
// SoftwareD3DSurface9__dtor_SoftwareD3DSurface9
// Address: 18009feb0   Size: 86 bytes
// Mangled: ??1SoftwareD3DSurface9@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl SoftwareD3DSurface9__dtor_SoftwareD3DSurface9(void) __ptr64 */

void __thiscall SoftwareD3DSurface9__dtor_SoftwareD3DSurface9(SoftwareD3DSurface9 *self)

{
  if ((longlong *)self->field_0x20 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
    self->field_0x20 = 0;
  }
  if ((LPVOID)self->field_0x18 != (LPVOID)0x0) {
    VirtualFree((LPVOID)self->field_0x18,0,0x8000);
    self->field_0x18 = 0;
  }
  self->field_0x8 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// SoftwareD3DSurface9::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18009ff50   Size: 9 bytes
// Mangled: ??_ESoftwareD3DSurface9@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl SoftwareD3DSurface9::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
SoftwareD3DSurface9___vector_deleting_destructor__adjustor_8__
          (SoftwareD3DSurface9 *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = SoftwareD3DSurface9___scalar_deleting_destructor_((SoftwareD3DSurface9 *)&self[-1].field_0x38,param_1);
  return pvVar1;
}

// ==========================================================================
// SoftwareD3DSurface9::GhidraQ_scalar_deleting_destructor
// Address: 18009ff70   Size: 52 bytes
// Mangled: ??_GSoftwareD3DSurface9@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl SoftwareD3DSurface9::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
SoftwareD3DSurface9___scalar_deleting_destructor_(SoftwareD3DSurface9 *self,uint param_1)

{
  SoftwareD3DSurface9__dtor_SoftwareD3DSurface9(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// SoftwareD3DSurface9__GetDesc
// Address: 18009fff0   Size: 55 bytes
// Mangled: ?GetDesc@SoftwareD3DSurface9@@UEAAJPEAU_D3DSURFACE_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl SoftwareD3DSurface9__GetDesc(struct _D3DSURFACE_DESC * __ptr64)
   __ptr64 */

long __thiscall SoftwareD3DSurface9__GetDesc(SoftwareD3DSurface9 *self,_D3DSURFACE_DESC *param_1)

{
  if (param_1 == (_D3DSURFACE_DESC *)0x0) {
    return -0x7789f794;
  }
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)param_1 = *(undefined4 *)((longlong)&self->field_0x38 + 4);
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0xc) = 2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)&self->field_0x28;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((longlong)&self->field_0x28 + 4);
  return 0;
}

// ==========================================================================
// SoftwareD3DSurface9__GetDevice
// Address: 1800a0030   Size: 42 bytes
// Mangled: ?GetDevice@SoftwareD3DSurface9@@UEAAJPEAPEAUIDirect3DDevice9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SoftwareD3DSurface9__GetDevice(struct IDirect3DDevice9 * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall SoftwareD3DSurface9__GetDevice(SoftwareD3DSurface9 *self,IDirect3DDevice9 **param_1)

{
  IDirect3DDevice9 *pIVar1;
  long lVar2;
  
  if (param_1 == (IDirect3DDevice9 **)0x0) {
    lVar2 = -0x7789f794;
  }
  else {
    pIVar1 = (IDirect3DDevice9 *)self->field_0x20;
    *param_1 = pIVar1;
    (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SoftwareD3DSurface9__LockRect
// Address: 1800a0110   Size: 106 bytes
// Mangled: ?LockRect@SoftwareD3DSurface9@@UEAAJPEAU_D3DLOCKED_RECT@@PEBUtagRECT@@K@Z
// ==========================================================================
/* public: virtual long __cdecl SoftwareD3DSurface9__LockRect(struct _D3DLOCKED_RECT *
   __ptr64,struct tagRECT const * __ptr64,unsigned long) __ptr64 */

long __thiscall
SoftwareD3DSurface9__LockRect
          (SoftwareD3DSurface9 *self,_D3DLOCKED_RECT *param_1,tagRECT *param_2,ulong param_3)

{
  LONG LVar1;
  int iVar2;
  
  LVar1 = 0;
  if (param_1 == (_D3DLOCKED_RECT *)0x0) {
    return -0x7789f794;
  }
  iVar2 = 0;
  if (param_2 != (tagRECT *)0x0) {
    if (param_2->left < 0) {
      return -0x7789f794;
    }
    iVar2 = param_2->top;
    if (iVar2 < 0) {
      return -0x7789f794;
    }
    if (param_2->right <= param_2->left) {
      return -0x7789f794;
    }
    if (param_2->bottom <= iVar2) {
      return -0x7789f794;
    }
    if (*(uint *)&self->field_0x28 < (uint)param_2->right) {
      return -0x7789f794;
    }
    if (*(uint *)((longlong)&self->field_0x28 + 4) < (uint)param_2->bottom) {
      return -0x7789f794;
    }
    LVar1 = param_2->left;
  }
  *(undefined4 *)param_1 = *(undefined4 *)((longlong)&self->field_0x30 + 4);
  *(longlong *)(param_1 + 8) =
       (longlong)
       (iVar2 * *(int *)((longlong)&self->field_0x30 + 4) + LVar1 * *(int *)&self->field_0x30) +
       self->field_0x18;
  *(int *)&self->field_0x38 = *(int *)&self->field_0x38 + 1;
  return 0;
}

// ==========================================================================
// SoftwareD3DSurface9__QueryInterface
// Address: 1800a01d0   Size: 103 bytes
// Mangled: ?QueryInterface@SoftwareD3DSurface9@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SoftwareD3DSurface9__QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
SoftwareD3DSurface9__QueryInterface(SoftwareD3DSurface9 *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  
  lVar1 = -0x7ff8ffa9;
  if (param_2 != (void **)0x0) {
    lVar2 = *(longlong *)param_1 + -0x429a9ff60cfbaf3a;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x64470795865d4c67;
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
// SoftwareD3DSurface9__UnlockRect
// Address: 1800a02b0   Size: 21 bytes
// Mangled: ?UnlockRect@SoftwareD3DSurface9@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SoftwareD3DSurface9__UnlockRect(void) __ptr64 */

long __thiscall SoftwareD3DSurface9__UnlockRect(SoftwareD3DSurface9 *self)

{
  if (*(int *)&self->field_0x38 < 1) {
    return -0x7789f794;
  }
  *(int *)&self->field_0x38 = *(int *)&self->field_0x38 + -1;
  return 0;
}

