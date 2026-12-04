// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>
// Address: 180003d6c   Size: 85 bytes
// Mangled: ??0?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAA@IMMMI@Z
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >::CAtlMap<unsigned
   long,struct ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord
   >(unsigned int,float,float,float,unsigned int) __ptr64 */

CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
* __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
          (CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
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
  UpdateRehashThresholds(self);
  return self;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::~CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>
// Address: 180004514   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >::~CAtlMap<unsigned
   long,struct ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >(void)
   __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__dtor_CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
          (CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
           *self)

{
  ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__RemoveAll(self);
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::operator_index
// Address: 180004b70   Size: 129 bytes
// Mangled: ??A?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAAAEAUPerThreadSuspensionRecord@Engine@ImagingEngine@@K@Z
// ==========================================================================
/* public: struct ImagingEngine__Engine__PerThreadSuspensionRecord & __ptr64 __cdecl
   ATL__CAtlMap<unsigned long,struct ImagingEngine__Engine__PerThreadSuspensionRecord,class
   ATL__CElementTraits__unsigned_long,class ATL__CElementTraits<struct
   ImagingEngine__Engine__PerThreadSuspensionRecord> >::operator_index(unsigned long) __ptr64 */

PerThreadSuspensionRecord * __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index(CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
             *self,ulong param_1)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  PerThreadSuspensionRecord *pPVar4;
  uint local_res18 [2];
  uint local_res20 [2];
  CNode *local_18 [2];
  
  local_res20[0] = 0;
  local_res18[0] = 0;
  pCVar3 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__GetNode(self,param_1,local_res20,local_res18,local_18);
  if (pCVar3 == (CNode *)0x0) {
    if (*(longlong *)self->pad_0x0 == 0) {
      bVar2 = CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__InitHashTable((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
                               *)self,*(uint *)&self->field_0x10,true);
      if (!bVar2) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        pPVar4 = (PerThreadSuspensionRecord *)(*pcVar1)();
        return pPVar4;
      }
    }
    pCVar3 = ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__NewNode(self,param_1,local_res20[0],local_res18[0]);
  }
  return (PerThreadSuspensionRecord *)(((char *)pCVar3 + 8));
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::FreeNode
// Address: 1800069cc   Size: 128 bytes
// Mangled: ?FreeNode@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >::FreeNode(class
   ATL__CAtlMap<unsigned long,struct ImagingEngine__Engine__PerThreadSuspensionRecord,class
   ATL__CElementTraits__unsigned_long,class ATL__CElementTraits<struct
   ImagingEngine__Engine__PerThreadSuspensionRecord> >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__FreeNode(CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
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
  CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)(((char *)param_1 + 0x10)));
  *(undefined8 *)(((char *)param_1 + 0x30)) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)self->field_0x28) && (*(int *)&self->field_0x30 == 0)) {
    uVar2 = PickSize(self,uVar3);
    ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__Rehash(self,uVar2);
  }
  if (self->field_0x8 == 0) {
    CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__FreePlexes((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
                  *)self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::GetNode
// Address: 180006f24   Size: 71 bytes
// Mangled: ?GetNode@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >::CNode * __ptr64
   __cdecl ATL__CAtlMap<unsigned long,struct ImagingEngine__Engine__PerThreadSuspensionRecord,class
   ATL__CElementTraits__unsigned_long,class ATL__CElementTraits<struct
   ImagingEngine__Engine__PerThreadSuspensionRecord> >::GetNode(unsigned long,unsigned int &
   __ptr64,unsigned int & __ptr64,class ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >::CNode * __ptr64 &
   __ptr64)const __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__GetNode(CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
          *self,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  longlong lVar1;
  CNode *pCVar2;
  ulonglong uVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  *param_3 = param_1;
  lVar1 = *(longlong *)self->pad_0x0;
  uVar3 = (ulonglong)param_1 % (ulonglong)*(uint *)&self->field_0x10;
  *param_2 = (uint)uVar3;
  if (lVar1 != 0) {
    pCVar2 = *(CNode **)(lVar1 + uVar3 * 8);
    *param_4 = (CNode *)0x0;
    pCVar5 = (CNode *)0x0;
    while (pCVar4 = pCVar2, pCVar4 != (CNode *)0x0) {
      if ((*(ulong *)(((char *)pCVar4 + 0x38)) == param_1) && (*(ulong *)pCVar4 == param_1)) {
        *param_4 = pCVar5;
        return pCVar4;
      }
      pCVar5 = pCVar4;
      pCVar2 = *(CNode **)(((char *)pCVar4 + 0x30));
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::NewNode
// Address: 180007900   Size: 278 bytes
// Mangled: ?NewNode@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >::CNode * __ptr64
   __cdecl ATL__CAtlMap<unsigned long,struct ImagingEngine__Engine__PerThreadSuspensionRecord,class
   ATL__CElementTraits__unsigned_long,class ATL__CElementTraits<struct
   ImagingEngine__Engine__PerThreadSuspensionRecord> >::NewNode(unsigned long,unsigned int,unsigned
   int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__NewNode(CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
          *self,ulong param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (self->field_0x40 == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)&self->field_0x38,
                              (ulonglong)*(uint *)((longlong)&self->field_0x30 + 4),0x40);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&self->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + uVar5 * 0x40 + 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(((char *)pCVar2 + 0x30)) = self->field_0x40;
      self->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x40;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)self->field_0x40;
  if (pCVar3 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CNode *)(*pcVar1)();
    return pCVar3;
  }
  self->field_0x40 = *(undefined8 *)(((char *)pCVar3 + 0x30));
  *(ulong *)pCVar3 = param_1;
  *(undefined4 *)(((char *)pCVar3 + 8)) = 0;
  *(undefined8 *)(((char *)pCVar3 + 0x10)) = 0;
  *(undefined8 *)(((char *)pCVar3 + 0x18)) = 0;
  *(undefined8 *)(((char *)pCVar3 + 0x20)) = 0;
  *(undefined4 *)(((char *)pCVar3 + 0x28)) = 0;
  *(uint *)(((char *)pCVar3 + 0x38)) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(((char *)pCVar3 + 0x30)) =
       *(undefined8 *)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)self->field_0x20 < (ulonglong)self->field_0x8) && (*(int *)&self->field_0x30 == 0)
     ) {
    uVar4 = PickSize(self,self->field_0x8);
    ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__Rehash(self,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::PickSize
// Address: 180007a20   Size: 151 bytes
// Mangled: ?PickSize@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEBAI_K@Z
// ==========================================================================
/* private: unsigned int __cdecl ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >::PickSize(unsigned
   __int64)const __ptr64 */

uint __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__PickSize(CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
           *self,__uint64 param_1)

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
    if ((uint)uVar5 < 0x12) goto LAB_180007aaa;
  }
  else {
    uVar5 = 0xffffffff;
  }
  ppuVar6 = &Gh_hbaaf248e____l2__s_anPrimes;
  do {
    iVar2 = iVar2 + 1;
    ppuVar6 = (uint **)((longlong)ppuVar6 + 4);
  } while (*(uint *)ppuVar6 < (uint)uVar5);
LAB_180007aaa:
  uVar3 = *(uint *)((longlong)
                    &Gh_hbaaf248e____l2__s_anPrimes + (longlong)iVar2 * 4);
  if (uVar3 == 0xffffffff) {
    uVar3 = (uint)uVar5;
  }
  return uVar3;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::Rehash
// Address: 180007ea8   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >::Rehash(unsigned
   int) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__Rehash(CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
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
    param_1 = PickSize(self,self->field_0x8);
  }
  puVar1 = &self->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)self->pad_0x0 == 0) {
      CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__InitHashTable((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
                       *)self,param_1,false);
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
            lVar2 = *(longlong *)(lVar6 + 0x30);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x38) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 0x30) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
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
      UpdateRehashThresholds(self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::RemoveAll
// Address: 180008210   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord >::RemoveAll(void)
   __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__RemoveAll(CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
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
        pCVar1 = *(CNode **)(((char *)pCVar2 + 0x30));
        ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__FreeNode(self,pCVar2);
        pCVar2 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)&self->field_0x10);
  }
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  if (*(int *)&self->field_0x30 == 0) {
    uVar3 = PickSize(self,0);
    CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__InitHashTable((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
                     *)self,uVar3,false);
  }
  CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__FreePlexes((CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
                *)self);
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::UpdateRehashThresholds
// Address: 180008d9c   Size: 116 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@KUPerThreadSuspensionRecord@Engine@ImagingEngine@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UPerThreadSuspensionRecord@Engine@ImagingEngine@@@5@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned long,struct
   ImagingEngine__Engine__PerThreadSuspensionRecord,class ATL__CElementTraits__unsigned_long,class
   ATL__CElementTraits__struct_ImagingEngine_Engine_PerThreadSuspensionRecord
   >::UpdateRehashThresholds(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__UpdateRehashThresholds
          (CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
           *self)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = 0;
  fVar4 = (float)*(uint *)&self->field_0x10 * *(float *)((longlong)&self->field_0x18 + 4);
  if ((9.223372e+18 <= fVar4) && (fVar4 = fVar4 - 9.223372e+18, fVar4 < 9.223372e+18)) {
    lVar1 = -0x8000000000000000;
  }
  fVar3 = (float)*(uint *)&self->field_0x10 * *(float *)&self->field_0x18;
  lVar2 = 0;
  self->field_0x20 = (longlong)fVar4 + lVar1;
  if ((9.223372e+18 <= fVar3) && (fVar3 = fVar3 - 9.223372e+18, fVar3 < 9.223372e+18)) {
    lVar2 = -0x8000000000000000;
  }
  self->field_0x28 = (longlong)fVar3 + lVar2;
  if ((ulonglong)((longlong)fVar3 + lVar2) < 0x11) {
    self->field_0x28 = 0;
  }
  return;
}

