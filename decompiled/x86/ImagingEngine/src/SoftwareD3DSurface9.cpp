// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SoftwareD3DSurface9
#include "../types.h"

// ==========================================================================
// SoftwareD3DSurface9::Release
// Address: 100ed880   Size: 56 bytes
// Mangled: ?Release@SoftwareD3DSurface9@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall SoftwareD3DSurface9::Release(void) */

ulong SoftwareD3DSurface9::Release(SoftwareD3DSurface9 *this)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  
  LOCK();
  piVar1 = (int *)(this->pad_0x0 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && ((undefined4 *)(this->pad_0x0 + 4) != (undefined4 *)0x0)) {
    uVar3 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(this->pad_0x0 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar3);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// SoftwareD3DSurface9::`vector_deleting_destructor'
// Address: 100ee220   Size: 99 bytes
// Mangled: ??_ESoftwareD3DSurface9@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall SoftwareD3DSurface9::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
SoftwareD3DSurface9::_vector_deleting_destructor_(SoftwareD3DSurface9 *this,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)&this->field_0x10;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)&this->field_0x10 = 0;
  }
  if (*(LPVOID *)(this->pad_0x0 + 0xc) != (LPVOID)0x0) {
    VirtualFree(*(LPVOID *)(this->pad_0x0 + 0xc),0,0x8000);
    *(undefined4 *)(this->pad_0x0 + 0xc) = 0;
  }
  *(undefined ***)(this->pad_0x0 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

// ==========================================================================
// SoftwareD3DSurface9::QueryInterface
// Address: 100ee290   Size: 139 bytes
// Mangled: ?QueryInterface@SoftwareD3DSurface9@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DSurface9::QueryInterface(struct _GUID const &,void * *)
    */

long SoftwareD3DSurface9::QueryInterface(SoftwareD3DSurface9 *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  _GUID *p_Var1;
  ulong *puVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_3 == (void **)0x0) {
    return -0x7ff8ffa9;
  }
  puVar2 = &__GUID_0cfbaf3a_9ff6_429a_99b3_a2796af8b89b;
  uVar3 = 0xc;
  p_Var1 = param_2;
  while (p_Var1->Data1 == *puVar2) {
    p_Var1 = (_GUID *)&p_Var1->Data2;
    puVar2 = puVar2 + 1;
    bVar4 = uVar3 < 4;
    uVar3 = uVar3 - 4;
    if (bVar4) goto LAB_100ee2e1;
  }
  puVar2 = &__GUID_00000000_0000_0000_c000_000000000046;
  uVar3 = 0xc;
  do {
    if (param_2->Data1 != *puVar2) {
      *param_3 = (void *)0x0;
      return -0x7fffbffe;
    }
    param_2 = (_GUID *)&param_2->Data2;
    puVar2 = puVar2 + 1;
    bVar4 = 3 < uVar3;
    uVar3 = uVar3 - 4;
  } while (bVar4);
LAB_100ee2e1:
  *param_3 = this;
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// SoftwareD3DSurface9::GetDevice
// Address: 100ee330   Size: 53 bytes
// Mangled: ?GetDevice@SoftwareD3DSurface9@@UAGJPAPAUIDirect3DDevice9@@@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DSurface9::GetDevice(struct IDirect3DDevice9 * *) */

long SoftwareD3DSurface9::GetDevice(SoftwareD3DSurface9 *this,IDirect3DDevice9 **param_2)

{
  CNodeVariable *this_00;
  IDirect3DDevice9 *pIVar1;
  
  if (param_2 == (IDirect3DDevice9 **)0x0) {
    return -0x7789f794;
  }
  pIVar1 = *(IDirect3DDevice9 **)&this->field_0x10;
  *param_2 = pIVar1;
  this_00 = *(CNodeVariable **)(*(int *)pIVar1 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(pIVar1);
  return 0;
}

// ==========================================================================
// SoftwareD3DSurface9::LockRect
// Address: 100ee370   Size: 115 bytes
// Mangled: ?LockRect@SoftwareD3DSurface9@@UAGJPAU_D3DLOCKED_RECT@@PBUtagRECT@@K@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DSurface9::LockRect(struct _D3DLOCKED_RECT *,struct
   tagRECT const *,unsigned long) */

long SoftwareD3DSurface9::LockRect
               (SoftwareD3DSurface9 *this,_D3DLOCKED_RECT *param_2,tagRECT *param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != (_D3DLOCKED_RECT *)0x0) {
    iVar1 = 0;
    iVar2 = 0;
    if ((param_3 == (tagRECT *)0x0) ||
       ((((iVar1 = param_3->left, -1 < iVar1 && (iVar2 = param_3->top, -1 < iVar2)) &&
         (iVar1 < param_3->right)) &&
        (((iVar2 < param_3->bottom &&
          ((uint)param_3->right <= *(uint *)((int)&this->field_0x10 + 4))) &&
         ((uint)param_3->bottom <= *(uint *)this[1].pad_0x0)))))) {
      *(undefined4 *)param_2 = *(undefined4 *)(this[1].pad_0x0 + 8);
      *(int *)(param_2 + 4) =
           *(int *)(this[1].pad_0x0 + 4) * iVar1 + *(int *)(this[1].pad_0x0 + 8) * iVar2 +
           *(int *)(this->pad_0x0 + 0xc);
      *(int *)(this[1].pad_0x0 + 0xc) = *(int *)(this[1].pad_0x0 + 0xc) + 1;
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// SoftwareD3DSurface9::UnlockRect
// Address: 100ee3f0   Size: 34 bytes
// Mangled: ?UnlockRect@SoftwareD3DSurface9@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DSurface9::UnlockRect(void) */

long SoftwareD3DSurface9::UnlockRect(SoftwareD3DSurface9 *this)

{
  if (*(int *)(this[1].pad_0x0 + 0xc) < 1) {
    return -0x7789f794;
  }
  *(int *)(this[1].pad_0x0 + 0xc) = *(int *)(this[1].pad_0x0 + 0xc) + -1;
  return 0;
}

// ==========================================================================
// SoftwareD3DSurface9::GetDesc
// Address: 100ee420   Size: 71 bytes
// Mangled: ?GetDesc@SoftwareD3DSurface9@@UAGJPAU_D3DSURFACE_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DSurface9::GetDesc(struct _D3DSURFACE_DESC *) */

long SoftwareD3DSurface9::GetDesc(SoftwareD3DSurface9 *this,_D3DSURFACE_DESC *param_2)

{
  if (param_2 == (_D3DSURFACE_DESC *)0x0) {
    return -0x7789f794;
  }
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)param_2 = *(undefined4 *)&this[1].field_0x10;
  *(undefined4 *)(param_2 + 4) = 1;
  *(undefined4 *)(param_2 + 0xc) = 2;
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)((int)&this->field_0x10 + 4);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)this[1].pad_0x0;
  return 0;
}

// ==========================================================================
// SoftwareD3DSurface9::`vector_deleting_destructor'`adjustor{4}'
// Address: 100ee880   Size: 8 bytes
// Mangled: ??_ESoftwareD3DSurface9@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall SoftwareD3DSurface9::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
SoftwareD3DSurface9::_vector_deleting_destructor__adjustor_4__
          (SoftwareD3DSurface9 *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((SoftwareD3DSurface9 *)((int)&this[-1].field_0x10 + 4),param_1);
  return pvVar1;
}

