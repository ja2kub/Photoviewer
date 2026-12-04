// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CAtlMap<Sqm__SqmSession__StreamTimerMapKey,Sqm__SqmSession__StreamTimerMapValue,Sqm__SqmSession__StreamTimerMapKeyTraits,CElementTraits<Sqm__SqmSession__StreamTimerMapValue>_>
#include "../../types.h"

// ==========================================================================
// CAtlMap<Sqm__SqmSession__StreamTimerMapKey,Sqm__SqmSession__StreamTimerMapValue,Sqm__SqmSession__StreamTimerMapKeyTraits,CElementTraits<Sqm__SqmSession__StreamTimerMapValue>_>::~CAtlMap<Sqm__SqmSession__StreamTimerMapKey,Sqm__SqmSession__StreamTimerMapValue,Sqm__SqmSession__StreamTimerMapKeyTraits,CElementTraits<Sqm__SqmSession__StreamTimerMapValue>_>
// Address: 1800030b0   Size: 5 bytes
// Mangled: ??1?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::~CAtlMap<struct
   Sqm__SqmSession__StreamTimerMapKey,struct Sqm__SqmSession__StreamTimerMapValue,class
   Sqm__SqmSession__StreamTimerMapKeyTraits,class CElementTraits<struct
   Sqm__SqmSession__StreamTimerMapValue> >(void) __ptr64 */

void __thiscall
CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__dtor_CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
          (CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
           *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// CAtlMap<Sqm__SqmSession__StreamTimerMapKey,Sqm__SqmSession__StreamTimerMapValue,Sqm__SqmSession__StreamTimerMapKeyTraits,CElementTraits<Sqm__SqmSession__StreamTimerMapValue>_>::FreeNode
// Address: 180004648   Size: 152 bytes
// Mangled: ?FreeNode@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::FreeNode(class
   CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::CNode * __ptr64) __ptr64 */

void __thiscall
CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__FreeNode(CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
           *self,CNode *param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__dtor_CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
            ((CAtlArray__Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
              *)(param_1 + 0x28));
  *(undefined8 *)(param_1 + 0x48) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if ((uVar3__ulonglong_selffield_0x28) && (*(int *)&self->field_0x30 == 0)) {
    uVar1 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__PickSize((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,uVar3);
    Rehash(self,uVar1);
  }
  if (self->field_0x8 == 0) {
    self->field_0x40 = 0;
    plVar2 = (longlong *)self->field_0x38;
    if (plVar2 != (longlong *)0x0) {
      do {
        plVar2 = (longlong *)*plVar2;
        _o_free();
      } while (plVar2 != (longlong *)0x0);
      self->field_0x38 = 0;
    }
  }
  return;
}

// ==========================================================================
// CAtlMap<Sqm__SqmSession__StreamTimerMapKey,Sqm__SqmSession__StreamTimerMapValue,Sqm__SqmSession__StreamTimerMapKeyTraits,CElementTraits<Sqm__SqmSession__StreamTimerMapValue>_>::GetNode
// Address: 180004820   Size: 107 bytes
// Mangled: ?GetNode@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@AEBAPEAVCNode@12@AEBUStreamTimerMapKey@SqmSession@Sqm@@AEAI1AEAPEAV312@@Z
// ==========================================================================
/* private: class CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::CNode * __ptr64 __cdecl
   CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::GetNode(struct
   Sqm__SqmSession__StreamTimerMapKey const & __ptr64,unsigned int & __ptr64,unsigned int &
   __ptr64,class CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::CNode * __ptr64 &
   __ptr64)const __ptr64 */

CNode * __thiscall
CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__GetNode(CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
          *self,StreamTimerMapKey *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  CNode *pCVar4;
  ulonglong uVar5;
  CNode *pCVar6;
  CNode *pCVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)param_1;
  uVar8 = ((uint)*(ushort *)(param_1 + 6) | uVar1 << 0x10) ^ uVar2;
  *param_3 = uVar8;
  uVar5 = (ulonglong)uVar8 % (ulonglong)*(uint *)&self->field_0x10;
  lVar3 = *(longlong *)self->pad_0x0;
  *param_2 = (uint)uVar5;
  if (lVar3 != 0) {
    pCVar4 = *(CNode **)(lVar3 + uVar5 * 8);
    *param_4 = (CNode *)0x0;
    pCVar7 = (CNode *)0x0;
    while (pCVar6 = pCVar4, pCVar6 != (CNode *)0x0) {
      if (((*(uint *)(pCVar6 + 0x50) == uVar8) && (*(uint *)pCVar6 == uVar2)) &&
         (*(uint *)(pCVar6 + 4) == uVar1)) {
        *param_4 = pCVar7;
        return pCVar6;
      }
      pCVar7 = pCVar6;
      pCVar4 = *(CNode **)(pCVar6 + 0x48);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// CAtlMap<Sqm__SqmSession__StreamTimerMapKey,Sqm__SqmSession__StreamTimerMapValue,Sqm__SqmSession__StreamTimerMapKeyTraits,CElementTraits<Sqm__SqmSession__StreamTimerMapValue>_>::InitHashTable
// Address: 180004a2c   Size: 143 bytes
// Mangled: ?InitHashTable@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@QEAA_NI_N@Z
// ==========================================================================
/* public: bool __cdecl CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::InitHashTable(unsigned
   int,bool) __ptr64 */

bool __thiscall
CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__InitHashTable(CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
                *self,uint param_1,bool param_2)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  void *pvVar3;
  
  if (*(longlong *)self->pad_0x0 != 0) {
    _o_free();
    *(undefined8 *)self->pad_0x0 = 0;
  }
  if (param_2) {
    GhidraSub(&(auVar1), 8, 8) = 0;
    GhidraSub(&(auVar1), 0, 8) = CONCAT44(0,param_1);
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
  CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__UpdateRehashThresholds
            ((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
              *)self);
  return true;
}

// ==========================================================================
// CAtlMap<Sqm__SqmSession__StreamTimerMapKey,Sqm__SqmSession__StreamTimerMapValue,Sqm__SqmSession__StreamTimerMapKeyTraits,CElementTraits<Sqm__SqmSession__StreamTimerMapValue>_>::NewNode
// Address: 1800052c4   Size: 388 bytes
// Mangled: ?NewNode@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBUStreamTimerMapKey@SqmSession@Sqm@@II@Z
// ==========================================================================
/* private: class CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::CNode * __ptr64 __cdecl
   CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::NewNode(struct
   Sqm__SqmSession__StreamTimerMapKey const & __ptr64,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__NewNode(CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
          *self,StreamTimerMapKey *param_1,uint param_2,uint param_3)

{
  LARGE_INTEGER *lpFrequency;
  CNode *pCVar1;
  BOOL BVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  StreamTimerMapKey *pSVar6;
  uint uVar7;
  
  if (self->field_0x40 == 0) {
    uVar4 = (ulonglong)*(uint *)((longlong)&self->field_0x30 + 4);
    lVar5 = 0;
    pSVar6 = param_1;
    if (uVar4 != 0) {
      pSVar6 = (StreamTimerMapKey *)(0xffffffffffffffff % uVar4);
      if (0xffffffffffffffff / uVar4 < 0x58) goto LAB_180005431;
      lVar5 = uVar4 * 0x58;
    }
    puVar3 = (undefined8 *)_o_malloc(lVar5 + 8,pSVar6);
    if (puVar3 == (undefined8 *)0x0) {
LAB_180005431:
                    /* WARNING: Subroutine does not return */
      BaseAtlThrow(-0x7ff8fff2);
    }
    *puVar3 = self->field_0x38;
    self->field_0x38 = puVar3;
    uVar7 = *(int *)((longlong)&self->field_0x30 + 4) - 1;
    uVar4 = (ulonglong)uVar7;
    puVar3 = puVar3 + uVar4 * 0xb + 1;
    while (-1 < (int)uVar7) {
      puVar3[9] = self->field_0x40;
      self->field_0x40 = puVar3;
      puVar3 = puVar3 + -0xb;
      uVar7 = (int)uVar4 - 1;
      uVar4 = (ulonglong)uVar7;
    }
  }
  pCVar1 = (CNode *)self->field_0x40;
  if (pCVar1 == (CNode *)0x0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  self->field_0x40 = *(undefined8 *)(pCVar1 + 0x48);
  *(undefined8 *)pCVar1 = *(undefined8 *)param_1;
  lpFrequency = (LARGE_INTEGER *)(pCVar1 + 8);
  lpFrequency->QuadPart = 0;
  *(undefined8 *)(pCVar1 + 0x10) = 0;
  *(undefined8 *)(pCVar1 + 0x18) = 0;
  *(undefined8 *)(pCVar1 + 0x20) = 0;
  BVar2 = QueryPerformanceFrequency(lpFrequency);
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrowLastError();
  }
  if (lpFrequency->QuadPart < 1) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7fffbffb);
  }
  *(undefined8 *)(pCVar1 + 0x28) = 0;
  *(undefined8 *)(pCVar1 + 0x30) = 0;
  *(undefined8 *)(pCVar1 + 0x38) = 0;
  *(undefined4 *)(pCVar1 + 0x40) = 0;
  *(uint *)(pCVar1 + 0x50) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(pCVar1 + 0x48) =
       *(undefined8 *)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8) = pCVar1;
  if (((ulonglong)self->field_0x20) && (*(int *)&self->field_0x30 == 0)
     ) {
    uVar7 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__PickSize((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,self->field_0x8);
    Rehash(self,uVar7);
  }
  return pCVar1;
}

// ==========================================================================
// CAtlMap<Sqm__SqmSession__StreamTimerMapKey,Sqm__SqmSession__StreamTimerMapValue,Sqm__SqmSession__StreamTimerMapKeyTraits,CElementTraits<Sqm__SqmSession__StreamTimerMapValue>_>::Rehash
// Address: 180005fe8   Size: 277 bytes
// Mangled: ?Rehash@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::Rehash(unsigned int) __ptr64
    */

void __thiscall
CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__Rehash(CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
         *self,uint param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  __uint64 _Var6;
  void *_Dst;
  uint uVar7;
  ulonglong uVar8;
  
  if (param_1 == 0) {
    param_1 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__PickSize((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                          *)self,self->field_0x8);
  }
  puVar1 = &self->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)self->pad_0x0 == 0) {
      InitHashTable(self,param_1,false);
    }
    else {
      GhidraSub(&(auVar4), 8, 8) = 0;
      GhidraSub(&(auVar4), 0, 8) = CONCAT44(0,param_1);
      _Var6 = SUB168(ZEXT816(8) * auVar4,0);
      if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
        _Var6 = 0xffffffffffffffff;
      }
      _Dst = BasePrivate__New(_Var6,true);
      if (_Dst == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        BaseAtlThrow(-0x7ff8fff2);
      }
      memset(_Dst,0,CONCAT44(0,param_1) * 8);
      uVar8 = 0;
      if (*(int *)puVar1 != 0) {
        do {
          lVar5 = *(longlong *)(*(longlong *)self->pad_0x0 + uVar8 * 8);
          while (lVar5 != 0) {
            lVar2 = *(longlong *)(lVar5 + 0x48);
            uVar3 = (ulonglong)*(uint *)(lVar5 + 0x50) % (ulonglong)param_1;
            *(undefined8 *)(lVar5 + 0x48) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
            *(longlong *)((longlong)_Dst + uVar3 * 8) = lVar5;
            lVar5 = lVar2;
          }
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar7;
        } while (uVar7 < *(uint *)puVar1);
      }
      if (*(longlong *)self->pad_0x0 != 0) {
        _o_free();
      }
      *(void **)self->pad_0x0 = _Dst;
      *(uint *)&self->field_0x10 = param_1;
      CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem__UpdateRehashThresholds
                ((CAtlMap__unsigned_long_Sqm_SqmSession_AverageItem_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Sqm_SqmSession_AverageItem
                  *)self);
    }
  }
  return;
}

// ==========================================================================
// CAtlMap<Sqm__SqmSession__StreamTimerMapKey,Sqm__SqmSession__StreamTimerMapValue,Sqm__SqmSession__StreamTimerMapKeyTraits,CElementTraits<Sqm__SqmSession__StreamTimerMapValue>_>::RemoveAll
// Address: 1800063bc   Size: 188 bytes
// Mangled: ?RemoveAll@?$CAtlMap@UStreamTimerMapKey@SqmSession@Sqm@@UStreamTimerMapValue@23@VStreamTimerMapKeyTraits@23@V?$CElementTraits@UStreamTimerMapValue@SqmSession@Sqm@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl CAtlMap<struct Sqm__SqmSession__StreamTimerMapKey,struct
   Sqm__SqmSession__StreamTimerMapValue,class Sqm__SqmSession__StreamTimerMapKeyTraits,class
   CElementTraits__structSqm_SqmSession_StreamTimerMapValue >::RemoveAll(void) __ptr64 */

void __thiscall
CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue__RemoveAll(CAtlMap__Sqm_SqmSession_StreamTimerMapKey_Sqm_SqmSession_StreamTimerMapValue_Sqm_SqmSession_StreamTimerMapKeyTraits_ATL_CElementTraits_Sqm_SqmSession_StreamTimerMapValue
            *self)

{
  CNode *pCVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  CNode *pCVar5;
  
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + 1;
  if ((*(longlong *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x10 != 0)) {
    do {
      pCVar5 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar4 * 8);
      while (pCVar5 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar5 + 0x48);
        FreeNode(self,pCVar5);
        pCVar5 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3__uint_selffield_0x10);
  }
  if (*(longlong *)self->pad_0x0 != 0) {
    _o_free();
  }
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  if (*(int *)&self->field_0x30 == 0) {
    uVar3 = CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch__PickSize((CAtlMap__unsigned_long_Base_Stopwatch_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_Stopwatch
                        *)self,0);
    InitHashTable(self,uVar3,false);
  }
  self->field_0x40 = 0;
  plVar2 = (longlong *)self->field_0x38;
  if (plVar2 != (longlong *)0x0) {
    do {
      plVar2 = (longlong *)*plVar2;
      _o_free();
    } while (plVar2 != (longlong *)0x0);
    self->field_0x38 = 0;
  }
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

