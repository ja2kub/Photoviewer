// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<int,unsigned_char,ATL__CElementTraits<int>,ATL__CElementTraits<unsigned_char>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<int,unsigned_char,ATL__CElementTraits<int>,ATL__CElementTraits<unsigned_char>_>::CAtlMap<int,unsigned_char,ATL__CElementTraits<int>,ATL__CElementTraits<unsigned_char>_>
// Address: 18000c9ec   Size: 85 bytes
// Mangled: ??0?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@QEAA@IMMMI@Z
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<int,unsigned char,class ATL__CElementTraits__int,class
   ATL__CElementTraits__unsignedchar >::CAtlMap<int,unsigned char,class
   ATL__CElementTraits__int,class ATL__CElementTraits__unsignedchar >(unsigned
   int,float,float,float,unsigned int) __ptr64 */

CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char * __thiscall
ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
          (CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
           *self,uint param_1,float param_2,float param_3,float param_4,uint param_5)

{
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x10 = 0x11;
  self->field_0x20 = 0xffffffff;
  self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((longlong)&self->field_0x30 + 4) = 10;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  *(float *)((longlong)&self->field_0x10 + 4) = param_2;
  *(float *)&self->field_0x18 = param_3;
  *(float *)((longlong)&self->field_0x18 + 4) = param_4;
  CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__UpdateRehashThresholds
            ((CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
              *)self);
  return self;
}

// ==========================================================================
// ATL__CAtlMap<int,unsigned_char,ATL__CElementTraits<int>,ATL__CElementTraits<unsigned_char>_>::FreeNode
// Address: 180047584   Size: 104 bytes
// Mangled: ?FreeNode@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<int,unsigned char,class ATL__CElementTraits__int,class
   ATL__CElementTraits__unsignedchar >::FreeNode(class ATL__CAtlMap<int,unsigned char,class
   ATL__CElementTraits__int,class ATL__CElementTraits__unsignedchar >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__FreeNode(CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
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
  *(undefined8 *)(param_1 + 8) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if (((uVar3 < *(ulonglong *)((char *)&self->field_0x28))) && (*(int *)&self->field_0x30 == 0)) {
    uVar2 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__PickSize
                      ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                       self,uVar3);
    Rehash(self,uVar2);
  }
  if (self->field_0x8 == 0) {
    CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__FreePlexes((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                  *)self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<int,unsigned_char,ATL__CElementTraits<int>,ATL__CElementTraits<unsigned_char>_>::GetNode
// Address: 180047610   Size: 109 bytes
// Mangled: ?GetNode@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<int,unsigned char,class ATL__CElementTraits__int,class
   ATL__CElementTraits__unsignedchar >::CNode * __ptr64 __cdecl ATL__CAtlMap<int,unsigned
   char,class ATL__CElementTraits__int,class ATL__CElementTraits__unsignedchar
   >::GetNode(int,unsigned int & __ptr64,unsigned int & __ptr64,class ATL__CAtlMap<int,unsigned
   char,class ATL__CElementTraits__int,class ATL__CElementTraits__unsignedchar >::CNode * __ptr64 &
   __ptr64)const __ptr64 */

CNode * __thiscall
ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode(CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
        *self,int param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  *param_3 = param_1;
  *param_2 = (uint)param_1 % *(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar3 = (CNode *)0x0;
    while (pCVar2 = pCVar1, pCVar2 != (CNode *)0x0) {
      if ((*(uint *)(pCVar2 + 0x10) == *param_3) && (*(int *)pCVar2 == param_1)) {
        *param_4 = pCVar3;
        return pCVar2;
      }
      pCVar3 = pCVar2;
      pCVar1 = *(CNode **)(pCVar2 + 8);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<int,unsigned_char,ATL__CElementTraits<int>,ATL__CElementTraits<unsigned_char>_>::Rehash
// Address: 180047a10   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<int,unsigned char,class ATL__CElementTraits__int,class
   ATL__CElementTraits__unsignedchar >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__Rehash
          (CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
           *self,uint param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined1 auVar5[16];
  longlong lVar6;
  __uint64 _Var7;
  void *_Dst;
  uint uVar8;
  ulonglong uVar9;
  
  if (param_1 == 0) {
    param_1 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__PickSize
                        ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                         self,self->field_0x8);
  }
  puVar1 = &self->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)self->pad_0x0 == 0) {
      CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__InitHashTable
                ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)self,
                 param_1,false);
    }
    else {
      GhidraSub((void *)&(auVar5), 8, 8) = 0;
      GhidraSub((void *)&(auVar5), 0, 8) = CONCAT44(0,param_1);
      _Var7 = SUB168(ZEXT816(8) * auVar5,0);
      if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      _Dst = BasePrivate__New(_Var7,true);
      if (_Dst == (void *)0x0) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      memset(_Dst,0,CONCAT44(0,param_1) * 8);
      uVar9 = 0;
      if (*(int *)puVar1 != 0) {
        do {
          lVar6 = *(longlong *)(*(longlong *)self->pad_0x0 + uVar9 * 8);
          while (lVar6 != 0) {
            lVar2 = *(longlong *)(lVar6 + 8);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x10) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 8) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
            *(longlong *)((longlong)_Dst + uVar3 * 8) = lVar6;
            lVar6 = lVar2;
          }
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < *(uint *)puVar1);
      }
      BasePrivate__Delete(*(void **)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
      *(uint *)&self->field_0x10 = param_1;
      CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__UpdateRehashThresholds
                ((CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                  *)self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<int,unsigned_char,ATL__CElementTraits<int>,ATL__CElementTraits<unsigned_char>_>::SetAt
// Address: 18005e620   Size: 148 bytes
// Mangled: ?SetAt@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@QEAAPEAU__POSITION@@HE@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<int,unsigned char,class
   ATL__CElementTraits__int,class ATL__CElementTraits__unsignedchar >::SetAt(int,unsigned char)
   __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__SetAt
          (CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
           *self,int param_1,uchar param_2)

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
    p_Var3 = (__POSITION *)
             CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__NewNode
                       ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                        self,param_1,(uint)local_res20,local_res18[0]);
    *(CNode *)(p_Var3 + 4) = GhidraCast<CNode>(0x1);
  }
  else {
    *(CNode *)(p_Var3 + 4) = GhidraCast<CNode>(0x1);
  }
  return p_Var3;
}

