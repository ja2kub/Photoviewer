// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIInfoCollectionToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIInfoCollectionToCom::GetUIInfo
// Address: 10055b10   Size: 305 bytes
// Mangled: ?GetUIInfo@UIInfoCollectionToCom@ImagingEngine@@UBGJPBXPAUUIInfo@API@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIInfoCollectionToCom::GetUIInfo(void const
   *,struct API::UIInfo *,int *)const  */

long ImagingEngine::UIInfoCollectionToCom::GetUIInfo
               (UIInfoCollectionToCom *this,void *param_2,UIInfo *param_3,int *param_4)

{
  CNodeVariable *this_00;
  uint *puVar1;
  char cVar2;
  long lVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  uint uStack_98;
  FPUStateSaver local_70 [4];
  int *local_6c;
  Matrix local_68;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf3bd;
  local_10 = ExceptionList;
  uStack_98 = ___security_cookie ^ (uint)(local_70 + 0x6c);
  local_14 = (undefined1 *)&uStack_98;
  ExceptionList = &local_10;
  local_6c = param_4;
  local_18 = uStack_98;
  puVar1 = &uStack_98;
  if ((param_3 != (UIInfo *)0x0) && (puVar1 = &uStack_98, param_4 != (int *)0x0)) {
    FPUStateSaver::SaveState(local_70);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    Matrix::SetIdentity(&local_68);
    uStack_24 = 0;
    local_28 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x10);
    uVar4 = extraout_ECX;
    D3DXShader::CNodeVariable::Print(this_00);
    cVar2 = (*(code *)this_00)(param_2,uVar4);
    if (cVar2 == '\0') {
      *local_6c = 0;
      FPUStateSaver::~FPUStateSaver(local_70);
      puVar1 = (uint *)local_14;
    }
    else {
      *local_6c = 1;
      *(undefined4 *)param_3 = local_68.pad_0x0._0_4_;
      *(undefined4 *)(param_3 + 4) = local_68.pad_0x0._4_4_;
      *(undefined4 *)(param_3 + 8) = (undefined4)local_68.field_0x8;
      *(undefined4 *)(param_3 + 0xc) = local_68.field_0x8._4_4_;
      *(undefined4 *)(param_3 + 0x10) = (undefined4)local_68.field_0x10;
      *(undefined4 *)(param_3 + 0x14) = local_68.field_0x10._4_4_;
      *(undefined4 *)(param_3 + 0x18) = (undefined4)local_68.field_0x18;
      *(undefined4 *)(param_3 + 0x1c) = local_68.field_0x18._4_4_;
      *(undefined4 *)(param_3 + 0x20) = (undefined4)local_68.field_0x20;
      *(undefined4 *)(param_3 + 0x24) = local_68.field_0x20._4_4_;
      *(undefined4 *)(param_3 + 0x28) = (undefined4)local_68.field_0x28;
      *(undefined4 *)(param_3 + 0x2c) = local_68.field_0x28._4_4_;
      *(undefined4 *)(param_3 + 0x30) = (undefined4)local_68.field_0x30;
      *(undefined4 *)(param_3 + 0x34) = local_68.field_0x30._4_4_;
      *(undefined4 *)(param_3 + 0x38) = (undefined4)local_68.field_0x38;
      *(undefined4 *)(param_3 + 0x3c) = local_68.field_0x38._4_4_;
      *(undefined4 *)(param_3 + 0x40) = local_28;
      *(undefined4 *)(param_3 + 0x44) = uStack_24;
      *(undefined4 *)(param_3 + 0x48) = uStack_20;
      *(undefined4 *)(param_3 + 0x4c) = uStack_1c;
      FPUStateSaver::~FPUStateSaver(local_70);
      puVar1 = (uint *)local_14;
    }
  }
  local_14 = (undefined1 *)puVar1;
  ExceptionList = local_10;
  lVar3 = __security_check_cookie(local_18 ^ (uint)(local_70 + 0x6c));
  return lVar3;
}

// ==========================================================================
// ImagingEngine::UIInfoCollectionToCom::SetUIInfo
// Address: 10055c80   Size: 190 bytes
// Mangled: ?SetUIInfo@UIInfoCollectionToCom@ImagingEngine@@UAGJPBXPAUUIInfo@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIInfoCollectionToCom::SetUIInfo(void const
   *,struct API::UIInfo *) */

long ImagingEngine::UIInfoCollectionToCom::SetUIInfo(void *param_1,UIInfo *param_2)

{
  CNodeVariable *this;
  long lVar1;
  undefined4 *in_stack_0000000c;
  UIInfo *pUVar2;
  undefined4 *puVar3;
  uint uStack_90;
  FPUStateSaver local_70 [4];
  UIInfo *local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf3fd;
  local_10 = ExceptionList;
  uStack_90 = ___security_cookie ^ (uint)(local_70 + 0x6c);
  local_14 = (undefined1 *)&uStack_90;
  ExceptionList = &local_10;
  local_6c = param_2;
  local_18 = uStack_90;
  if (in_stack_0000000c == (undefined4 *)0x0) {
    local_14 = (undefined1 *)&uStack_90;
    lVar1 = FUN_10055d6a();
    return lVar1;
  }
  FPUStateSaver::SaveState(local_70);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  local_68 = *in_stack_0000000c;
  uStack_64 = in_stack_0000000c[1];
  uStack_60 = in_stack_0000000c[2];
  uStack_5c = in_stack_0000000c[3];
  local_58 = in_stack_0000000c[4];
  uStack_54 = in_stack_0000000c[5];
  uStack_50 = in_stack_0000000c[6];
  uStack_4c = in_stack_0000000c[7];
  local_48 = in_stack_0000000c[8];
  uStack_44 = in_stack_0000000c[9];
  uStack_40 = in_stack_0000000c[10];
  uStack_3c = in_stack_0000000c[0xb];
  local_38 = in_stack_0000000c[0xc];
  uStack_34 = in_stack_0000000c[0xd];
  uStack_30 = in_stack_0000000c[0xe];
  uStack_2c = in_stack_0000000c[0xf];
  local_28 = in_stack_0000000c[0x10];
  uStack_24 = in_stack_0000000c[0x11];
  uStack_20 = in_stack_0000000c[0x12];
  uStack_1c = in_stack_0000000c[0x13];
  this = *(CNodeVariable **)(**(int **)((int)param_1 + 4) + 0x14);
  puVar3 = &local_68;
  pUVar2 = local_6c;
  D3DXShader::CNodeVariable::Print(this);
  (*(code *)this)(pUVar2,puVar3);
  FPUStateSaver::~FPUStateSaver(local_70);
  lVar1 = FUN_10055d6a();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::UIInfoCollectionToCom::RemoveUIInfo
// Address: 10055d90   Size: 146 bytes
// Mangled: ?RemoveUIInfo@UIInfoCollectionToCom@ImagingEngine@@UAGJPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::UIInfoCollectionToCom::RemoveUIInfo(void const *)
    */

long ImagingEngine::UIInfoCollectionToCom::RemoveUIInfo(UIInfoCollectionToCom *this,void *param_2)

{
  CNodeVariable *this_00;
  char cVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf43d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x18);
  D3DXShader::CNodeVariable::Print(this_00);
  cVar1 = (*(code *)this_00)(param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// ImagingEngine::UIInfoCollectionToCom::`scalar_deleting_destructor'
// Address: 10056700   Size: 46 bytes
// Mangled: ??_GUIInfoCollectionToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::UIInfoCollectionToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::UIInfoCollectionToCom::_scalar_deleting_destructor_
          (UIInfoCollectionToCom *this,uint param_1)

{
  this->vftable = (UIInfoCollectionToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

