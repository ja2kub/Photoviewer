// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<IUnknown_const*,ATL__CComQIPtr<IEaselPhodeoDisplayState,&struct::_s_GUID_const::GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL__CElementTraits<IUnknown_const*>,ATL__CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct::_s_GUID_const::GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444::SetAt
// Address: 10025e1d   Size: 110 bytes
// Mangled: ?SetAt@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@QAEPAU__POSITION@@ABQBUIUnknown@@PAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<struct IUnknown const *,class
   ATL__CComQIPtr<class IEaselPhodeoDisplayState,&struct __s_GUID const
   _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL__CElementTraits<struct IUnknown const
   *>,class ATL__CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct __s_GUID const
   GhidraMethod_SetAt(struct IUnknown const * const &,class
   IEaselPhodeoDisplayState *) */

__POSITION * __thiscall
ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__SetAt(CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
        *self,IUnknown **param_1,IEaselPhodeoDisplayState *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = GetNode(self,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__InitHashTable((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                               *)self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = NewNode(self,param_1,local_c,local_8);
  }
  if (*(IEaselPhodeoDisplayState **)(pCVar2 + 4) != param_2) {
    AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10025e91   Size: 161 bytes
// Mangled: ??1?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL__CElementTraits<struct IUnknown const *>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::dtor_CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class IEaselPhodeoDisplayState,&struct
   __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL__CElementTraits<struct
   IUnknown const *>,class ATL__CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct
   __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> >(void) */

void __thiscall
ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__dtor_CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444(CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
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
// ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444::GetNode
// Address: 100279e9   Size: 92 bytes
// Mangled: ?GetNode@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@ABEPAVCNode@12@ABQBUIUnknown@@AAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL__CElementTraits<struct IUnknown const *>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::CNode * __thiscall ATL__CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL__CElementTraits<struct IUnknown const *>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::GetNode(struct IUnknown const * const &,unsigned int &,unsigned int &,class
   ATL__CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class IEaselPhodeoDisplayState,&struct
   __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class ATL__CElementTraits<struct
   IUnknown const *>,class ATL__CComQIPtrElementTraits<class IEaselPhodeoDisplayState,&struct
   __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444> >::CNode * &)const  */

CNode * __thiscall
ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__GetNode(CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
          *self,IUnknown **param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  IUnknown *pIVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pIVar1 = *param_1;
  *param_3 = (uint)pIVar1;
  *param_2 = (uint)pIVar1 % *(uint *)&self->field_0x8;
  if (*(int *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar2 = *(CNode **)(*(int *)self->pad_0x0 + *param_2 * 4);
    if (pCVar2 != (CNode *)0x0) {
      pCVar4 = (CNode *)0x0;
      do {
        pCVar3 = pCVar2;
        if ((*(uint *)(pCVar3 + 0xc) == *param_3) && (*(IUnknown **)pCVar3 == *param_1)) {
          *param_4 = pCVar4;
          return pCVar3;
        }
        pCVar2 = *(CNode **)(pCVar3 + 8);
        pCVar4 = pCVar3;
      } while (*(CNode **)(pCVar3 + 8) != (CNode *)0x0);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444::NewNode
// Address: 100285d8   Size: 171 bytes
// Mangled: ?NewNode@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@AAEPAVCNode@12@ABQBUIUnknown@@II@Z
// ==========================================================================
/* private: class ATL__CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL__CElementTraits<struct IUnknown const *>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::CNode * __thiscall ATL__CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL__CElementTraits<struct IUnknown const *>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::NewNode(struct IUnknown const * const &,unsigned int,unsigned int) */

CNode * __thiscall
ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__NewNode(CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
          *self,IUnknown **param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  IUnknown *pIVar2;
  CAtlPlex *pCVar3;
  uint uVar4;
  int iVar5;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar6;
  
  if (*(int *)((int)&self->field_0x8 + 4) != 0) goto LAB_10028625;
  pCVar3 = CAtlPlex__Create((CAtlPlex **)0x10,unaff_EDI,unaff_ESI);
  if (pCVar3 != (CAtlPlex *)0x0) goto LAB_10028605;
  lVar6 = -0x7ff8fff2;
  while( true ) {
    ATL__BaseAtlThrow(lVar6);
    pCVar3 = extraout_EDX;
LAB_10028605:
    iVar5 = *(int *)((int)&self->field_0x20 + 4);
    pCVar3 = pCVar3 + iVar5 * 0x10 + -0xc;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      *(undefined4 *)(pCVar3 + 8) = *(undefined4 *)((int)&self->field_0x8 + 4);
      *(CAtlPlex **)((int)&self->field_0x8 + 4) = pCVar3;
      pCVar3 = pCVar3 + -0x10;
    }
LAB_10028625:
    pCVar1 = *(CNode **)((int)&self->field_0x8 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar6 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)(pCVar1 + 8);
  pIVar2 = *param_1;
  *(undefined4 *)(pCVar1 + 4) = 0;
  *(IUnknown **)pCVar1 = pIVar2;
  *(uint *)(pCVar1 + 0xc) = param_3;
  iVar5 = *(int *)self->pad_0x0;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar5 + param_2 * 4);
  *(CNode **)(*(int *)self->pad_0x0 + param_2 * 4) = pCVar1;
  if ((*(uint *)&self->field_0x8 < *(uint *)(self->pad_0x0 + 4)) &&
     (*(int *)&self->field_0x20 == 0)) {
    uVar4 = CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__PickSize((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                        *)self,*(uint *)(self->pad_0x0 + 4));
    CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Rehash((CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
              *)self,uVar4);
  }
  return pCVar1;
}

// ==========================================================================
// ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444::FreeNode
// Address: 10028689   Size: 150 bytes
// Mangled: ?FreeNode@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL__CElementTraits<struct IUnknown const *>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::FreeNode(class ATL__CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL__CElementTraits<struct IUnknown const *>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::CNode *) */

void __thiscall
ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__FreeNode(CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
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
  CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&self->field_0x8 + 4);
  uVar1 = *(int *)(self->pad_0x0 + 4) - 1;
  *(CNode **)((int)&self->field_0x8 + 4) = param_1;
  *(uint *)(self->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&self->field_0x8 + 4)) && (*(int *)&self->field_0x20 == 0)) {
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
// ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444::UpdateRehashThresholds
// Address: 10028c66   Size: 84 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@PBUIUnknown@@V?$CComQIPtr@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@ATL@@V?$CElementTraits@PBUIUnknown@@@3@V?$CComQIPtrElementTraits@VIEaselPhodeoDisplayState@@$1?_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444@@3U__s_GUID@@B@3@@ATL@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<struct IUnknown const *,class ATL__CComQIPtr<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,class
   ATL__CElementTraits<struct IUnknown const *>,class ATL__CComQIPtrElementTraits<class
   IEaselPhodeoDisplayState,&struct __s_GUID const _GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>
   >::UpdateRehashThresholds(void) */

void __thiscall
ATL__CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__UpdateRehashThresholds(CAtlMap_IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
           *self)

{
  longlong lVar1;
  
  lVar1 = __ftol3();
  *(int *)&self->field_0x8 = (int)lVar1;
  lVar1 = __ftol3();
  *(uint *)((int)&self->field_0x8 + 4) = (uint)lVar1;
  if ((uint)lVar1 < 0x11) {
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  }
  return;
}


