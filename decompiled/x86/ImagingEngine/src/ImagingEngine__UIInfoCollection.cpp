// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIInfoCollection
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIInfoCollection::`scalar_deleting_destructor'
// Address: 100558a0   Size: 46 bytes
// Mangled: ??_GUIInfoCollection@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::UIInfoCollection::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::UIInfoCollection::_scalar_deleting_destructor_(UIInfoCollection *this,uint param_1)

{
  this->vftable = (UIInfoCollection_vtbl *)&_vftable_;
  ATL::
  CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
  ::RemoveAll((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
               *)&this->field_0x4);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIInfoCollection::SetUIInfo
// Address: 100558e0   Size: 24 bytes
// Mangled: ?SetUIInfo@UIInfoCollection@ImagingEngine@@UAEXPBXPAUUIInfo@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIInfoCollection::SetUIInfo(void const *,struct
   ImagingEngine::UIInfo *) */

void __thiscall
ImagingEngine::UIInfoCollection::SetUIInfo(UIInfoCollection *this,void *param_1,UIInfo *param_2)

{
  ATL::
  CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
  ::SetAt((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
           *)&this->field_0x4,&param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::UIInfoCollection::GetUIInfo
// Address: 10055900   Size: 102 bytes
// Mangled: ?GetUIInfo@UIInfoCollection@ImagingEngine@@UBE_NPBXPAUUIInfo@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::UIInfoCollection::GetUIInfo(void const *,struct
   ImagingEngine::UIInfo *)const  */

bool __thiscall
ImagingEngine::UIInfoCollection::GetUIInfo(UIInfoCollection *this,void *param_1,UIInfo *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  UIInfo *pUVar20;
  CNode *pCVar21;
  CNode *local_14;
  uint local_10;
  uint local_c [2];
  
  pUVar20 = param_2;
  pCVar21 = ATL::
            CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
            ::GetNode((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                       *)&this->field_0x4,&param_1,local_c,&local_10,&local_14);
  if (pCVar21 == (CNode *)0x0) {
    return false;
  }
  uVar1 = *(undefined4 *)(pCVar21 + 8);
  uVar2 = *(undefined4 *)(pCVar21 + 0xc);
  uVar3 = *(undefined4 *)(pCVar21 + 0x10);
  uVar4 = *(undefined4 *)(pCVar21 + 0x14);
  uVar5 = *(undefined4 *)(pCVar21 + 0x18);
  uVar6 = *(undefined4 *)(pCVar21 + 0x1c);
  uVar7 = *(undefined4 *)(pCVar21 + 0x20);
  uVar8 = *(undefined4 *)(pCVar21 + 0x24);
  uVar9 = *(undefined4 *)(pCVar21 + 0x28);
  uVar10 = *(undefined4 *)(pCVar21 + 0x2c);
  uVar11 = *(undefined4 *)(pCVar21 + 0x30);
  uVar12 = *(undefined4 *)(pCVar21 + 0x34);
  uVar13 = *(undefined4 *)(pCVar21 + 0x38);
  uVar14 = *(undefined4 *)(pCVar21 + 0x3c);
  uVar15 = *(undefined4 *)(pCVar21 + 0x40);
  uVar16 = *(undefined4 *)(pCVar21 + 0x44);
  uVar17 = *(undefined4 *)(pCVar21 + 0x48);
  uVar18 = *(undefined4 *)(pCVar21 + 0x4c);
  uVar19 = *(undefined4 *)(pCVar21 + 0x50);
  *(undefined4 *)pUVar20 = *(undefined4 *)(pCVar21 + 4);
  *(undefined4 *)(pUVar20 + 4) = uVar1;
  *(undefined4 *)(pUVar20 + 8) = uVar2;
  *(undefined4 *)(pUVar20 + 0xc) = uVar3;
  *(undefined4 *)(pUVar20 + 0x10) = uVar4;
  *(undefined4 *)(pUVar20 + 0x14) = uVar5;
  *(undefined4 *)(pUVar20 + 0x18) = uVar6;
  *(undefined4 *)(pUVar20 + 0x1c) = uVar7;
  *(undefined4 *)(pUVar20 + 0x20) = uVar8;
  *(undefined4 *)(pUVar20 + 0x24) = uVar9;
  *(undefined4 *)(pUVar20 + 0x28) = uVar10;
  *(undefined4 *)(pUVar20 + 0x2c) = uVar11;
  *(undefined4 *)(pUVar20 + 0x30) = uVar12;
  *(undefined4 *)(pUVar20 + 0x34) = uVar13;
  *(undefined4 *)(pUVar20 + 0x38) = uVar14;
  *(undefined4 *)(pUVar20 + 0x3c) = uVar15;
  *(undefined4 *)(pUVar20 + 0x40) = uVar16;
  *(undefined4 *)(pUVar20 + 0x44) = uVar17;
  *(undefined4 *)(pUVar20 + 0x48) = uVar18;
  *(undefined4 *)(pUVar20 + 0x4c) = uVar19;
  return true;
}

// ==========================================================================
// ImagingEngine::UIInfoCollection::RemoveUIInfo
// Address: 10055970   Size: 75 bytes
// Mangled: ?RemoveUIInfo@UIInfoCollection@ImagingEngine@@UAE_NPBX@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::UIInfoCollection::RemoveUIInfo(void const *) */

bool __thiscall ImagingEngine::UIInfoCollection::RemoveUIInfo(UIInfoCollection *this,void *param_1)

{
  CNode *pCVar1;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  local_8 = (CNode *)0x0;
  pCVar1 = ATL::
           CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
           ::GetNode((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                      *)&this->field_0x4,&param_1,&local_10,&local_c,&local_8);
  if (pCVar1 == (CNode *)0x0) {
    return false;
  }
  ATL::
  CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
  ::RemoveNode((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                *)&this->field_0x4,pCVar1,local_8);
  return true;
}

// ==========================================================================
// ImagingEngine::UIInfoCollection::RemoveAll
// Address: 100559d0   Size: 8 bytes
// Mangled: ?RemoveAll@UIInfoCollection@ImagingEngine@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIInfoCollection::RemoveAll(void) */

void __thiscall ImagingEngine::UIInfoCollection::RemoveAll(UIInfoCollection *this)

{
  ATL::
  CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
  ::RemoveAll((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
               *)&this->field_0x4);
  return;
}

// ==========================================================================
// ImagingEngine::UIInfoCollection::CopyTo
// Address: 100559e0   Size: 292 bytes
// Mangled: ?CopyTo@UIInfoCollection@ImagingEngine@@UAEXPAUIUIInfoCollectionNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::UIInfoCollection::CopyTo(struct
   ImagingEngine::IUIInfoCollectionNative *) */

void __thiscall
ImagingEngine::UIInfoCollection::CopyTo(UIInfoCollection *this,IUIInfoCollectionNative *param_1)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  uint *extraout_EDX;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  Matrix *pMVar7;
  undefined1 auStack_88 [8];
  IUIInfoCollectionNative *local_80;
  undefined4 *local_7c;
  int *local_78;
  undefined1 *local_74;
  Matrix local_70;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_88;
  if (*(int *)&this->field_0x8 != 0) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    uVar1 = 0;
    if (uVar3 != 0) {
      piVar2 = *(int **)&this->field_0x4;
      do {
        puVar4 = (undefined4 *)*piVar2;
        if (puVar4 != (undefined4 *)0x0) goto LAB_10055a27;
        uVar1 = uVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar1 < uVar3);
    }
  }
  puVar4 = (undefined4 *)0x0;
LAB_10055a27:
  local_74 = (undefined1 *)((int)&this->field_0x8 + 4);
  piVar2 = (int *)&this->field_0x4;
  local_80 = param_1;
  do {
    local_78 = piVar2;
    if (puVar4 == (undefined4 *)0x0) {
      __security_check_cookie(local_14 ^ (uint)auStack_88);
      return;
    }
    Matrix::SetIdentity(&local_70);
    puVar5 = (undefined4 *)puVar4[0x15];
    if (puVar5 == (undefined4 *)0x0) {
      uVar3 = (uint)puVar4[0x16] % *extraout_EDX;
      do {
        uVar3 = uVar3 + 1;
        puVar5 = (undefined4 *)0x0;
        if (*extraout_EDX <= uVar3) break;
        puVar5 = *(undefined4 **)(*piVar2 + uVar3 * 4);
      } while (puVar5 == (undefined4 *)0x0);
    }
    pMVar7 = &local_70;
    local_70.pad_0x0._0_4_ = puVar4[1];
    local_70.pad_0x0._4_4_ = puVar4[2];
    local_70.field_0x8._0_4_ = puVar4[3];
    local_70.field_0x8._4_4_ = puVar4[4];
    uVar6 = *puVar4;
    local_70.field_0x10._0_4_ = puVar4[5];
    local_70.field_0x10._4_4_ = puVar4[6];
    local_70.field_0x18._0_4_ = puVar4[7];
    local_70.field_0x18._4_4_ = puVar4[8];
    local_70.field_0x20._0_4_ = puVar4[9];
    local_70.field_0x20._4_4_ = puVar4[10];
    local_70.field_0x28._0_4_ = puVar4[0xb];
    local_70.field_0x28._4_4_ = puVar4[0xc];
    local_70.field_0x30._0_4_ = puVar4[0xd];
    local_70.field_0x30._4_4_ = puVar4[0xe];
    local_70.field_0x38._0_4_ = puVar4[0xf];
    local_70.field_0x38._4_4_ = puVar4[0x10];
    local_30 = puVar4[0x11];
    uStack_2c = puVar4[0x12];
    uStack_28 = puVar4[0x13];
    uStack_24 = puVar4[0x14];
    this_00 = *(CNodeVariable **)(*(int *)local_80 + 0x14);
    local_7c = puVar4;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar6,pMVar7);
    piVar2 = local_78;
    puVar4 = puVar5;
  } while( true );
}

