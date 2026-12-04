// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
// Address: 1006f3a1   Size: 142 bytes
// Mangled: ??0?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAE@IMMMI@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::CAtlMap<class Base::String,class ATL::CComBSTR,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >(unsigned
   int,float,float,float,unsigned int) */

undefined4 * __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
          (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
           *this,uint param_1,float param_2,float param_3,float param_4,uint param_5)

{
  undefined4 in_XMM2_Da;
  undefined4 in_XMM3_Da;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DAT_100a5888 = 0xffffffff;
  uRam100a588c = 0;
  DAT_100a5890 = 0;
  DAT_100a5894 = 10;
  DAT_100a5870 = 0;
  DAT_100a5874 = 0;
  DAT_100a5878 = 0x11;
  _DAT_100a5898 = 0;
  DAT_100a589c = 0;
  _DAT_100a5884 = param_2;
  _DAT_100a587c = in_XMM2_Da;
  _DAT_100a5880 = in_XMM3_Da;
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
  UpdateRehashThresholds
            ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
              *)&DAT_100a5870);
  ExceptionList = local_10;
  return &DAT_100a5870;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::SetAt
// Address: 1006f43a   Size: 119 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAEPAU__POSITION@@PBGABVCComBSTR@2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: struct __POSITION * __thiscall ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::SetAt(unsigned short const *,class ATL::CComBSTR const &) */

__POSITION * __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::SetAt(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
        *this,ushort *param_1,CComBSTR *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *extraout_ECX;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *extraout_ECX_00;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *extraout_ECX_01;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *this_00;
  CNode *local_20;
  CNode *local_1c;
  uint local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1006f446;
  pCVar2 = GetNode(this,(ushort *)this,(uint *)&local_1c,local_18,&local_20);
  if (pCVar2 == (CNode *)0x0) {
    this_00 = extraout_ECX;
    if (DAT_100a5870 == 0) {
      bVar1 = CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                               *)&DAT_100a5870,DAT_100a5878,true);
      this_00 = extraout_ECX_00;
      if (!bVar1) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        this_00 = extraout_ECX_01;
      }
    }
    pCVar2 = NewNode(this_00,(ushort *)this_00,(uint)local_1c,local_18[0]);
    local_8 = 0;
    local_1c = pCVar2;
  }
  CComBSTR::operator=((CComBSTR *)(pCVar2 + 4),param_2);
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::~CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
// Address: 1006f4ce   Size: 161 bytes
// Mangled: ??1?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::~CAtlMap<class Base::String,class ATL::CComBSTR,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >(void) */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::
~CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
          (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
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
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::RemoveAtPos
// Address: 1006f5f9   Size: 112 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::RemoveAtPos(struct __POSITION *) */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::RemoveAtPos(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *this,__POSITION *param_1)

{
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *pCVar1;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  *extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cec1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = (__POSITION *)extraout_ECX;
  }
  pCVar1 = *(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
             **)(DAT_100a5870 +
                (*(uint *)((int)&((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                                   *)param_1)->field_0x8 + 4) % DAT_100a5878) * 4);
  if ((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
       *)param_1 == pCVar1) {
    pCVar1 = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *)0x0;
  }
  else {
    while (*(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
             **)&pCVar1->field_0x8 !=
           (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
            *)param_1) {
      pCVar1 = *(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                 **)&pCVar1->field_0x8;
    }
  }
  RemoveNode((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *)param_1,(CNode *)param_1,(CNode *)pCVar1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::GetNode
// Address: 1006f674   Size: 158 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@ABEPAVCNode@12@PBGAAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode *
   __thiscall ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::GetNode(unsigned short const
   *,unsigned int &,unsigned int &,class ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode *
   &)const  */

CNode * __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::GetNode(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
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
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  puVar3 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar4 = CStringElementTraits<Base::String>::Hash(puVar3);
  *param_3 = uVar4;
  *param_2 = uVar4 % DAT_100a5878;
  if (DAT_100a5870 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(DAT_100a5870 + *param_2 * 4);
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
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::NewNode
// Address: 1006f71d   Size: 233 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AAEPAVCNode@12@PBGII@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode *
   __thiscall ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::NewNode(unsigned short const
   *,unsigned int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::NewNode(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
          *this,ushort *param_1,uint param_2,uint param_3)

{
  CAtlPlex *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  long lVar5;
  uint in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  
  pCVar1 = DAT_100a589c;
  if (DAT_100a589c == (CAtlPlex *)0x0) {
    pCVar1 = CAtlPlex::Create((CAtlPlex **)0x10,in_stack_ffffffd8,in_stack_ffffffdc);
    if (pCVar1 != (CAtlPlex *)0x0) goto LAB_1006f756;
    lVar5 = -0x7ff8fff2;
    while( true ) {
      ATL::BaseAtlThrow(lVar5);
      pCVar1 = extraout_EDX;
LAB_1006f756:
      pCVar1 = pCVar1 + DAT_100a5894 * 0x10 + -0xc;
      iVar4 = DAT_100a5894;
      while (pCVar2 = pCVar1, iVar4 = iVar4 + -1, -1 < iVar4) {
        *(CAtlPlex **)(pCVar2 + 8) = DAT_100a589c;
        pCVar1 = pCVar2 + -0x10;
        DAT_100a589c = pCVar2;
      }
      pCVar1 = DAT_100a589c;
      if (DAT_100a589c != (CAtlPlex *)0x0) break;
      lVar5 = -0x7fffbffb;
    }
  }
  DAT_100a589c = *(CAtlPlex **)(pCVar1 + 8);
  Base::String::String((String *)pCVar1,(ushort *)L"Button");
  *(undefined4 *)(pCVar1 + 4) = 0;
  *(uint *)(pCVar1 + 0xc) = param_3;
  DAT_100a5874 = DAT_100a5874 + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(DAT_100a5870 + param_2 * 4);
  *(CAtlPlex **)(DAT_100a5870 + param_2 * 4) = pCVar1;
  if ((DAT_100a5888 < DAT_100a5874) && (DAT_100a5890 == 0)) {
    uVar3 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)&DAT_100a5870,DAT_100a5874);
    CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
    ::Rehash((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)&DAT_100a5870,uVar3);
  }
  return (CNode *)pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::FreeNode
// Address: 1006f82c   Size: 149 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::FreeNode(class ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode
   *) */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::FreeNode(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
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
  if ((uVar1 < *(uint *)(this->pad_0x10 + 0xc)) && (*(int *)&this->field_0x20 == 0)) {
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

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::RemoveNode
// Address: 1006f8cc   Size: 119 bytes
// Mangled: ?RemoveNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::RemoveNode(class ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode
   *,class ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class ATL::CElementTraits<class
   Base::String>,class ATL::CElementTraits<class ATL::CComBSTR> >::CNode *) */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::RemoveNode(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
             *this,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)(DAT_100a5870 + (*(uint *)(param_1 + 0xc) % DAT_100a5878) * 4) =
         *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  }
  FreeNode((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
            *)&DAT_100a5870,param_1);
  ExceptionList = local_10;
  return;
}

