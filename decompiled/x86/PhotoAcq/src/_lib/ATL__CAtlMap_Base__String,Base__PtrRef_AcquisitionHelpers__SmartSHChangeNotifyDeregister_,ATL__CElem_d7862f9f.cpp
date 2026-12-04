// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::PickSize
// Address: 1001a601   Size: 81 bytes
// Mangled: ?PickSize@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@ABEII@Z
// ==========================================================================
/* private: unsigned int __thiscall ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::PickSize(unsigned int)const  */

uint __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::PickSize(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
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
    } while ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>::PickSize(unsigned_int)const_'
               ::__l2::s_anPrimes)[iVar2] < puVar1);
  }
  puVar3 = (&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>::PickSize(unsigned_int)const_'
             ::__l2::s_anPrimes)[iVar2];
  if ((&`private:_unsigned_int___thiscall_ATL::CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>::PickSize(unsigned_int)const_'
        ::__l2::s_anPrimes)[iVar2] == (uint *)0xffffffff) {
    puVar3 = puVar1;
  }
  return (uint)puVar3;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::SetAt
// Address: 100304f4   Size: 123 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QAEPAU__POSITION@@PBGABV?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::SetAt(unsigned short const *,class
   Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister> const &) */

__POSITION * __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::SetAt(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
        *this,ushort *param_1,PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister> *param_2)

{
  int iVar1;
  bool bVar2;
  CNode *pCVar3;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar3 = GetNode(this,param_1,&local_c,&local_8,&local_10);
  if (pCVar3 == (CNode *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar2 = CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                               *)this,*(uint *)&this->field_0x8,true);
      if (!bVar2) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar3 = NewNode(this,param_1,local_c,local_8);
  }
  iVar1 = *(int *)param_2;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  if (*(int *)(pCVar3 + 4) != 0) {
    Base::RefCountBaseMultiThreaded::Release();
  }
  *(int *)(pCVar3 + 4) = iVar1;
  return (__POSITION *)pCVar3;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::~CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
// Address: 10030575   Size: 161 bytes
// Mangled: ??1?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::~CAtlMap<class Base::String,class
   Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >(void) */

void __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::
~CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
          (CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
           *this)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        FreeNode(this,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x8);
  }
  bVar2 = false;
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  if (*(int *)&this->field_0x20 == 0) {
    uVar4 = PickSize(this,0);
    CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
    ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                     *)this,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&this->field_0x28;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex::FreeDataChain(this_00);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::GetNode
// Address: 1003077a   Size: 152 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@ABEPAVCNode@12@PBGAAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode * __thiscall ATL::CAtlMap<class
   Base::String,class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::GetNode(unsigned short const *,unsigned
   int &,unsigned int &,class ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode * &)const  */

CNode * __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::GetNode(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
          *this,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  uint uVar2;
  ushort *puVar3;
  ulong uVar4;
  int iVar5;
  CNode *pCVar6;
  ushort *unaff_EDI;
  CNode *pCVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d8d5;
  local_10 = ExceptionList;
  puVar3 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar4 = CStringElementTraits<Base::String>::Hash(puVar3);
  *param_3 = uVar4;
  *param_2 = uVar4 % *(uint *)&this->field_0x8;
  if (*(int *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(int *)this->pad_0x0 + *param_2 * 4);
    if (pCVar1 != (CNode *)0x0) {
      uVar2 = *param_3;
      pCVar7 = (CNode *)0x0;
      do {
        pCVar6 = pCVar1;
        if ((*(uint *)(pCVar6 + 0xc) == uVar2) &&
           (iVar5 = ChTraitsCRT<unsigned_short>::StringCompare(puVar3,unaff_EDI), iVar5 == 0)) {
          *param_4 = pCVar7;
          ExceptionList = local_10;
          return pCVar6;
        }
        pCVar1 = *(CNode **)(pCVar6 + 8);
        pCVar7 = pCVar6;
      } while (*(CNode **)(pCVar6 + 8) != (CNode *)0x0);
    }
  }
  ExceptionList = local_10;
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::RemoveNode
// Address: 1003081d   Size: 114 bytes
// Mangled: ?RemoveNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::RemoveNode(class ATL::CAtlMap<class
   Base::String,class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode *,class ATL::CAtlMap<class
   Base::String,class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode *) */

void __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::RemoveNode(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
             *this,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)
     (*(int *)this->pad_0x0 + (*(uint *)(param_1 + 0xc) % *(uint *)&this->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  }
  FreeNode(this,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::NewNode
// Address: 100308d5   Size: 193 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AAEPAVCNode@12@PBGII@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode * __thiscall ATL::CAtlMap<class
   Base::String,class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::NewNode(unsigned short const *,unsigned
   int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::NewNode(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
          *this,ushort *param_1,uint param_2,uint param_3)

{
  String *this_00;
  CAtlPlex *pCVar1;
  uint uVar2;
  int iVar3;
  CAtlPlex *extraout_EDX;
  long lVar4;
  uint in_stack_ffffffd4;
  uint in_stack_ffffffd8;
  
  if (*(int *)((int)&this->field_0x28 + 4) != 0) goto LAB_1003092b;
  pCVar1 = CAtlPlex::Create((CAtlPlex **)0x10,in_stack_ffffffd4,in_stack_ffffffd8);
  if (pCVar1 != (CAtlPlex *)0x0) goto LAB_1003090b;
  lVar4 = -0x7ff8fff2;
  while( true ) {
    ATL::BaseAtlThrow(lVar4);
    pCVar1 = extraout_EDX;
LAB_1003090b:
    iVar3 = *(int *)((int)&this->field_0x20 + 4);
    pCVar1 = pCVar1 + iVar3 * 0x10 + -0xc;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
      *(CAtlPlex **)((int)&this->field_0x28 + 4) = pCVar1;
      pCVar1 = pCVar1 + -0x10;
    }
LAB_1003092b:
    this_00 = *(String **)((int)&this->field_0x28 + 4);
    if (this_00 != (String *)0x0) break;
    lVar4 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(this_00 + 8);
  Base::String::String(this_00,param_1);
  *(undefined4 *)(this_00 + 4) = 0;
  *(uint *)(this_00 + 0xc) = param_3;
  iVar3 = *(int *)this->pad_0x0;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  *(undefined4 *)(this_00 + 8) = *(undefined4 *)(iVar3 + param_2 * 4);
  *(String **)(*(int *)this->pad_0x0 + param_2 * 4) = this_00;
  if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
     (*(int *)&this->field_0x20 == 0)) {
    uVar2 = PickSize(this,*(uint *)(this->pad_0x0 + 4));
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)this,uVar2);
  }
  return (CNode *)this_00;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>::FreeNode
// Address: 100309ba   Size: 149 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<class Base::String,class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::FreeNode(class ATL::CAtlMap<class
   Base::String,class Base::PtrRef<class AcquisitionHelpers::SmartSHChangeNotifyDeregister>,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class Base::PtrRef<class
   AcquisitionHelpers::SmartSHChangeNotifyDeregister> > >::CNode *) */

void __thiscall
ATL::
CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
::FreeNode(CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
           *this,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  CPair::~CPair((CPair *)param_1);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
  uVar1 = *(int *)(this->pad_0x0 + 4) - 1;
  *(CNode **)((int)&this->field_0x28 + 4) = param_1;
  *(uint *)(this->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&this->field_0x18 + 4)) && (*(int *)&this->field_0x20 == 0)) {
    uVar1 = PickSize(this,uVar1);
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)this,uVar1);
  }
  if (*(int *)(this->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&this->field_0x28;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex::FreeDataChain(this_00);
      *(undefined4 *)&this->field_0x28 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

