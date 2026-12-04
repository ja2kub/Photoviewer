// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SoftwareD3DDevice9
#include "../types.h"

// ==========================================================================
// SoftwareD3DDevice9::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18009f690   Size: 9 bytes
// Mangled: ??_ESoftwareD3DDevice9@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl SoftwareD3DDevice9::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
SoftwareD3DDevice9___vector_deleting_destructor__adjustor_8__(SoftwareD3DDevice9 *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = SoftwareD3DDevice9___scalar_deleting_destructor_((SoftwareD3DDevice9 *)&self[-1].field_0x18,param_1);
  return pvVar1;
}

// ==========================================================================
// SoftwareD3DDevice9::GhidraQ_scalar_deleting_destructor
// Address: 18009f6a0   Size: 44 bytes
// Mangled: ??_GSoftwareD3DDevice9@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl SoftwareD3DDevice9::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
SoftwareD3DDevice9___scalar_deleting_destructor_(SoftwareD3DDevice9 *self,uint param_1)

{
  self->field_0x8 = &Base__RefCountBase___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x148);
  }
  return self;
}

// ==========================================================================
// SoftwareD3DDevice9__CreateTexture
// Address: 18009f710   Size: 192 bytes
// Mangled: ?CreateTexture@SoftwareD3DDevice9@@UEAAJIIIKW4_D3DFORMAT@@W4_D3DPOOL@@PEAPEAUIDirect3DTexture9@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SoftwareD3DDevice9__CreateTexture(unsigned int,unsigned int,unsigned
   int,unsigned long,enum _D3DFORMAT,enum _D3DPOOL,struct IDirect3DTexture9 * __ptr64 * __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
SoftwareD3DDevice9__CreateTexture
          (SoftwareD3DDevice9 *self,uint param_1,uint param_2,uint param_3,ulong param_4,
          _D3DFORMAT param_5,_D3DPOOL param_6,IDirect3DTexture9 **param_7,void **param_8)

{
  long lVar1;
  SoftwareD3DTexture9 *this_00;
  IDirect3DTexture9 *pIVar2;
  
  if ((((param_3 == 1) && (pIVar2 = (IDirect3DTexture9 *)0x0, param_4 == 0)) && (param_6 == 2)) &&
     ((param_7 != (IDirect3DTexture9 **)0x0 && (param_8 == (void **)0x0)))) {
    *param_7 = (IDirect3DTexture9 *)0x0;
    this_00 = BasePrivate__New(0x20,true);
    if (this_00 != (SoftwareD3DTexture9 *)0x0) {
      pIVar2 = (IDirect3DTexture9 *)
               SoftwareD3DTexture9__SoftwareD3DTexture9(this_00,self,param_1,param_2,param_5);
    }
    *param_7 = pIVar2;
    (**(code **)(*(longlong *)pIVar2 + 8))(pIVar2);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// SoftwareD3DDevice9__GetDeviceCaps
// Address: 18009f7e0   Size: 123 bytes
// Mangled: ?GetDeviceCaps@SoftwareD3DDevice9@@UEAAJPEAU_D3DCAPS9@@@Z
// ==========================================================================
/* public: virtual long __cdecl SoftwareD3DDevice9__GetDeviceCaps(struct _D3DCAPS9 * __ptr64)
   __ptr64 */

long __thiscall SoftwareD3DDevice9__GetDeviceCaps(SoftwareD3DDevice9 *self,_D3DCAPS9 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  _D3DCAPS9 *p_Var5;
  
  if (param_1 == (_D3DCAPS9 *)0x0) {
    return -0x7ff8ffa9;
  }
  lVar4 = 2;
  puVar2 = &self->field_0x18;
  do {
    p_Var5 = param_1;
    puVar3 = puVar2;
    uVar1 = puVar3[1];
    *(undefined8 *)p_Var5 = *puVar3;
    *(undefined8 *)(p_Var5 + 8) = uVar1;
    uVar1 = puVar3[3];
    *(undefined8 *)(p_Var5 + 0x10) = puVar3[2];
    *(undefined8 *)(p_Var5 + 0x18) = uVar1;
    uVar1 = puVar3[5];
    *(undefined8 *)(p_Var5 + 0x20) = puVar3[4];
    *(undefined8 *)(p_Var5 + 0x28) = uVar1;
    uVar1 = puVar3[7];
    *(undefined8 *)(p_Var5 + 0x30) = puVar3[6];
    *(undefined8 *)(p_Var5 + 0x38) = uVar1;
    uVar1 = puVar3[9];
    *(undefined8 *)(p_Var5 + 0x40) = puVar3[8];
    *(undefined8 *)(p_Var5 + 0x48) = uVar1;
    uVar1 = puVar3[0xb];
    *(undefined8 *)(p_Var5 + 0x50) = puVar3[10];
    *(undefined8 *)(p_Var5 + 0x58) = uVar1;
    uVar1 = puVar3[0xd];
    *(undefined8 *)(p_Var5 + 0x60) = puVar3[0xc];
    *(undefined8 *)(p_Var5 + 0x68) = uVar1;
    uVar1 = puVar3[0xf];
    *(undefined8 *)(p_Var5 + 0x70) = puVar3[0xe];
    *(undefined8 *)(p_Var5 + 0x78) = uVar1;
    lVar4 = lVar4 + -1;
    puVar2 = puVar3 + 0x10;
    param_1 = p_Var5 + 0x80;
  } while (lVar4 != 0);
  uVar1 = puVar3[0x11];
  *(undefined8 *)(p_Var5 + 0x80) = puVar3[0x10];
  *(undefined8 *)(p_Var5 + 0x88) = uVar1;
  uVar1 = puVar3[0x13];
  *(undefined8 *)(p_Var5 + 0x90) = puVar3[0x12];
  *(undefined8 *)(p_Var5 + 0x98) = uVar1;
  uVar1 = puVar3[0x15];
  *(undefined8 *)(p_Var5 + 0xa0) = puVar3[0x14];
  *(undefined8 *)(p_Var5 + 0xa8) = uVar1;
  return 0;
}

// ==========================================================================
// SoftwareD3DDevice9__QueryInterface
// Address: 18009f880   Size: 103 bytes
// Mangled: ?QueryInterface@SoftwareD3DDevice9@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SoftwareD3DDevice9__QueryInterface(struct _GUID const & __ptr64,void
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
SoftwareD3DDevice9__QueryInterface(SoftwareD3DDevice9 *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  
  lVar1 = -0x7ff8ffa9;
  if (param_2 != (void **)0x0) {
    lVar2 = *(longlong *)param_1 + -0x43fdbf7ad0223b96;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x14467df2c45b426e;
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

