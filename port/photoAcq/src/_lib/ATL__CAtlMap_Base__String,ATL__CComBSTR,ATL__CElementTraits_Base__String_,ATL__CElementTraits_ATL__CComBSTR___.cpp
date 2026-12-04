// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
#include "../../compat.h"

// ==========================================================================
// CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
// Address: 1006f3a1   Size: 142 bytes
// Mangled: ??0?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAE@IMMMI@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >CAtlMap<class String,class ATL__CComBSTR,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class ATL__CComBSTR> >(unsigned
   int,float,float,float,unsigned int) */

undefined4 * __thiscall__ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
           *self,uint param_1,float param_2,float param_3,float param_4,uint param_5)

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
  CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__UpdateRehashThresholds((CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              *)&DAT_100a5870);
  ExceptionList = local_10;
  return &DAT_100a5870;
}

// ==========================================================================
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__SetAt
// Address: 1006f43a   Size: 119 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAEPAU__POSITION@@PBGABVCComBSTR@2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: struct __POSITION * __thiscall ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >SetAt(unsigned short const *,class ATL__CComBSTR const &) */

__POSITION * __thiscall__ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__SetAt(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
        *self,ushort *param_1,CComBSTR *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *extraout_ECX;
  CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *extraout_ECX_00;
  CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *extraout_ECX_01;
  CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *this_00;
  CNode *local_20;
  CNode *local_1c;
  uint local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1006f446;
  pCVar2 = GetNode(self,(ushort *)self,(uint *)&local_1c,local_18,&local_20);
  if (pCVar2 == (CNode *)0x0) {
    this_00 = extraout_ECX;
    if (DAT_100a5870 == 0) {
      bVar1 = CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__InitHashTable((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
                               *)&DAT_100a5870,DAT_100a5878,true);
      this_00 = extraout_ECX_00;
      if (!bVar1) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        this_00 = extraout_ECX_01;
      }
    }
    pCVar2 = NewNode(this_00,(ushort *)this_00,(uint)local_1c,local_18[0]);
    local_8 = 0;
    local_1c = pCVar2;
  }
  CComBSTR__operator_assign((CComBSTR *)(pCVar2 + 4),param_2);
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__dtor_CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
// Address: 1006f4ce   Size: 161 bytes
// Mangled: ??1?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >dtor_CAtlMap<class String,class ATL__CComBSTR,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class ATL__CComBSTR> >(void) */

void __thiscall__ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__dtor_CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
           *self)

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
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  if ((*(int *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        FreeNode(self,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&self->field_0x8);
  }
  bVar2 = false;
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  if (*(int *)&self->field_0x20 == 0) {
    uVar4 = CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__PickSize((CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
                        *)self,0);
    CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__InitHashTable((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
                     *)self,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&self->field_0x28;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain(this_00);
    *(undefined4 *)&self->field_0x28 = 0;
  }
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__RemoveAtPos
// Address: 1006f5f9   Size: 112 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >RemoveAtPos(struct __POSITION *) */

void __thiscall__ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__RemoveAtPos(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
              *self,__POSITION *param_1)

{
  CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *pCVar1;
  CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cec1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    param_1 = (__POSITION *)extraout_ECX;
  }
  pCVar1 = *(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
             **)(DAT_100a5870 +
                (*(uint *)((int)&((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                                   *)param_1)->field_0x8 + 4) % DAT_100a5878) * 4);
  if ((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
       *)param_1 == pCVar1) {
    pCVar1 = (CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
              *)0x0;
  }
  else {
    while (*(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
             **)&pCVar1->field_0x8 !=
           (CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
            *)param_1) {
      pCVar1 = *(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                 **)&pCVar1->field_0x8;
    }
  }
  RemoveNode((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
              *)param_1,(CNode *)param_1,(CNode *)pCVar1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GetNode
// Address: 1006f674   Size: 158 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@ABEPAVCNode@12@PBGAAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR> >CNode *
   __thiscall ATL__CAtlMap<class String,class ATL__CComBSTR,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class ATL__CComBSTR> >GetNode(unsigned short const
   *,unsigned int &,unsigned int &,class ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR> >CNode *
   &)const  */

CNode * __thiscall__ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__GetNode(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
          *self,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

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
  uVar4 = CStringElementTraits__Hash(puVar3);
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
           (iVar5 = ChTraitsCRT__StringCompare(puVar3,unaff_EDI), iVar5 == 0)) {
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
// NewNode
// Address: 1006f71d   Size: 233 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AAEPAVCNode@12@PBGII@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR> >CNode *
   __thiscall ATL__CAtlMap<class String,class ATL__CComBSTR,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class ATL__CComBSTR> >NewNode(unsigned short const
   *,unsigned int,unsigned int) */

CNode * __thiscall__ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__NewNode(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
          *self,ushort *param_1,uint param_2,uint param_3)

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
    pCVar1 = CAtlPlex__Create((CAtlPlex **)0x10,in_stack_ffffffd8,in_stack_ffffffdc);
    if (pCVar1 != (CAtlPlex *)0x0) goto LAB_1006f756;
    lVar5 = -0x7ff8fff2;
    while( true ) {
      ATL__BaseAtlThrow(lVar5);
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
  Base_String_String((String *)pCVar1,(ushort *)L"Button");
  *(undefined4 *)(pCVar1 + 4) = 0;
  *(uint *)(pCVar1 + 0xc) = param_3;
  DAT_100a5874 = DAT_100a5874 + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(DAT_100a5870 + param_2 * 4);
  *(CAtlPlex **)(DAT_100a5870 + param_2 * 4) = pCVar1;
  if ((DAT_100a5888 < DAT_100a5874) && (DAT_100a5890 == 0)) {
    uVar3 = CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__PickSize((CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
                        *)&DAT_100a5870,DAT_100a5874);
    CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__Rehash((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)&DAT_100a5870,uVar3);
  }
  return (CNode *)pCVar1;
}

// ==========================================================================
// FreeNode
// Address: 1006f82c   Size: 149 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >FreeNode(class ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR> >CNode
   *) */

void __thiscall__ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__FreeNode(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
           *self,CNode *param_1)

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
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  CPair__dtor_CPair((CPair *)param_1);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&self->field_0x28 + 4);
  uVar1 = *(int *)(self->pad_0x0 + 4) - 1;
  *(CNode **)((int)&self->field_0x28 + 4) = param_1;
  *(uint *)(self->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)(self->pad_0x10 + 0xc)) && (*(int *)&self->field_0x20 == 0)) {
    uVar1 = CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__PickSize((CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
                        *)self,uVar1);
    CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__Rehash((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)self,uVar1);
  }
  if (*(int *)(self->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&self->field_0x28;
    *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex__FreeDataChain(this_00);
      *(undefined4 *)&self->field_0x28 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// RemoveNode
// Address: 1006f8cc   Size: 119 bytes
// Mangled: ?RemoveNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >RemoveNode(class ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR> >CNode
   *,class ATL__CAtlMap<class String,class ATL__CComBSTR,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class ATL__CComBSTR> >CNode *) */

void __thiscall__ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__RemoveNode(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
             *self,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)(DAT_100a5870 + (*(uint *)(param_1 + 0xc) % DAT_100a5878) * 4) =
         *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  }
  FreeNode((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
            *)&DAT_100a5870,param_1);
  ExceptionList = local_10;
  return;
}

