// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
// Address: 1006b593   Size: 142 bytes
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
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DAT_10090c98 = 0xffffffff;
  uRam10090c9c = 0;
  DAT_10090ca0 = 0;
  DAT_10090ca4 = 10;
  DAT_10090c80 = 0;
  DAT_10090c84 = 0;
  DAT_10090c88 = 0x11;
  _DAT_10090ca8 = 0;
  DAT_10090cac = 0;
  _DAT_10090c94 = param_2;
  _DAT_10090c8c = in_XMM2_Da;
  _DAT_10090c90 = in_XMM3_Da;
  CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
  ::UpdateRehashThresholds
            ((CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
              *)&DAT_10090c80);
  ExceptionList = local_10;
  return &DAT_10090c80;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::SetAt
// Address: 1006b62c   Size: 119 bytes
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
  local_8 = 0x1006b638;
  pCVar2 = GetNode(this,(ushort *)this,(uint *)&local_1c,local_18,&local_20);
  if (pCVar2 == (CNode *)0x0) {
    this_00 = extraout_ECX;
    if (DAT_10090c80 == 0) {
      bVar1 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              ::InitHashTable((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                               *)&DAT_10090c80,DAT_10090c88,true);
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
// Address: 1006b6c0   Size: 161 bytes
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
  
  puStack_c = &DAT_1007cebc;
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
    uVar4 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ::PickSize((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)this,0);
    CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
    ::InitHashTable((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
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
// Address: 1006b7d8   Size: 112 bytes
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
  puStack_c = &DAT_1007d2ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = (__POSITION *)extraout_ECX;
  }
  pCVar1 = *(CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
             **)(DAT_10090c80 +
                (*(uint *)((int)&((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                                   *)param_1)->field_0x8 + 4) % DAT_10090c88) * 4);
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
// Address: 1006b853   Size: 175 bytes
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
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  wchar_t *pwVar6;
  CNode *pCVar7;
  ushort *unaff_EDI;
  CNode *pCVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  puVar2 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  pwVar6 = L"Button";
  uVar5 = 0;
  uVar3 = 0x42;
  do {
    pwVar6 = pwVar6 + 1;
    uVar5 = uVar5 * 0x21 + uVar3;
    uVar3 = (uint)(ushort)*pwVar6;
  } while (*pwVar6 != L'\0');
  *param_3 = uVar5;
  *param_2 = uVar5 % DAT_10090c88;
  if (DAT_10090c80 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(DAT_10090c80 + *param_2 * 4);
    if (pCVar1 != (CNode *)0x0) {
      uVar3 = *param_3;
      pCVar8 = (CNode *)0x0;
      do {
        pCVar7 = pCVar1;
        if ((*(uint *)(pCVar7 + 0xc) == uVar3) &&
           (iVar4 = ChTraitsCRT<unsigned_short>::StringCompare(puVar2,unaff_EDI), iVar4 == 0)) {
          *param_4 = pCVar8;
          ExceptionList = local_10;
          return pCVar7;
        }
        pCVar1 = *(CNode **)(pCVar7 + 8);
        pCVar8 = pCVar7;
      } while (*(CNode **)(pCVar7 + 8) != (CNode *)0x0);
    }
  }
  ExceptionList = local_10;
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::NewNode
// Address: 1006b90d   Size: 233 bytes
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
  
  pCVar1 = DAT_10090cac;
  if (DAT_10090cac == (CAtlPlex *)0x0) {
    pCVar1 = CAtlPlex::Create((CAtlPlex **)0x10,in_stack_ffffffd8,in_stack_ffffffdc);
    if (pCVar1 != (CAtlPlex *)0x0) goto LAB_1006b946;
    lVar5 = -0x7ff8fff2;
    while( true ) {
      ATL::BaseAtlThrow(lVar5);
      pCVar1 = extraout_EDX;
LAB_1006b946:
      pCVar1 = pCVar1 + DAT_10090ca4 * 0x10 + -0xc;
      iVar4 = DAT_10090ca4;
      while (pCVar2 = pCVar1, iVar4 = iVar4 + -1, -1 < iVar4) {
        *(CAtlPlex **)(pCVar2 + 8) = DAT_10090cac;
        pCVar1 = pCVar2 + -0x10;
        DAT_10090cac = pCVar2;
      }
      pCVar1 = DAT_10090cac;
      if (DAT_10090cac != (CAtlPlex *)0x0) break;
      lVar5 = -0x7fffbffb;
    }
  }
  DAT_10090cac = *(CAtlPlex **)(pCVar1 + 8);
  Base::String::String((String *)pCVar1,(ushort *)L"Button");
  *(undefined4 *)(pCVar1 + 4) = 0;
  *(uint *)(pCVar1 + 0xc) = param_3;
  DAT_10090c84 = DAT_10090c84 + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(DAT_10090c80 + param_2 * 4);
  *(CAtlPlex **)(DAT_10090c80 + param_2 * 4) = pCVar1;
  if ((DAT_10090c98 < DAT_10090c84) && (DAT_10090ca0 == 0)) {
    uVar3 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ::PickSize((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)&DAT_10090c80,DAT_10090c84);
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::Rehash((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)&DAT_10090c80,uVar3);
  }
  return (CNode *)pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::FreeNode
// Address: 1006ba1c   Size: 149 bytes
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
  puStack_c = &DAT_1007c8ac;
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
    uVar1 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ::PickSize((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)this,uVar1);
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::Rehash((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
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
// Address: 1006babc   Size: 119 bytes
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
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)(DAT_10090c80 + (*(uint *)(param_1 + 0xc) % DAT_10090c88) * 4) =
         *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  }
  FreeNode((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
            *)&DAT_10090c80,param_1);
  ExceptionList = local_10;
  return;
}

