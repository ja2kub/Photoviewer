// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>::~CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>
// Address: 18002eeb8   Size: 5 bytes
// Mangled: ??1?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<class Base__String,int,class ATL__CStringElementTraitsI<class
   Base__String,class ATL__CDefaultCharTraits__unsignedshort >,class ATL__CElementTraits__int
   >::~CAtlMap<class Base__String,int,class ATL__CStringElementTraitsI<class Base__String,class
   ATL__CDefaultCharTraits__unsignedshort >,class ATL__CElementTraits__int >(void) __ptr64 */

void __thiscall
ATL__CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__dtor_CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
          (CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
           *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// ATL__CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>::FreeNode
// Address: 180031154   Size: 131 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<class Base__String,int,class ATL__CStringElementTraitsI<class
   Base__String,class ATL__CDefaultCharTraits__unsignedshort >,class ATL__CElementTraits__int
   >::FreeNode(class ATL__CAtlMap<class Base__String,int,class ATL__CStringElementTraitsI<class
   Base__String,class ATL__CDefaultCharTraits__unsignedshort >,class ATL__CElementTraits__int
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__FreeNode(CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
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
  CStringData__Release((CStringData *)(*(longlong *)param_1 + -0x18));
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
// ATL__CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>::GetNext
// Address: 1800315ac   Size: 64 bytes
// Mangled: ?GetNext@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEAAPEAVCPair@12@AEAPEAU__POSITION@@@Z
// ==========================================================================
/* public: class ATL__CAtlMap<class Base__String,int,class ATL__CStringElementTraitsI<class
   Base__String,class ATL__CDefaultCharTraits__unsignedshort >,class ATL__CElementTraits__int
   >::CPair * __ptr64 __cdecl ATL__CAtlMap<class Base__String,int,class
   ATL__CStringElementTraitsI<class Base__String,class ATL__CDefaultCharTraits__unsignedshort
   >,class ATL__CElementTraits__int >::GetNext(struct __POSITION * __ptr64 & __ptr64) __ptr64 */

CPair * __thiscall
ATL__CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__GetNext(CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
          *self,__POSITION **param_1)

{
  CPair *pCVar1;
  __POSITION *p_Var2;
  uint uVar3;
  ulonglong uVar4;
  
  pCVar1 = (CPair *)*param_1;
  p_Var2 = (__POSITION *)0x0;
  if ((pCVar1 != (CPair *)0x0) &&
     (p_Var2 = *(__POSITION **)(pCVar1 + 0x10), p_Var2 == (__POSITION *)0x0)) {
    uVar4 = (ulonglong)*(uint *)(pCVar1 + 0x18) % (ulonglong)*(uint *)&self->field_0x10;
    do {
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
      p_Var2 = (__POSITION *)0x0;
      if (*(uint *)&self->field_0x10 <= uVar3) break;
      p_Var2 = *(__POSITION **)(*(longlong *)self->pad_0x0 + uVar4 * 8);
    } while (p_Var2 == (__POSITION *)0x0);
  }
  *param_1 = p_Var2;
  return pCVar1;
}

// ==========================================================================
// ATL__CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>::GetNode
// Address: 1800315f4   Size: 242 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@AEBAPEAVCNode@12@PEBGAEAI1AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<class Base__String,int,class ATL__CStringElementTraitsI<class
   Base__String,class ATL__CDefaultCharTraits__unsignedshort >,class ATL__CElementTraits__int
   >::CNode * __ptr64 __cdecl ATL__CAtlMap<class Base__String,int,class
   ATL__CStringElementTraitsI<class Base__String,class ATL__CDefaultCharTraits__unsignedshort
   >,class ATL__CElementTraits__int >::GetNode(unsigned short const * __ptr64,unsigned int &
   __ptr64,unsigned int & __ptr64,class ATL__CAtlMap<class Base__String,int,class
   ATL__CStringElementTraitsI<class Base__String,class ATL__CDefaultCharTraits__unsignedshort
   >,class ATL__CElementTraits__int >::CNode * __ptr64 & __ptr64)const __ptr64 */

CNode * __thiscall
ATL__CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__GetNode(CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
          *self,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  uint uVar6;
  CNode *pCVar7;
  ushort *puVar8;
  
  uVar6 = 0;
  if (param_1 == (ushort *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar4 = (CNode *)(*pcVar1)();
    return pCVar4;
  }
  uVar2 = *param_1;
  puVar8 = param_1;
  while (uVar2 != 0) {
    uVar2 = _o_towupper(uVar2);
    uVar6 = uVar6 * 0x21 + (uint)uVar2;
    puVar8 = puVar8 + 1;
    uVar2 = *puVar8;
  }
  *param_3 = uVar6;
  *param_2 = uVar6 % *(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar4 = *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar7 = (CNode *)0x0;
    while (pCVar5 = pCVar4, pCVar5 != (CNode *)0x0) {
      if ((*(uint *)(pCVar5 + 0x18) == *param_3) &&
         (iVar3 = _o__wcsicmp(*(undefined8 *)pCVar5,param_1), iVar3 == 0)) {
        *param_4 = pCVar7;
        return pCVar5;
      }
      pCVar7 = pCVar5;
      pCVar4 = *(CNode **)(pCVar5 + 0x10);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>::Lookup
// Address: 1800326c0   Size: 60 bytes
// Mangled: ?Lookup@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEBA_NPEBGAEAH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlMap<class Base__String,int,class ATL__CStringElementTraitsI<class
   Base__String,class ATL__CDefaultCharTraits__unsignedshort >,class ATL__CElementTraits__int
   >::Lookup(unsigned short const * __ptr64,int & __ptr64)const __ptr64 */

bool __thiscall
ATL__CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__Lookup(CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
         *self,ushort *param_1,int *param_2)

{
  CNode *pCVar1;
  uint local_res20 [2];
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20[0] = 0;
  pCVar1 = GetNode(self,param_1,local_18,local_res20,&local_10);
  if (pCVar1 != (CNode *)0x0) {
    *param_2 = *(int *)(pCVar1 + 8);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>::NewNode
// Address: 180032b68   Size: 263 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@AEAAPEAVCNode@12@PEBGII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<class Base__String,int,class ATL__CStringElementTraitsI<class
   Base__String,class ATL__CDefaultCharTraits__unsignedshort >,class ATL__CElementTraits__int
   >::CNode * __ptr64 __cdecl ATL__CAtlMap<class Base__String,int,class
   ATL__CStringElementTraitsI<class Base__String,class ATL__CDefaultCharTraits__unsignedshort
   >,class ATL__CElementTraits__int >::NewNode(unsigned short const * __ptr64,unsigned int,unsigned
   int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__NewNode(CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
          *self,ushort *param_1,uint param_2,uint param_3)

{
}

// ==========================================================================
// ATL__CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>::RemoveAll
// Address: 180033334   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<class Base__String,int,class ATL__CStringElementTraitsI<class
   Base__String,class ATL__CDefaultCharTraits__unsignedshort >,class ATL__CElementTraits__int
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__RemoveAll(CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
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
// ATL__CAtlMap<Base__String,int,ATL__CStringElementTraitsI<Base__String,ATL__CDefaultCharTraits<unsigned_short>_>,ATL__CElementTraits<int>_>::SetAt
// Address: 1800338e0   Size: 156 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@HV?$CStringElementTraitsI@VString@Base@@V?$CDefaultCharTraits@G@ATL@@@ATL@@V?$CElementTraits@H@4@@ATL@@QEAAPEAU__POSITION@@PEBGH@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<class Base__String,int,class
   ATL__CStringElementTraitsI<class Base__String,class ATL__CDefaultCharTraits__unsignedshort
   >,class ATL__CElementTraits__int >::SetAt(unsigned short const * __ptr64,int) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int__SetAt(CAtlMap__Base_String_int_ATL_CStringElementTraitsI_Base_String_ATL_CDefaultCharTraits_unsigned_short_ATL_CElementTraits_int
        *self,ushort *param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  __POSITION *p_Var3;
  uint local_res18 [2];
  ulonglong local_res20;
  CNode *local_18 [2];
  
  local_res20 = local_res20 & 0xffffffff00000000;
  local_res18[0] = 0;
  p_Var3 = (__POSITION *)GetNode(self,param_1,(uint *)&local_res20,local_res18,local_18);
  if (p_Var3 == (__POSITION *)0x0) {
    if (*(longlong *)self->pad_0x0 == 0) {
      bVar2 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__InitHashTable
                        ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                         self,*(uint *)&self->field_0x10,true);
      if (!bVar2) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var3 = (__POSITION *)(*pcVar1)();
        return p_Var3;
      }
    }
    p_Var3 = (__POSITION *)NewNode(self,param_1,(uint)local_res20,local_res18[0]);
    *(undefined4 *)(p_Var3 + 8) = 1;
  }
  else {
    *(undefined4 *)(p_Var3 + 8) = 1;
  }
  return p_Var3;
}

