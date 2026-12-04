// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SoftwareD3DDevice9
#include "../types.h"

// ==========================================================================
// SoftwareD3DDevice9::AddRef
// Address: 100ed860   Size: 23 bytes
// Mangled: ?AddRef@SoftwareD3DDevice9@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall SoftwareD3DDevice9::AddRef(void) */

ulong SoftwareD3DDevice9::AddRef(SoftwareD3DDevice9 *this)

{
  SoftwareD3DDevice9 *pSVar1;
  int iVar2;
  
  LOCK();
  pSVar1 = this + 8;
  iVar2 = *(int *)pSVar1;
  *(int *)pSVar1 = *(int *)pSVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// SoftwareD3DDevice9::`scalar_deleting_destructor'
// Address: 100ed8c0   Size: 42 bytes
// Mangled: ??_GSoftwareD3DDevice9@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall SoftwareD3DDevice9::`scalar deleting destructor'(unsigned int)
    */

void * __thiscall
SoftwareD3DDevice9::_scalar_deleting_destructor_(SoftwareD3DDevice9 *this,uint param_1)

{
  *(undefined ***)(this + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x13c);
  }
  return this;
}

// ==========================================================================
// SoftwareD3DDevice9::QueryInterface
// Address: 100ed8f0   Size: 139 bytes
// Mangled: ?QueryInterface@SoftwareD3DDevice9@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DDevice9::QueryInterface(struct _GUID const &,void * *)
    */

long SoftwareD3DDevice9::QueryInterface(SoftwareD3DDevice9 *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  _GUID *p_Var1;
  ulong *puVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_3 == (void **)0x0) {
    return -0x7ff8ffa9;
  }
  puVar2 = &__GUID_d0223b96_bf7a_43fd_92bd_a43b0d82b9eb;
  uVar3 = 0xc;
  p_Var1 = param_2;
  while (p_Var1->Data1 == *puVar2) {
    p_Var1 = (_GUID *)&p_Var1->Data2;
    puVar2 = puVar2 + 1;
    bVar4 = uVar3 < 4;
    uVar3 = uVar3 - 4;
    if (bVar4) goto LAB_100ed941;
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
LAB_100ed941:
  *param_3 = this;
  this_00 = *(CNodeVariable **)(*(int *)this + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// SoftwareD3DDevice9::GetDeviceCaps
// Address: 100ed990   Size: 45 bytes
// Mangled: ?GetDeviceCaps@SoftwareD3DDevice9@@UAGJPAU_D3DCAPS9@@@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DDevice9::GetDeviceCaps(struct _D3DCAPS9 *) */

long SoftwareD3DDevice9::GetDeviceCaps(SoftwareD3DDevice9 *this,_D3DCAPS9 *param_2)

{
  int iVar1;
  SoftwareD3DDevice9 *pSVar2;
  
  if (param_2 == (_D3DCAPS9 *)0x0) {
    return -0x7ff8ffa9;
  }
  pSVar2 = this + 0xc;
  for (iVar1 = 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)param_2 = *(undefined4 *)pSVar2;
    pSVar2 = pSVar2 + 4;
    param_2 = param_2 + 4;
  }
  return 0;
}

// ==========================================================================
// SoftwareD3DDevice9::CreateTexture
// Address: 100ed9d0   Size: 227 bytes
// Mangled: ?CreateTexture@SoftwareD3DDevice9@@UAGJIIIKW4_D3DFORMAT@@W4_D3DPOOL@@PAPAUIDirect3DTexture9@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DDevice9::CreateTexture(unsigned int,unsigned
   int,unsigned int,unsigned long,enum _D3DFORMAT,enum _D3DPOOL,struct IDirect3DTexture9 * *,void *
   *) */

long SoftwareD3DDevice9::CreateTexture
               (SoftwareD3DDevice9 *this,uint param_2,uint param_3,uint param_4,ulong param_5,
               _D3DFORMAT param_6,_D3DPOOL param_7,IDirect3DTexture9 **param_8,void **param_9)

{
  CNodeVariable *this_00;
  SoftwareD3DTexture9 *this_01;
  IDirect3DTexture9 *pIVar1;
  void *local_10;
  undefined *puStack_c;
  int local_8;
  
  puStack_c = &DAT_101c40a4;
  local_10 = ExceptionList;
  if ((((param_4 != 1) || (param_5 != 0)) || (param_7 != 2)) ||
     ((param_8 == (IDirect3DTexture9 **)0x0 || (param_9 != (void **)0x0)))) {
    return -0x7789f794;
  }
  ExceptionList = &local_10;
  *param_8 = (IDirect3DTexture9 *)0x0;
  local_8 = 0;
  this_01 = BasePrivate::New(0x10,true);
  local_8._0_1_ = 1;
  if (this_01 == (SoftwareD3DTexture9 *)0x0) {
    pIVar1 = (IDirect3DTexture9 *)0x0;
  }
  else {
    pIVar1 = (IDirect3DTexture9 *)
             SoftwareD3DTexture9::SoftwareD3DTexture9(this_01,this,param_2,param_3,param_6);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *param_8 = pIVar1;
  this_00 = *(CNodeVariable **)(*(int *)pIVar1 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(pIVar1);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SoftwareD3DDevice9::`vector_deleting_destructor'`adjustor{4}'
// Address: 100edaf0   Size: 8 bytes
// Mangled: ??_ESoftwareD3DDevice9@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall SoftwareD3DDevice9::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
SoftwareD3DDevice9::_vector_deleting_destructor__adjustor_4__(SoftwareD3DDevice9 *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

