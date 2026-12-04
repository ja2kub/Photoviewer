// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR::CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
// Address: 1006b593   Size: 142 bytes
// Mangled: ??0?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAE@IMMMI@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >::CAtlMap<class Base::String,class ATL__CComBSTR,class ATL__CElementTraits<class
   Base::String>,class GhidraTemplateCall(unsigned
   int,float,float,float,unsigned int) */

undefined4 * __thiscall
ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
           *self,uint param_1,float param_2,float param_3,float param_4,uint param_5)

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
  CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__UpdateRehashThresholds((CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
              *)&DAT_10090c80);
  ExceptionList = local_10;
  return &DAT_10090c80;
}

// ==========================================================================
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR::SetAt
// Address: 1006b62c   Size: 119 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAEPAU__POSITION@@PBGABVCComBSTR@2@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: struct __POSITION * __thiscall ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >::SetAt(unsigned short const *,class ATL__CComBSTR const &) */

__POSITION * __thiscall
ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__SetAt(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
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
  local_8 = 0x1006b638;
  pCVar2 = GetNode(self,(ushort *)self,(uint *)&local_1c,local_18,&local_20);
  if (pCVar2 == (CNode *)0x0) {
    this_00 = extraout_ECX;
    if (DAT_10090c80 == 0) {
      bVar1 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                               *)&DAT_10090c80,DAT_10090c88,true);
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
// (void (*)(void))0
// Address: 1006b6c0   Size: 161 bytes
// Mangled: ??1?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >::dtor_CAtlMap<class Base::String,class ATL__CComBSTR,class ATL__CElementTraits<class
   Base::String>,class GhidraTemplateCall(void) */

void __thiscall
ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__dtor_CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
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
  
  puStack_c = &DAT_1007cebc;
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
    uVar4 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)self,0);
    CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                     *)self,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&self->field_0x8;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain(this_00);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR::RemoveAtPos
// Address: 1006b7d8   Size: 112 bytes
// Mangled: ?RemoveAtPos@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >::RemoveAtPos(struct __POSITION *) */

void __thiscall
ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__RemoveAtPos(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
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
  puStack_c = &DAT_1007d2ab;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    param_1 = (__POSITION *)extraout_ECX;
  }
  pCVar1 = *(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
             **)(DAT_10090c80 +
                (*(uint *)((int)&((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                                   *)param_1)->field_0x8 + 4) % DAT_10090c88) * 4);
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
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR::GetNode
// Address: 1006b853   Size: 175 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@ABEPAVCNode@12@PBGAAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR> >::CNode *
   __thiscall ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class ATL__CElementTraits<class
   GhidraMethod_GetNode(unsigned short const
   *,unsigned int &,unsigned int &,class ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR> >::CNode *
   &)const  */

CNode * __thiscall
ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__GetNode(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
          *self,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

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
           (iVar4 = GhidraMethod_StringCompare(puVar2,unaff_EDI), iVar4 == 0)) {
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
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR::NewNode
// Address: 1006b90d   Size: 233 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AAEPAVCNode@12@PBGII@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR> >::CNode *
   __thiscall ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class ATL__CElementTraits<class
   GhidraMethod_NewNode(unsigned short const
   *,unsigned int,unsigned int) */

CNode * __thiscall
ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__NewNode(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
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
  
  pCVar1 = DAT_10090cac;
  if (DAT_10090cac == (CAtlPlex *)0x0) {
    pCVar1 = CAtlPlex__Create((CAtlPlex **)0x10,in_stack_ffffffd8,in_stack_ffffffdc);
    if (pCVar1 != (CAtlPlex *)0x0) goto LAB_1006b946;
    lVar5 = -0x7ff8fff2;
    while( true ) {
      ATL__BaseAtlThrow(lVar5);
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
  Base_String_String((String *)pCVar1,(ushort *)L"Button");
  *(undefined4 *)(pCVar1 + 4) = 0;
  *(uint *)(pCVar1 + 0xc) = param_3;
  DAT_10090c84 = DAT_10090c84 + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(DAT_10090c80 + param_2 * 4);
  *(CAtlPlex **)(DAT_10090c80 + param_2 * 4) = pCVar1;
  if ((DAT_10090c98 < DAT_10090c84) && (DAT_10090ca0 == 0)) {
    uVar3 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)&DAT_10090c80,DAT_10090c84);
    CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash((CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
              *)&DAT_10090c80,uVar3);
  }
  return (CNode *)pCVar1;
}

// ==========================================================================
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR::FreeNode
// Address: 1006ba1c   Size: 149 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >::FreeNode(class ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR> >::CNode
   *) */

void __thiscall
ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__FreeNode(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
           *self,CNode *param_1)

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
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  CPair__dtor_CPair((CPair *)param_1);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&self->field_0x8 + 4);
  uVar1 = *(int *)(self->pad_0x0 + 4) - 1;
  *(CNode **)((int)&self->field_0x8 + 4) = param_1;
  *(uint *)(self->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)(self->pad_0x10 + 0xc)) && (*(int *)&self->field_0x20 == 0)) {
    uVar1 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)self,uVar1);
    CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash((CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
              *)self,uVar1);
  }
  if (*(int *)(self->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&self->field_0x8;
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex__FreeDataChain(this_00);
      *(undefined4 *)&self->field_0x8 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR::RemoveNode
// Address: 1006babc   Size: 119 bytes
// Mangled: ?RemoveNode@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >::RemoveNode(class ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR> >::CNode
   *,class ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class ATL__CElementTraits<class
   Base::String>,class ATL__CElementTraits<class ATL__CComBSTR> >::CNode *) */

void __thiscall
ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__RemoveNode(CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
             *self,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)(DAT_10090c80 + (*(uint *)(param_1 + 0xc) % DAT_10090c88) * 4) =
         *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  }
  FreeNode((CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
            *)&DAT_10090c80,param_1);
  ExceptionList = local_10;
  return;
}


