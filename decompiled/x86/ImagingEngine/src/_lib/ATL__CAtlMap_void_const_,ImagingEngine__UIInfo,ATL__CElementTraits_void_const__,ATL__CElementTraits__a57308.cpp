// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::InitHashTable
// Address: 1003e590   Size: 134 bytes
// Mangled: ?InitHashTable@?$CAtlMap@PBXUUIInfo@ImagingEngine@@V?$CElementTraits@PBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QAE_NI_N@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::InitHashTable(unsigned int,bool) */

bool __thiscall
ATL::
CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::InitHashTable(CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                *this,uint param_1,bool param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  longlong lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd9b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(void **)this->pad_0x0 != (void *)0x0) {
    BasePrivate::Delete(*(void **)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  if (param_2) {
    if (param_1 < 0x40000000) {
      local_8 = 0;
      pvVar1 = BasePrivate::New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      *(void **)this->pad_0x0 = pvVar1;
      uVar2 = FUN_1003e622();
      return SUB41(uVar2,0);
    }
    ExceptionList = local_10;
    return false;
  }
  *(uint *)&this->field_0x8 = param_1;
  lVar3 = __ftol3();
  *(int *)&this->field_0x18 = (int)lVar3;
  lVar3 = __ftol3();
  *(uint *)((int)&this->field_0x18 + 4) = (uint)lVar3;
  if ((uint)lVar3 < 0x11) {
    *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  }
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// ATL::CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::SetAt
// Address: 10055f80   Size: 137 bytes
// Mangled: ?SetAt@?$CAtlMap@PBXUUIInfo@ImagingEngine@@V?$CElementTraits@PBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QAEPAU__POSITION@@ABQBXABUUIInfo@ImagingEngine@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<void const *,struct
   ImagingEngine::UIInfo,class ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct
   ImagingEngine::UIInfo> >::SetAt(void const * const &,struct ImagingEngine::UIInfo const &) */

__POSITION * __thiscall
ATL::
CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::SetAt(CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
        *this,void **param_1,UIInfo *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  CNode *pCVar5;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar5 = GetNode(this,param_1,&local_c,&local_8,&local_10);
  if (pCVar5 == (CNode *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar4 = InitHashTable(this,*(uint *)&this->field_0x8,true);
      if (!bVar4) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar5 = NewNode(this,param_1,local_c,local_8);
  }
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(pCVar5 + 4) = *(undefined4 *)param_2;
  *(undefined4 *)(pCVar5 + 8) = uVar1;
  *(undefined4 *)(pCVar5 + 0xc) = uVar2;
  *(undefined4 *)(pCVar5 + 0x10) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  uVar3 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(pCVar5 + 0x14) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(pCVar5 + 0x18) = uVar1;
  *(undefined4 *)(pCVar5 + 0x1c) = uVar2;
  *(undefined4 *)(pCVar5 + 0x20) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  uVar3 = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(pCVar5 + 0x24) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(pCVar5 + 0x28) = uVar1;
  *(undefined4 *)(pCVar5 + 0x2c) = uVar2;
  *(undefined4 *)(pCVar5 + 0x30) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  uVar2 = *(undefined4 *)(param_2 + 0x38);
  uVar3 = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(pCVar5 + 0x34) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(pCVar5 + 0x38) = uVar1;
  *(undefined4 *)(pCVar5 + 0x3c) = uVar2;
  *(undefined4 *)(pCVar5 + 0x40) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  uVar2 = *(undefined4 *)(param_2 + 0x48);
  uVar3 = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(pCVar5 + 0x44) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(pCVar5 + 0x48) = uVar1;
  *(undefined4 *)(pCVar5 + 0x4c) = uVar2;
  *(undefined4 *)(pCVar5 + 0x50) = uVar3;
  return (__POSITION *)pCVar5;
}

// ==========================================================================
// ATL::CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::RemoveAll
// Address: 10056010   Size: 234 bytes
// Mangled: ?RemoveAll@?$CAtlMap@PBXUUIInfo@ImagingEngine@@V?$CElementTraits@PBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::RemoveAll(void) */

void __thiscall
ATL::
CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::RemoveAll(CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
            *this)

{
  CNode *pCVar1;
  int *piVar2;
  CNode *pCVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  longlong lVar9;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar8 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar8 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 0x54);
        FreeNode(this,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)&this->field_0x8);
  }
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined4 *)this->pad_0x0 = 0;
  iVar6 = *(int *)&this->field_0x20;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  if (iVar6 == 0) {
    lVar9 = __dtol3();
    puVar5 = (uint *)lVar9;
    iVar6 = 0;
    if ((uint *)0x11 < puVar5) {
      do {
        iVar6 = iVar6 + 1;
      } while ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize(unsigned_int)const_'
                 ::__l2::s_anPrimes)[iVar6] < puVar5);
    }
    if ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize(unsigned_int)const_'
          ::__l2::s_anPrimes)[iVar6] != (uint *)0xffffffff) {
      puVar5 = (&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize(unsigned_int)const_'
                 ::__l2::s_anPrimes)[iVar6];
    }
    InitHashTable(this,(uint)puVar5,false);
  }
  piVar7 = *(int **)&this->field_0x28;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  if (piVar7 != (int *)0x0) {
    do {
      piVar2 = (int *)*piVar7;
      o_free(piVar7,uVar4);
      piVar7 = piVar2;
    } while (piVar2 != (int *)0x0);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::FreeNode
// Address: 10056270   Size: 168 bytes
// Mangled: ?FreeNode@?$CAtlMap@PBXUUIInfo@ImagingEngine@@V?$CElementTraits@PBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::FreeNode(class ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode *) */

void __thiscall
ATL::
CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::FreeNode(CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
           *this,CNode *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  CNode *extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_ECX;
  }
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)((int)&this->field_0x28 + 4);
  uVar3 = *(int *)(this->pad_0x0 + 4) - 1;
  *(CNode **)((int)&this->field_0x28 + 4) = param_1;
  *(uint *)(this->pad_0x0 + 4) = uVar3;
  if ((uVar3 < *(uint *)((int)&this->field_0x18 + 4)) && (*(int *)&this->field_0x20 == 0)) {
    uVar3 = CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
            ::PickSize((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                        *)this,uVar3);
    Rehash(this,uVar3);
  }
  if (*(int *)(this->pad_0x0 + 4) == 0) {
    piVar4 = *(int **)&this->field_0x28;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
    if (piVar4 != (int *)0x0) {
      do {
        piVar1 = (int *)*piVar4;
        o_free(piVar4,uVar2);
        piVar4 = piVar1;
      } while (piVar1 != (int *)0x0);
      *(undefined4 *)&this->field_0x28 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::GetNode
// Address: 10056330   Size: 96 bytes
// Mangled: ?GetNode@?$CAtlMap@PBXUUIInfo@ImagingEngine@@V?$CElementTraits@PBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@ABEPAVCNode@12@ABQBXAAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode * __thiscall ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::GetNode(void const * const &,unsigned int &,unsigned int &,class ATL::CAtlMap<void const
   *,struct ImagingEngine::UIInfo,class ATL::CElementTraits<void const *>,class
   ATL::CElementTraits<struct ImagingEngine::UIInfo> >::CNode * &)const  */

CNode * __thiscall
ATL::
CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::GetNode(CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
          *this,void **param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  void *pvVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pvVar1 = *param_1;
  *param_3 = (uint)pvVar1;
  *param_2 = (uint)pvVar1 % *(uint *)&this->field_0x8;
  if (*(int *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar2 = *(CNode **)(*(int *)this->pad_0x0 + *param_2 * 4);
    if (pCVar2 != (CNode *)0x0) {
      pCVar4 = (CNode *)0x0;
      do {
        pCVar3 = pCVar2;
        if ((*(uint *)(pCVar3 + 0x58) == *param_3) && (*(void **)pCVar3 == *param_1)) {
          *param_4 = pCVar4;
          return pCVar3;
        }
        pCVar2 = *(CNode **)(pCVar3 + 0x54);
        pCVar4 = pCVar3;
      } while (*(CNode **)(pCVar3 + 0x54) != (CNode *)0x0);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::RemoveNode
// Address: 100563a0   Size: 116 bytes
// Mangled: ?RemoveNode@?$CAtlMap@PBXUUIInfo@ImagingEngine@@V?$CElementTraits@PBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::RemoveNode(class ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode *,class ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode *) */

void __thiscall
ATL::
CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::RemoveNode(CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
             *this,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)
     (*(int *)this->pad_0x0 + (*(uint *)(param_1 + 0x58) % *(uint *)&this->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 0x54);
  }
  else {
    *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  }
  FreeNode(this,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::Rehash
// Address: 10056420   Size: 421 bytes
// Mangled: ?Rehash@?$CAtlMap@PBXUUIInfo@ImagingEngine@@V?$CElementTraits@PBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QAEXI@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::Rehash(unsigned int) */

void __thiscall
ATL::
CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::Rehash(CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
         *this,uint param_1)

{
  code *pcVar1;
  uint *puVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bf460;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == 0) {
    lVar7 = __dtol3();
    puVar2 = (uint *)lVar7;
    iVar5 = 0;
    iVar6 = 0;
    if ((uint *)0x11 < puVar2) {
      do {
        iVar5 = iVar5 + 1;
        iVar6 = iVar5;
      } while ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize(unsigned_int)const_'
                 ::__l2::s_anPrimes)[iVar5] < puVar2);
    }
    param_1 = (uint)(&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize(unsigned_int)const_'
                      ::__l2::s_anPrimes)[iVar6];
    if ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize(unsigned_int)const_'
          ::__l2::s_anPrimes)[iVar6] == (uint *)0xffffffff) {
      param_1 = (uint)puVar2;
    }
  }
  if ((uint *)param_1 != *(uint **)&this->field_0x8) {
    if (*(int *)this->pad_0x0 == 0) {
      InitHashTable(this,param_1,false);
    }
    else {
      local_8 = 0;
      pvVar3 = BasePrivate::New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      local_8 = 0xffffffff;
      if (pvVar3 == (void *)0x0) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      memset(pvVar3,0,param_1 * 4);
      local_18 = 0;
      if (*(int *)&this->field_0x8 != 0) {
        do {
          iVar5 = *(int *)(*(int *)this->pad_0x0 + local_18 * 4);
          while (iVar5 != 0) {
            uVar4 = *(uint *)(iVar5 + 0x58) % param_1;
            iVar6 = *(int *)(iVar5 + 0x54);
            *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)((int)pvVar3 + uVar4 * 4);
            *(int *)((int)pvVar3 + uVar4 * 4) = iVar5;
            iVar5 = iVar6;
          }
          local_18 = local_18 + 1;
        } while (local_18 < *(uint *)&this->field_0x8);
      }
      BasePrivate::Delete(*(void **)this->pad_0x0);
      *(uint *)&this->field_0x8 = param_1;
      *(void **)this->pad_0x0 = pvVar3;
      lVar7 = __ftol3();
      *(int *)&this->field_0x18 = (int)lVar7;
      lVar7 = __ftol3();
      *(uint *)((int)&this->field_0x18 + 4) = (uint)lVar7;
      if ((uint)lVar7 < 0x11) {
        *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::NewNode
// Address: 100565e0   Size: 251 bytes
// Mangled: ?NewNode@?$CAtlMap@PBXUUIInfo@ImagingEngine@@V?$CElementTraits@PBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AAEPAVCNode@12@ABQBXII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::CNode * __thiscall ATL::CAtlMap<void const *,struct ImagingEngine::UIInfo,class
   ATL::CElementTraits<void const *>,class ATL::CElementTraits<struct ImagingEngine::UIInfo>
   >::NewNode(void const * const &,unsigned int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
::NewNode(CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
          *this,void **param_1,uint param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 *puVar4;
  int extraout_ECX;
  CNode *unaff_EDI;
  
  if (*(int *)((int)&this->field_0x28 + 4) == 0) {
    lVar2 = (ulonglong)*(uint *)((int)&this->field_0x20 + 4) * 0x5c;
    uVar3 = (uint)lVar2;
    if ((((int)((ulonglong)lVar2 >> 0x20) == 0) && (3 < ~uVar3)) &&
       (puVar4 = (undefined4 *)o_malloc(uVar3 + 4), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = *(undefined4 *)&this->field_0x28;
      *(undefined4 **)&this->field_0x28 = puVar4;
      iVar1 = *(int *)((int)&this->field_0x20 + 4);
      puVar4 = puVar4 + iVar1 * 0x17 + -0x16;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        puVar4[0x15] = *(undefined4 *)((int)&this->field_0x28 + 4);
        *(undefined4 **)((int)&this->field_0x28 + 4) = puVar4;
        puVar4 = puVar4 + -0x17;
      }
      goto LAB_10056647;
    }
  }
  else {
LAB_10056647:
    unaff_EDI = *(CNode **)((int)&this->field_0x28 + 4);
    if (unaff_EDI != (CNode *)0x0) goto LAB_10056664;
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  ATL::BaseAtlThrow(-0x7ff8fff2);
LAB_10056664:
  *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(unaff_EDI + 0x54);
  *(void **)unaff_EDI = *param_1;
  Matrix::SetIdentity((Matrix *)(unaff_EDI + 4));
  *(undefined4 *)(extraout_ECX + 0x44) = 0;
  *(undefined4 *)(extraout_ECX + 0x40) = 0;
  *(undefined4 *)(extraout_ECX + 0x48) = 0;
  *(undefined4 *)(extraout_ECX + 0x4c) = 0;
  *(uint *)(unaff_EDI + 0x58) = param_3;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  *(undefined4 *)(unaff_EDI + 0x54) = *(undefined4 *)(param_2 * 4 + *(int *)this->pad_0x0);
  *(CNode **)(param_2 * 4 + *(int *)this->pad_0x0) = unaff_EDI;
  if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
     (*(int *)&this->field_0x20 == 0)) {
    uVar3 = CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
            ::PickSize((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                        *)this,*(uint *)(this->pad_0x0 + 4));
    Rehash(this,uVar3);
  }
  return unaff_EDI;
}

