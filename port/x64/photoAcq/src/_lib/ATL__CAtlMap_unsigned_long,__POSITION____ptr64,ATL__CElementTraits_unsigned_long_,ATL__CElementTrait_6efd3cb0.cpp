// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<unsigned_long,::POSITION*::_ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<::POSITION*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<unsigned_long,__POSITION*___ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION*___ptr64>_>::~CAtlMap<unsigned_long,__POSITION*___ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION*___ptr64>_>
// Address: 18000792c   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::~CAtlMap<unsigned long,struct __POSITION * __ptr64,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__struct_POSITION_ptr64 >(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__dtor_CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
          (CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
           *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,__POSITION*___ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION*___ptr64>_>::FreeNode
// Address: 180008b34   Size: 104 bytes
// Mangled: ?FreeNode@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::FreeNode(class ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__FreeNode(CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
           *self,CNode *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined8 *)(param_1 + 0x10) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if (((uVar3 < *(ulonglong *)((char *)&self->field_0x28))) && (*(int *)&self->field_0x30 == 0)) {
    uVar2 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__PickSize
                      ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                       self,uVar3);
    CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__Rehash((CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)self,uVar2);
  }
  if (self->field_0x8 == 0) {
    CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__FreePlexes((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                  *)self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,__POSITION*___ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION*___ptr64>_>::RemoveAll
// Address: 18000ba58   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__RemoveAll(CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
            *self)

{
  CNode *pCVar1;
  CNode *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + 1;
  if ((*(longlong *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x10 != 0)) {
    do {
      pCVar2 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar4 * 8);
      while (pCVar2 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar2 + 0x10);
        FreeNode(self,pCVar2);
        pCVar2 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((uVar3 < *(uint *)((char *)&self->field_0x10)));
  }
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  if (*(int *)&self->field_0x30 == 0) {
    uVar3 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__PickSize
                      ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                       self,0);
    CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__InitHashTable
              ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)self,uVar3
               ,false);
  }
  CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__FreePlexes((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                *)self);
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,__POSITION*___ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION*___ptr64>_>::GetNode
// Address: 18000e8c4   Size: 109 bytes
// Mangled: ?GetNode@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::CNode * __ptr64 __cdecl ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__struct_POSITION_ptr64 >::CNode * __ptr64 & __ptr64)const
   __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__GetNode(CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
          *self,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  *param_3 = param_1;
  *param_2 = param_1 % *(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar3 = (CNode *)0x0;
    while (pCVar2 = pCVar1, pCVar2 != (CNode *)0x0) {
      if ((*(uint *)(pCVar2 + 0x18) == *param_3) && (*(ulong *)pCVar2 == param_1)) {
        *param_4 = pCVar3;
        return pCVar2;
      }
      pCVar3 = pCVar2;
      pCVar1 = *(CNode **)(pCVar2 + 0x10);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,__POSITION*___ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION*___ptr64>_>::NewNode
// Address: 18000ef4c   Size: 255 bytes
// Mangled: ?NewNode@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::CNode * __ptr64 __cdecl ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__NewNode(CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
          *self,ulong param_1,uint param_2,uint param_3)

{
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,__POSITION*___ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION*___ptr64>_>::RemoveKey
// Address: 18000fb84   Size: 76 bytes
// Mangled: ?RemoveKey@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@QEAA_NK@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::RemoveKey(unsigned long) __ptr64 */

bool __thiscall
ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__RemoveKey(CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
            *self,ulong param_1)

{
  CNode *pCVar1;
  uint local_res18 [2];
  uint local_res20 [2];
  CNode *local_18 [2];
  
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_18[0] = (CNode *)0x0;
  pCVar1 = GetNode(self,param_1,local_res20,local_res18,local_18);
  if (pCVar1 != (CNode *)0x0) {
    RemoveNode(self,pCVar1,local_18[0]);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,__POSITION*___ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION*___ptr64>_>::RemoveNode
// Address: 18000fbd8   Size: 83 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@AEAAXPEAVCNode@12@0@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::RemoveNode(class ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::CNode * __ptr64,class ATL__CAtlMap<unsigned long,struct __POSITION * __ptr64,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__struct_POSITION_ptr64
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__RemoveNode(CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
             *self,CNode *param_1,CNode *param_2)

{
  code *pcVar1;
  
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined8 *)
     (*(longlong *)self->pad_0x0 +
     ((ulonglong)*(uint *)(param_1 + 0x18) % (ulonglong)*(uint *)&self->field_0x10) * 8) =
         *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  }
  FreeNode(self,param_1);
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,__POSITION*___ptr64,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<__POSITION*___ptr64>_>::SetAt
// Address: 18000ff94   Size: 171 bytes
// Mangled: ?SetAt@?$CAtlMap@KPEAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PEAU__POSITION@@@3@@ATL@@QEAAPEAU__POSITION@@KAEBQEAU3@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<unsigned long,struct __POSITION *
   __ptr64,class ATL__CElementTraits__unsignedlong,class ATL__CElementTraits<struct __POSITION *
   __ptr64> >::SetAt(unsigned long,struct __POSITION * __ptr64 const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__SetAt(CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
        *self,ulong param_1,__POSITION **param_2)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  __POSITION *p_Var4;
  ulonglong local_res20;
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20 = local_res20 & 0xffffffff00000000;
  pCVar3 = GetNode(self,param_1,local_18,(uint *)&local_res20,&local_10);
  if (pCVar3 == (CNode *)0x0) {
    if (*(longlong *)self->pad_0x0 == 0) {
      bVar2 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__InitHashTable
                        ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                         self,*(uint *)&self->field_0x10,true);
      if (!bVar2) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var4 = (__POSITION *)(*pcVar1)();
        return p_Var4;
      }
    }
    pCVar3 = NewNode(self,param_1,local_18[0],(uint)local_res20);
    *(__POSITION **)(pCVar3 + 8) = *param_2;
  }
  else {
    *(__POSITION **)(pCVar3 + 8) = *param_2;
  }
  return (__POSITION *)pCVar3;
}

