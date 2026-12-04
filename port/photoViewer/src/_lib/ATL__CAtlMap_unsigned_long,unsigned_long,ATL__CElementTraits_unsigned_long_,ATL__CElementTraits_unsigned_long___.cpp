// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::InitHashTable
// Address: 100284e5   Size: 86 bytes
// Mangled: ?InitHashTable@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAE_NI_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: bool __thiscall ATL__CAtlMap<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long>
   >::InitHashTable(unsigned int,bool) */

bool __thiscall
ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                *self,uint param_1,bool param_2)

{
  bool bVar1;
  void *pvVar2;
  
  if (*(int *)self->pad_0x0 != 0) {
    BasePrivate__Delete(*(void **)self->pad_0x0);
    *(undefined4 *)self->pad_0x0 = 0;
  }
  if (param_2) {
    if (param_1 < 0x40000000) {
      pvVar2 = BasePrivate__New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      *(void **)self->pad_0x0 = pvVar2;
      bVar1 = FUN_10028547();
      return bVar1;
    }
    bVar1 = false;
  }
  else {
    *(uint *)&self->field_0x8 = param_1;
    CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__UpdateRehashThresholds((CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
                *)self);
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::PickSize
// Address: 10028581   Size: 81 bytes
// Mangled: ?PickSize@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@ABEII@Z
// ==========================================================================
/* private: unsigned int __thiscall ATL__CAtlMap<unsigned long,unsigned long,class
   GhidraMethod_PickSize(unsigned
   int)const  */

uint __thiscall
ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           *self,uint param_1)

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
    } while ((&GhidraQ_private__unsigned_int___thiscall_ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__PickSize_unsigned_int_const_s_anPrimes)[iVar2] < puVar1);
  }
  puVar3 = (uint *)(&GhidraQ_private__unsigned_int___thiscall_ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__PickSize_unsigned_int_const_s_anPrimes)[iVar2];
  if ((&GhidraQ_private__unsigned_int___thiscall_ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__PickSize_unsigned_int_const_s_anPrimes)[iVar2] == (uint *)0xffffffff) {
    puVar3 = puVar1;
  }
  return (uint)puVar3;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::NewNode
// Address: 10061a87   Size: 165 bytes
// Mangled: ?NewNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::CNode * __thiscall ATL__CAtlMap<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   GhidraMethod_NewNode(unsigned long,unsigned int,unsigned int) */

CNode * __thiscall
ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__NewNode(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
          *self,ulong param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)((int)&self->field_0x8 + 4) != 0) goto LAB_10061ad4;
  pCVar2 = CAtlPlex__Create((CAtlPlex **)0x10,unaff_EDI,unaff_ESI);
  if (pCVar2 != (CAtlPlex *)0x0) goto LAB_10061ab4;
  lVar5 = -0x7ff8fff2;
  while( true ) {
    ATL__BaseAtlThrow(lVar5);
    pCVar2 = extraout_EDX;
LAB_10061ab4:
    iVar4 = *(int *)((int)&self->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x10 + -0xc;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)((int)&self->field_0x8 + 4);
      *(CAtlPlex **)((int)&self->field_0x8 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x10;
    }
LAB_10061ad4:
    pCVar1 = *(CNode **)((int)&self->field_0x8 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar5 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)(pCVar1 + 8);
  *(ulong *)pCVar1 = param_1;
  *(uint *)(pCVar1 + 0xc) = param_3;
  iVar4 = *(int *)self->pad_0x0;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar4 + param_2 * 4);
  *(CNode **)(*(int *)self->pad_0x0 + param_2 * 4) = pCVar1;
  if ((*(uint *)&self->field_0x8 < *(uint *)(self->pad_0x0 + 4)) &&
     (*(int *)&self->field_0x20 == 0)) {
    uVar3 = PickSize(self,*(uint *)(self->pad_0x0 + 4));
    CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash((CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
              *)self,uVar3);
  }
  return pCVar1;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::operator[]
// Address: 100666b4   Size: 90 bytes
// Mangled: ??A?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEAAKK@Z
// ==========================================================================
/* public: unsigned long & __thiscall ATL__CAtlMap<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long>
   >::operator[](unsigned long) */

ulong * __thiscall
ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__operator_index(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
             *self,ulong param_1)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = GetNode(self,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = InitHashTable(self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(self,param_1,local_c,local_8);
  }
  return (ulong *)(pCVar2 + 4);
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::RemoveAll
// Address: 10066714   Size: 158 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlMap<unsigned long,unsigned long,class
   GhidraMethod_RemoveAll(void) */

void __thiscall
ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
            *self)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  if ((*(int *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreeNode((CAtlMap_ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                    *)self,pCVar3);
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
    uVar4 = PickSize(self,0);
    InitHashTable(self,uVar4,bVar2);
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
// ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::GetNode
// Address: 100667bd   Size: 75 bytes
// Mangled: ?GetNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@ABEPAVCNode@12@KAAI0AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::CNode * __thiscall ATL__CAtlMap<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   GhidraMethod_GetNode(unsigned long,unsigned int &,unsigned int &,class ATL__CAtlMap<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   long> >::CNode * &)const  */

CNode * __thiscall
ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__GetNode(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
          *self,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  
  *param_3 = param_1;
  uVar4 = param_1 % *(uint *)&self->field_0x8;
  *param_2 = uVar4;
  if (*(int *)self->pad_0x0 != 0) {
    pCVar1 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
    *param_4 = (CNode *)0x0;
    pCVar3 = (CNode *)0x0;
    while (pCVar2 = pCVar1, pCVar2 != (CNode *)0x0) {
      if ((*(ulong *)(pCVar2 + 0xc) == param_1) && (*(ulong *)pCVar2 == param_1)) {
        *param_4 = pCVar3;
        return pCVar2;
      }
      pCVar3 = pCVar2;
      pCVar1 = *(CNode **)(pCVar2 + 8);
    }
  }
  return (CNode *)0x0;
}


