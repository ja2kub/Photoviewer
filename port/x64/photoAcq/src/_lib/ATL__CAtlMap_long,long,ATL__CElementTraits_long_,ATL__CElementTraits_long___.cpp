// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<long,long,ATL__CElementTraits<long>,ATL__CElementTraits<long>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<long,long,ATL__CElementTraits<long>,ATL__CElementTraits<long>_>::InitHashTable
// Address: 18000aa40   Size: 150 bytes
// Mangled: ?InitHashTable@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QEAA_NI_N@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlMap<long,long,class ATL__CElementTraits__long,class
   ATL__CElementTraits__long >::InitHashTable(unsigned int,bool) __ptr64 */

bool __thiscall
ATL__CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__InitHashTable
          (CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *self,
          uint param_1,bool param_2)

{
  undefined1 auVar1[16];
  __uint64 _Var2;
  void *pvVar3;
  
  if (*(void **)self->pad_0x0 != (void *)0x0) {
    BasePrivate__Delete(*(void **)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  if (param_2) {
    GhidraSub((void *)&(auVar1), 8, 8) = 0;
    GhidraSub((void *)&(auVar1), 0, 8) = CONCAT44(0,param_1);
    _Var2 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      _Var2 = 0xffffffffffffffff;
    }
    pvVar3 = BasePrivate__New(_Var2,true);
    *(void **)self->pad_0x0 = pvVar3;
    if (*(void **)self->pad_0x0 == (void *)0x0) {
      return false;
    }
    memset(*(void **)self->pad_0x0,0,CONCAT44(0,param_1) * 8);
  }
  *(uint *)&self->field_0x10 = param_1;
  CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__UpdateRehashThresholds
            ((CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
              *)self);
  return true;
}

// ==========================================================================
// ATL__CAtlMap<long,long,ATL__CElementTraits<long>,ATL__CElementTraits<long>_>::PickSize
// Address: 18000b0a0   Size: 151 bytes
// Mangled: ?PickSize@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@AEBAI_K@Z
// ==========================================================================
/* private: unsigned int __cdecl ATL__CAtlMap<long,long,class ATL__CElementTraits__long,class
   ATL__CElementTraits__long >::PickSize(unsigned __int64)const __ptr64 */

uint __thiscall
ATL__CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__PickSize
          (CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *self,
          __uint64 param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint **ppuVar6;
  
  lVar4 = 0;
  fVar1 = (float)param_1 / *(float *)((longlong)&self->field_0x10 + 4);
  if ((9.223372e+18 <= fVar1) && (fVar1 = fVar1 - 9.223372e+18, fVar1 < 9.223372e+18)) {
    lVar4 = -0x8000000000000000;
  }
  uVar5 = (longlong)fVar1 + lVar4;
  iVar2 = 0;
  if (uVar5 < 0x100000000) {
    if ((uint)uVar5 < 0x12) goto LAB_18000b12a;
  }
  else {
    uVar5 = 0xffffffff;
  }
  ppuVar6 = &Gh_h1e01964b____l2__s_anPrimes;
  do {
    iVar2 = iVar2 + 1;
    ppuVar6 = (uint **)((longlong)ppuVar6 + 4);
  } while (*(uint *)ppuVar6 < (uint)uVar5);
LAB_18000b12a:
  uVar3 = *(uint *)((longlong)
                    &Gh_h1e01964b____l2__s_anPrimes + (longlong)iVar2 * 4);
  if (uVar3 == 0xffffffff) {
    uVar3 = (uint)uVar5;
  }
  return uVar3;
}

// ==========================================================================
// ATL__CAtlMap<long,long,ATL__CElementTraits<long>,ATL__CElementTraits<long>_>::NewNode
// Address: 180047908   Size: 257 bytes
// Mangled: ?NewNode@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@AEAAPEAVCNode@12@JII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<long,long,class ATL__CElementTraits__long,class
   ATL__CElementTraits__long >::CNode * __ptr64 __cdecl ATL__CAtlMap<long,long,class
   ATL__CElementTraits__long,class ATL__CElementTraits__long >::NewNode(long,unsigned int,unsigned
   int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__NewNode
          (CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *self,
          long param_1,uint param_2,uint param_3)

{
}

// ==========================================================================
// ATL__CAtlMap<long,long,ATL__CElementTraits<long>,ATL__CElementTraits<long>_>::~CAtlMap<long,long,ATL__CElementTraits<long>,ATL__CElementTraits<long>_>
// Address: 180071988   Size: 5 bytes
// Mangled: ??1?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<long,long,class ATL__CElementTraits__long,class
   ATL__CElementTraits__long >::~CAtlMap<long,long,class ATL__CElementTraits__long,class
   ATL__CElementTraits__long >(void) __ptr64 */

void __thiscall
ATL__CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__dtor_CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long
          (CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *self)

{
  CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)self);
  return;
}

// ==========================================================================
// ATL__CAtlMap<long,long,ATL__CElementTraits<long>,ATL__CElementTraits<long>_>::RemoveKey
// Address: 18007262c   Size: 76 bytes
// Mangled: ?RemoveKey@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QEAA_NJ@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlMap<long,long,class ATL__CElementTraits__long,class
   ATL__CElementTraits__long >::RemoveKey(long) __ptr64 */

bool __thiscall
ATL__CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__RemoveKey
          (CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *self,
          long param_1)

{
  CNode *pCVar1;
  uint local_res18 [2];
  uint local_res20 [2];
  CNode *local_18 [2];
  
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_18[0] = (CNode *)0x0;
  pCVar1 = CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                    *)self,param_1,local_res20,local_res18,local_18);
  if (pCVar1 != (CNode *)0x0) {
    CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveNode((CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                  *)self,(CNode *)pCVar1,(CNode *)local_18[0]);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<long,long,ATL__CElementTraits<long>,ATL__CElementTraits<long>_>::SetAt
// Address: 18007273c   Size: 148 bytes
// Mangled: ?SetAt@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QEAAPEAU__POSITION@@JJ@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<long,long,class
   ATL__CElementTraits__long,class ATL__CElementTraits__long >::SetAt(long,long) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__SetAt
          (CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *self,
          long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  __POSITION *p_Var3;
  uint local_res18 [2];
  ulonglong local_res20;
  CNode *local_18 [2];
  
  local_res20 = local_res20 & 0xffffffff00000000;
  local_res18[0] = 0;
  p_Var3 = (__POSITION *)
           CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__GetNode((CAtlMap__int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
                    *)self,param_1,(uint *)&local_res20,local_res18,local_18);
  if (p_Var3 == (__POSITION *)0x0) {
    if (*(longlong *)self->pad_0x0 == 0) {
      bVar2 = InitHashTable(self,*(uint *)&self->field_0x10,true);
      if (!bVar2) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var3 = (__POSITION *)(*pcVar1)();
        return p_Var3;
      }
    }
    p_Var3 = (__POSITION *)NewNode(self,param_1,(uint)local_res20,local_res18[0]);
    *(undefined4 *)(p_Var3 + 4) = 0;
  }
  else {
    *(undefined4 *)(p_Var3 + 4) = 0;
  }
  return p_Var3;
}

