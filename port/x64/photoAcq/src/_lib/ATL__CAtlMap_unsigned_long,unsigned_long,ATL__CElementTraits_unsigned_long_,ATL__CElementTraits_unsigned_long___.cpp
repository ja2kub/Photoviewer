// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<unsigned_long,unsigned_long,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<unsigned_long,unsigned_long,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<unsigned_long>_>::CreateNode
// Address: 1800472ac   Size: 106 bytes
// Mangled: ?CreateNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__unsignedlong >::CNode * __ptr64 __cdecl ATL__CAtlMap<unsigned
   long,unsigned long,class ATL__CElementTraits__unsignedlong,class ATL__CElementTraits<unsigned
   long> >::CreateNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__CreateNode(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
             *self,ulong param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  if (*(longlong *)self->pad_0x0 == 0) {
    bVar2 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__InitHashTable
                      ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                       self,*(uint *)&self->field_0x10,true);
    if (!bVar2) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
  }
  pCVar4 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__NewNode
                     ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                      self,param_1,param_2,param_3);
  return (CNode *)pCVar4;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,unsigned_long,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<unsigned_long>_>::Lookup
// Address: 1800478c4   Size: 60 bytes
// Mangled: ?Lookup@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEBA_NKAEAK@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__unsignedlong >::Lookup(unsigned long,unsigned long &
   __ptr64)const __ptr64 */

bool __thiscall
ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Lookup(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
         *self,ulong param_1,ulong *param_2)

{
  CNode *pCVar1;
  uint local_res20 [2];
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20[0] = 0;
  pCVar1 = CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                    *)self,param_1,local_18,local_res20,&local_10);
  if (pCVar1 != (CNode *)0x0) {
    *param_2 = *(ulong *)(pCVar1 + 4);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,unsigned_long,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<unsigned_long>_>::RemoveAll
// Address: 180047b50   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__unsignedlong >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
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
        pCVar1 = *(CNode **)(pCVar2 + 8);
        CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__FreeNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                  *)self,pCVar2);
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
// ATL__CAtlMap<unsigned_long,unsigned_long,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<unsigned_long>_>::RemoveNode
// Address: 180047bf0   Size: 83 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAXPEAVCNode@12@0@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__unsignedlong >::RemoveNode(class ATL__CAtlMap<unsigned
   long,unsigned long,class ATL__CElementTraits__unsignedlong,class ATL__CElementTraits<unsigned
   long> >::CNode * __ptr64,class ATL__CAtlMap<unsigned long,unsigned long,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__unsignedlong >::CNode * __ptr64)
   __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveNode(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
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
     ((ulonglong)*(uint *)(param_1 + 0x10) % (ulonglong)*(uint *)&self->field_0x10) * 8) =
         *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
  }
  CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__FreeNode
            ((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
              *)self,(CNode *)param_1);
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,unsigned_long,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<unsigned_long>_>::SetAt
// Address: 180047c4c   Size: 113 bytes
// Mangled: ?SetAt@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAPEAU__POSITION@@KK@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<unsigned long,unsigned long,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__unsignedlong >::SetAt(unsigned
   long,unsigned long) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
        *self,ulong param_1,ulong param_2)

{
  __POSITION *p_Var1;
  ulonglong local_res20;
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20 = local_res20 & 0xffffffff00000000;
  p_Var1 = (__POSITION *)
           CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                    *)self,param_1,local_18,(uint *)&local_res20,&local_10);
  if (p_Var1 == (__POSITION *)0x0) {
    p_Var1 = (__POSITION *)CreateNode(self,param_1,local_18[0],(uint)local_res20);
    *(ulong *)(p_Var1 + 4) = param_2;
  }
  else {
    *(ulong *)(p_Var1 + 4) = param_2;
  }
  return p_Var1;
}

