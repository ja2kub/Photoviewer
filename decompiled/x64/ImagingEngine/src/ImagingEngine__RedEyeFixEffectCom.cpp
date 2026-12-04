// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeFixEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeFixEffectCom::DoesModifyContext`adjustor{8}'
// Address: 1800067e0   Size: 9 bytes
// Mangled: ?DoesModifyContext@RedEyeFixEffectCom@ImagingEngine@@W7EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::RedEyeFixEffectCom::DoesModifyContext`adjustor{8}' (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::RedEyeFixEffectCom::DoesModifyContext_adjustor_8__
          (RedEyeFixEffectCom *this,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = ImageEffectToCom::DoesModifyContext
                    ((ImageEffectToCom *)&this[-1].field_0x30,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffectCom::GetMatrix
// Address: 18002daa0   Size: 110 bytes
// Mangled: ?GetMatrix@RedEyeFixEffectCom@ImagingEngine@@UEBAJPEAUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeFixEffectCom::GetMatrix(struct API::Matrix *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::RedEyeFixEffectCom::GetMatrix(RedEyeFixEffectCom *this,Matrix *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  uint local_res10 [6];
  
  if (param_1 == (Matrix *)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = this->field_0x28;
    uVar5 = *(undefined8 *)(lVar1 + 0x20);
    *(undefined8 *)param_1 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined8 *)(param_1 + 8) = uVar5;
    uVar5 = *(undefined8 *)(lVar1 + 0x30);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar1 + 0x28);
    *(undefined8 *)(param_1 + 0x18) = uVar5;
    uVar2 = *(undefined4 *)(lVar1 + 0x3c);
    uVar3 = *(undefined4 *)(lVar1 + 0x40);
    uVar4 = *(undefined4 *)(lVar1 + 0x44);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar1 + 0x38);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    *(undefined4 *)(param_1 + 0x28) = uVar3;
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
    uVar2 = *(undefined4 *)(lVar1 + 0x4c);
    uVar3 = *(undefined4 *)(lVar1 + 0x50);
    uVar4 = *(undefined4 *)(lVar1 + 0x54);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar1 + 0x48);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    *(undefined4 *)(param_1 + 0x38) = uVar3;
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
    _controlfp(local_res10[0],0x308031f);
    lVar6 = 0;
  }
  return lVar6;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffectCom::~RedEyeFixEffectCom
// Address: 1800776b8   Size: 86 bytes
// Mangled: ??1RedEyeFixEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::RedEyeFixEffectCom::~RedEyeFixEffectCom(void) __ptr64
    */

void __thiscall ImagingEngine::RedEyeFixEffectCom::~RedEyeFixEffectCom(RedEyeFixEffectCom *this)

{
  this->vftable = (RedEyeFixEffectCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffectCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180077740   Size: 9 bytes
// Mangled: ??_ERedEyeFixEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::RedEyeFixEffectCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RedEyeFixEffectCom::_vector_deleting_destructor__adjustor_8__
          (RedEyeFixEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((RedEyeFixEffectCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffectCom::`scalar_deleting_destructor'
// Address: 18007782c   Size: 52 bytes
// Mangled: ??_GRedEyeFixEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::RedEyeFixEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RedEyeFixEffectCom::_scalar_deleting_destructor_
          (RedEyeFixEffectCom *this,uint param_1)

{
  ~RedEyeFixEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffectCom::GetEffectName
// Address: 180077980   Size: 61 bytes
// Mangled: ?GetEffectName@RedEyeFixEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::RedEyeFixEffectCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::RedEyeFixEffectCom::GetEffectName(RedEyeFixEffectCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"RedEyeFixEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

