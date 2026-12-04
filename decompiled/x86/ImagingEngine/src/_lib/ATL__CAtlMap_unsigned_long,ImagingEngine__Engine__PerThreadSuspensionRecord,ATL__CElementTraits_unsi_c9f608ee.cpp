// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::operator[]
// Address: 1003cad0   Size: 100 bytes
// Mangled: ??A?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QAEAAUPerThreadSuspensionRecord@Engine@ImagingEngine@@K@Z
// ==========================================================================
/* public: struct ImagingEngine::Engine::PerThreadSuspensionRecord & __thiscall
   ATL::CAtlMap<unsigned long,struct ImagingEngine::Engine::PerThreadSuspensionRecord,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct
   ImagingEngine::Engine::PerThreadSuspensionRecord> >::operator[](unsigned long) */

PerThreadSuspensionRecord * __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::operator[](CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
             *this,ulong param_1)

{
  bool bVar1;
  int extraout_EAX;
  int iVar2;
  CNode *pCVar3;
  uint uVar4;
  
  uVar4 = param_1 % *(uint *)&this->field_0x8;
  iVar2 = *(int *)this->pad_0x0;
  if (iVar2 == 0) {
    bVar1 = CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
            ::InitHashTable((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                             *)this,*(uint *)&this->field_0x8,true);
    if (bVar1) goto LAB_1003cb20;
    ATL::BaseAtlThrow(-0x7ff8fff2);
    iVar2 = extraout_EAX;
  }
  for (pCVar3 = *(CNode **)(iVar2 + uVar4 * 4); pCVar3 != (CNode *)0x0;
      pCVar3 = *(CNode **)(pCVar3 + 0x18)) {
    if ((*(ulong *)(pCVar3 + 0x1c) == param_1) && (*(ulong *)pCVar3 == param_1)) goto LAB_1003cb2a;
  }
LAB_1003cb20:
  pCVar3 = NewNode(this,param_1,uVar4,param_1);
LAB_1003cb2a:
  return (PerThreadSuspensionRecord *)(pCVar3 + 4);
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::~CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
// Address: 1003cb40   Size: 250 bytes
// Mangled: ??1?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::~CAtlMap<unsigned
   long,struct ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >(void)
    */

void __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::
~CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
          (CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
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
  undefined4 local_8;
  
  puStack_c = &DAT_101bd7a0;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar8 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar8 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 0x18);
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
    CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
    ::InitHashTable((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                     *)this,(uint)puVar5,false);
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
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::Rehash
// Address: 1003e6c0   Size: 421 bytes
// Mangled: ?Rehash@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QAEXI@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::Rehash(unsigned
   int) */

void __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::Rehash(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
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
  puStack_c = &DAT_101bd9e0;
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
      CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
      ::InitHashTable((CAtlMap<void_const*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
                       *)this,param_1,false);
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
            uVar4 = *(uint *)(iVar5 + 0x1c) % param_1;
            iVar6 = *(int *)(iVar5 + 0x18);
            *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)((int)pvVar3 + uVar4 * 4);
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
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize
// Address: 1003e880   Size: 81 bytes
// Mangled: ?PickSize@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@ABEII@Z
// ==========================================================================
/* private: unsigned int __thiscall ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::PickSize(unsigned
   int)const  */

uint __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::PickSize(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           *this,uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  longlong lVar4;
  
  lVar4 = __dtol3();
  puVar1 = (uint *)lVar4;
  iVar2 = 0;
  if ((uint *)0x11 < puVar1) {
    do {
      iVar2 = iVar2 + 1;
    } while ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize(unsigned_int)const_'
               ::__l2::s_anPrimes)[iVar2] < puVar1);
  }
  puVar3 = (&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize(unsigned_int)const_'
             ::__l2::s_anPrimes)[iVar2];
  if ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::PickSize(unsigned_int)const_'
        ::__l2::s_anPrimes)[iVar2] == (uint *)0xffffffff) {
    puVar3 = puVar1;
  }
  return (uint)puVar3;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::NewNode
// Address: 1003e8e0   Size: 258 bytes
// Mangled: ?NewNode@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::CNode *
   __thiscall ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::NewNode(unsigned
   long,unsigned int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::NewNode(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
          *this,ulong param_1,uint param_2,uint param_3)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 *puVar4;
  CNode *unaff_EDI;
  
  if (*(int *)((int)&this->field_0x28 + 4) == 0) {
    lVar2 = (ulonglong)*(uint *)((int)&this->field_0x20 + 4) * 0x20;
    uVar3 = (uint)lVar2;
    if ((((int)((ulonglong)lVar2 >> 0x20) == 0) && (3 < ~uVar3)) &&
       (puVar4 = (undefined4 *)o_malloc(uVar3 + 4), puVar4 != (undefined4 *)0x0)) {
      *puVar4 = *(undefined4 *)&this->field_0x28;
      *(undefined4 **)&this->field_0x28 = puVar4;
      iVar1 = *(int *)((int)&this->field_0x20 + 4);
      puVar4 = puVar4 + iVar1 * 8 + -7;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        puVar4[6] = *(undefined4 *)((int)&this->field_0x28 + 4);
        *(undefined4 **)((int)&this->field_0x28 + 4) = puVar4;
        puVar4 = puVar4 + -8;
      }
      goto LAB_1003e951;
    }
  }
  else {
LAB_1003e951:
    unaff_EDI = *(CNode **)((int)&this->field_0x28 + 4);
    if (unaff_EDI != (CNode *)0x0) goto LAB_1003e96e;
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  ATL::BaseAtlThrow(-0x7ff8fff2);
LAB_1003e96e:
  *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(unaff_EDI + 0x18);
  *(ulong *)unaff_EDI = param_1;
  *(uint *)(unaff_EDI + 0x1c) = param_3;
  *(undefined4 *)(unaff_EDI + 4) = 0;
  *(undefined4 *)(unaff_EDI + 8) = 0;
  *(undefined4 *)(unaff_EDI + 0xc) = 0;
  *(undefined4 *)(unaff_EDI + 0x10) = 0;
  *(undefined4 *)(unaff_EDI + 0x14) = 0;
  iVar1 = *(int *)this->pad_0x0;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  *(undefined4 *)(unaff_EDI + 0x18) = *(undefined4 *)(param_2 * 4 + iVar1);
  *(CNode **)(param_2 * 4 + *(int *)this->pad_0x0) = unaff_EDI;
  if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
     (*(int *)&this->field_0x20 == 0)) {
    uVar3 = PickSize(this,*(uint *)(this->pad_0x0 + 4));
    Rehash(this,uVar3);
  }
  return unaff_EDI;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>::FreeNode
// Address: 1003e9f0   Size: 184 bytes
// Mangled: ?FreeNode@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<unsigned long,struct
   ImagingEngine::Engine::PerThreadSuspensionRecord,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct ImagingEngine::Engine::PerThreadSuspensionRecord> >::FreeNode(class
   ATL::CAtlMap<unsigned long,struct ImagingEngine::Engine::PerThreadSuspensionRecord,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct
   ImagingEngine::Engine::PerThreadSuspensionRecord> >::CNode *) */

void __thiscall
ATL::
CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
::FreeNode(CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           *this,CNode *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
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
  }
  if (*(int *)(param_1 + 8) != 0) {
    o_free(*(int *)(param_1 + 8),uVar2);
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)&this->field_0x28 + 4);
  uVar3 = *(int *)(this->pad_0x0 + 4) - 1;
  *(CNode **)((int)&this->field_0x28 + 4) = param_1;
  *(uint *)(this->pad_0x0 + 4) = uVar3;
  if ((uVar3 < *(uint *)((int)&this->field_0x18 + 4)) && (*(int *)&this->field_0x20 == 0)) {
    uVar3 = PickSize(this,uVar3);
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

