// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::SetAt
// Address: 1003eef9   Size: 94 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QAEPAU__POSITION@@PBGH@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<class Base::String,int,class
   ATL::CStringElementTraitsI<class Base::String,class ATL::CDefaultCharTraits<unsigned short>
   >,class ATL::CElementTraits<int> >::SetAt(unsigned short const *,int) */

__POSITION * __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::SetAt(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
        *this,ushort *param_1,int param_2)

{
  bool bVar1;
  __POSITION *p_Var2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  p_Var2 = (__POSITION *)GetNode(this,param_1,&local_c,&local_8,&local_10);
  if (p_Var2 == (__POSITION *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar1 = CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                               *)this,*(uint *)&this->field_0x8,true);
      if (!bVar1) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    p_Var2 = (__POSITION *)NewNode(this,param_1,local_c,local_8);
  }
  *(undefined4 *)(p_Var2 + 4) = 1;
  return p_Var2;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::~CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
// Address: 1003ef5d   Size: 161 bytes
// Mangled: ??1?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::~CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class Base::String,class
   ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int> >(void) */

void __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::
~CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
          (CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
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
    uVar4 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,0);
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
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::GetNode
// Address: 1003f147   Size: 215 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@ABEPAVCNode@12@PBGAAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::CNode * __thiscall ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::GetNode(unsigned short const *,unsigned int &,unsigned int &,class ATL::CAtlMap<class
   Base::String,int,class ATL::CStringElementTraitsI<class Base::String,class
   ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int> >::CNode * &)const  */

CNode * __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::GetNode(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
          *this,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  ushort uVar1;
  CNode *pCVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
  *extraout_ECX;
  CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
  *pCVar6;
  ushort *puVar7;
  uint uVar8;
  CNode *pCVar9;
  CNode *pCVar10;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar8 = 0;
  pCVar6 = this;
  if (param_1 == (ushort *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pCVar6 = extraout_ECX;
  }
  uVar1 = *param_1;
  puVar7 = param_1;
  if (uVar1 != 0) {
    do {
      uVar4 = o_towupper(uVar1,uVar3);
      puVar7 = puVar7 + 1;
      uVar8 = uVar8 * 0x21 + (uVar4 & 0xffff);
      uVar1 = *puVar7;
    } while (uVar1 != 0);
    pCVar6 = this;
  }
  *param_3 = uVar8;
  *param_2 = uVar8 % *(uint *)&pCVar6->field_0x8;
  if (*(int *)pCVar6->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar2 = *(CNode **)(*(int *)this->pad_0x0 + *param_2 * 4);
    if (pCVar2 != (CNode *)0x0) {
      pCVar10 = (CNode *)0x0;
      do {
        pCVar9 = pCVar2;
        if ((*(uint *)(pCVar9 + 0xc) == *param_3) &&
           (iVar5 = o__wcsicmp(*(undefined4 *)pCVar9,param_1), iVar5 == 0)) {
          *param_4 = pCVar10;
          ExceptionList = local_10;
          return pCVar9;
        }
        pCVar2 = *(CNode **)(pCVar9 + 8);
        pCVar10 = pCVar9;
      } while (*(CNode **)(pCVar9 + 8) != (CNode *)0x0);
    }
  }
  ExceptionList = local_10;
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::NewNode
// Address: 1003f24d   Size: 191 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@AAEPAVCNode@12@PBGII@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::CNode * __thiscall ATL::CAtlMap<class Base::String,int,class ATL::CStringElementTraitsI<class
   Base::String,class ATL::CDefaultCharTraits<unsigned short> >,class ATL::CElementTraits<int>
   >::NewNode(unsigned short const *,unsigned int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::NewNode(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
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
  
  if (*(int *)((int)&this->field_0x28 + 4) != 0) goto LAB_1003f2a2;
  pCVar1 = CAtlPlex::Create((CAtlPlex **)0x10,in_stack_ffffffd4,in_stack_ffffffd8);
  if (pCVar1 != (CAtlPlex *)0x0) goto LAB_1003f282;
  lVar4 = -0x7ff8fff2;
  while( true ) {
    ATL::BaseAtlThrow(lVar4);
    pCVar1 = extraout_EDX;
LAB_1003f282:
    iVar3 = *(int *)((int)&this->field_0x20 + 4);
    pCVar1 = pCVar1 + iVar3 * 0x10 + -0xc;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
      *(CAtlPlex **)((int)&this->field_0x28 + 4) = pCVar1;
      pCVar1 = pCVar1 + -0x10;
    }
LAB_1003f2a2:
    this_00 = *(String **)((int)&this->field_0x28 + 4);
    if (this_00 != (String *)0x0) break;
    lVar4 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(this_00 + 8);
  Base::String::String(this_00,param_1);
  *(uint *)(this_00 + 0xc) = param_3;
  iVar3 = *(int *)this->pad_0x0;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  *(undefined4 *)(this_00 + 8) = *(undefined4 *)(iVar3 + param_2 * 4);
  *(String **)(*(int *)this->pad_0x0 + param_2 * 4) = this_00;
  if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
     (*(int *)&this->field_0x20 == 0)) {
    uVar2 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,*(uint *)(this->pad_0x0 + 4));
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)this,uVar2);
  }
  return (CNode *)this_00;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>::FreeNode
// Address: 1003f330   Size: 152 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<class Base::String,int,class
   ATL::CStringElementTraitsI<class Base::String,class ATL::CDefaultCharTraits<unsigned short>
   >,class ATL::CElementTraits<int> >::FreeNode(class ATL::CAtlMap<class Base::String,int,class
   ATL::CStringElementTraitsI<class Base::String,class ATL::CDefaultCharTraits<unsigned short>
   >,class ATL::CElementTraits<int> >::CNode *) */

void __thiscall
ATL::
CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
::FreeNode(CAtlMap<Base::String,int,ATL::CStringElementTraitsI<Base::String,ATL::CDefaultCharTraits<unsigned_short>_>,ATL::CElementTraits<int>_>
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
  CStringData::Release((CStringData *)(*(int *)param_1 + -0x10));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
  uVar1 = *(int *)(this->pad_0x0 + 4) - 1;
  *(CNode **)((int)&this->field_0x28 + 4) = param_1;
  *(uint *)(this->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&this->field_0x18 + 4)) && (*(int *)&this->field_0x20 == 0)) {
    uVar1 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,uVar1);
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

