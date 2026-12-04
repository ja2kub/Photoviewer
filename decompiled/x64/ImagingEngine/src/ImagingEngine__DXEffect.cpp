// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DXEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::DXEffect::`scalar_deleting_destructor'
// Address: 18009b05c   Size: 36 bytes
// Mangled: ??_GDXEffect@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::DXEffect::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ImagingEngine::DXEffect::_scalar_deleting_destructor_(DXEffect *this,uint param_1)

{
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)this);
  operator_delete__(this,0x10);
  return this;
}

// ==========================================================================
// ImagingEngine::DXEffect::GetBoolArray
// Address: 18009eb08   Size: 168 bytes
// Mangled: ?GetBoolArray@DXEffect@ImagingEngine@@QEBAXPEBDQEAHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::DXEffect::GetBoolArray(char const * __ptr64,int * __ptr64
   const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::DXEffect::GetBoolArray(DXEffect *this,char *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x20))
                    (*(longlong **)this->pad_0x0,param_1,&local_48);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if ((uint)local_28 != param_3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf4);
  }
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 200))
                    (*(longlong **)this->pad_0x0,param_1,param_2,param_3);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::GetFloat
// Address: 18009ebcc   Size: 56 bytes
// Mangled: ?GetFloat@DXEffect@ImagingEngine@@QEBAMPEBD@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: float __cdecl ImagingEngine::DXEffect::GetFloat(char const * __ptr64)const __ptr64 */

float __thiscall ImagingEngine::DXEffect::GetFloat(DXEffect *this,char *param_1)

{
  int iVar1;
  float local_res8 [8];
  
  local_res8[0] = 0.0;
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0xf8))
                    (*(longlong **)this->pad_0x0,param_1,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return local_res8[0];
}

// ==========================================================================
// ImagingEngine::DXEffect::GetFloatArray
// Address: 18009ec14   Size: 168 bytes
// Mangled: ?GetFloatArray@DXEffect@ImagingEngine@@QEBAXPEBDQEAMI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::DXEffect::GetFloatArray(char const * __ptr64,float * __ptr64
   const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::DXEffect::GetFloatArray(DXEffect *this,char *param_1,float *param_2,uint param_3)

{
  int iVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x20))
                    (*(longlong **)this->pad_0x0,param_1,&local_48);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if ((uint)local_28 != param_3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf4);
  }
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x108))
                    (*(longlong **)this->pad_0x0,param_1,param_2,param_3);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::GetIntArray
// Address: 18009ecd8   Size: 168 bytes
// Mangled: ?GetIntArray@DXEffect@ImagingEngine@@QEBAXPEBDQEAHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::DXEffect::GetIntArray(char const * __ptr64,int * __ptr64
   const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::DXEffect::GetIntArray(DXEffect *this,char *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x20))
                    (*(longlong **)this->pad_0x0,param_1,&local_48);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if ((uint)local_28 != param_3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf4);
  }
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0xe8))
                    (*(longlong **)this->pad_0x0,param_1,param_2,param_3);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::GetMatrixArray
// Address: 18009ed9c   Size: 168 bytes
// Mangled: ?GetMatrixArray@DXEffect@ImagingEngine@@QEBAXPEBDQEAUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::DXEffect::GetMatrixArray(char const * __ptr64,struct
   D3DXMATRIX * __ptr64 const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::DXEffect::GetMatrixArray
          (DXEffect *this,char *param_1,D3DXMATRIX *param_2,uint param_3)

{
  int iVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x20))
                    (*(longlong **)this->pad_0x0,param_1,&local_48);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if ((uint)local_28 != param_3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf4);
  }
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x148))
                    (*(longlong **)this->pad_0x0,param_1,param_2,param_3);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::GetVectorArray
// Address: 18009ee60   Size: 168 bytes
// Mangled: ?GetVectorArray@DXEffect@ImagingEngine@@QEBAXPEBDQEAUD3DXVECTOR4@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::DXEffect::GetVectorArray(char const * __ptr64,struct
   D3DXVECTOR4 * __ptr64 const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::DXEffect::GetVectorArray
          (DXEffect *this,char *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  int iVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x20))
                    (*(longlong **)this->pad_0x0,param_1,&local_48);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if ((uint)local_28 != param_3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf4);
  }
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x128))
                    (*(longlong **)this->pad_0x0,param_1,param_2,param_3);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::IsCompatible
// Address: 18009ef24   Size: 81 bytes
// Mangled: ?IsCompatible@DXEffect@ImagingEngine@@QEBA_NPEBVDevice@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine::DXEffect::IsCompatible(class ImagingEngine::Device const *
   __ptr64)const __ptr64 */

bool __thiscall ImagingEngine::DXEffect::IsCompatible(DXEffect *this,Device *param_1)

{
  int iVar1;
  bool bVar2;
  longlong local_res8 [4];
  
  local_res8[0] = 0;
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x220))
                    (*(longlong **)this->pad_0x0,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  bVar2 = local_res8[0] == param_1->field_0x8;
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res8);
  return bVar2;
}

// ==========================================================================
// ImagingEngine::DXEffect::Load
// Address: 18009ef84   Size: 82 bytes
// Mangled: ?Load@DXEffect@ImagingEngine@@QEAAXPEBXIPEBUDXEffectCompilerMacro@2@K@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::DXEffect::Load(void const * __ptr64,unsigned int,struct
   ImagingEngine::DXEffectCompilerMacro const * __ptr64,unsigned long) __ptr64 */

void __thiscall
ImagingEngine::DXEffect::Load
          (DXEffect *this,void *param_1,uint param_2,DXEffectCompilerMacro *param_3,ulong param_4)

{
  int iVar1;
  undefined8 in_stack_ffffffffffffffc8;
  undefined8 in_stack_ffffffffffffffd0;
  ulong in_stack_ffffffffffffffd8;
  undefined8 in_stack_ffffffffffffffe0;
  
  ATL::CComPtrBase<IUnknown>::Release((CComPtrBase<IUnknown> *)this);
  iVar1 = D3DXCreateEffectEx(*(IDirect3DDevice9 **)(this->field_0x8 + 8),param_1,param_2,
                             (_D3DXMACRO *)param_3,in_stack_ffffffffffffffc8,
                             in_stack_ffffffffffffffd0,in_stack_ffffffffffffffd8,
                             in_stack_ffffffffffffffe0,(CNode *)this);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::SetFloatArray
// Address: 18009efe4   Size: 40 bytes
// Mangled: ?SetFloatArray@DXEffect@ImagingEngine@@QEBAXPEBDQEBMI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::DXEffect::SetFloatArray(char const * __ptr64,float const *
   __ptr64 const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::DXEffect::SetFloatArray(DXEffect *this,char *param_1,float *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x100))();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::SetTechnique
// Address: 18009f01c   Size: 40 bytes
// Mangled: ?SetTechnique@DXEffect@ImagingEngine@@QEBAXPEBD@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::DXEffect::SetTechnique(char const * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::DXEffect::SetTechnique(DXEffect *this,char *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x1d0))();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::SetTexture
// Address: 18009f054   Size: 118 bytes
// Mangled: ?SetTexture@DXEffect@ImagingEngine@@QEBAXPEBDPEBVTexture@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::DXEffect::SetTexture(char const * __ptr64,class
   ImagingEngine::Texture const * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::DXEffect::SetTexture(DXEffect *this,char *param_1,Texture *param_2)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_2 != (Texture *)0x0) {
    bVar1 = IsCompatible(this,(Device *)param_2->field_0x10);
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafffc);
    }
  }
  if (param_2 == (Texture *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_2->field_0x28;
  }
  iVar2 = (**(code **)(**(longlong **)this->pad_0x0 + 0x1a0))
                    (*(longlong **)this->pad_0x0,param_1,uVar3);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::DXEffect::SetVectorArray
// Address: 18009f0e0   Size: 40 bytes
// Mangled: ?SetVectorArray@DXEffect@ImagingEngine@@QEBAXPEBDQEBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::DXEffect::SetVectorArray(char const * __ptr64,struct
   D3DXVECTOR4 const * __ptr64 const,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::DXEffect::SetVectorArray
          (DXEffect *this,char *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(longlong **)this->pad_0x0 + 0x120))();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

