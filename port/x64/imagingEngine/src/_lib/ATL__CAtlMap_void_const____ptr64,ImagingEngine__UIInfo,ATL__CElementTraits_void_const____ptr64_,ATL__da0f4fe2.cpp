// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<void_const*::_ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*::_ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<void_const*___ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*___ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::FreePlexes
// Address: 180006a54   Size: 39 bytes
// Mangled: ?FreePlexes@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::FreePlexes(void) __ptr64 */

void __thiscall
ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__FreePlexes(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
             *self)

{
  self->field_0x40 = 0;
  if ((CAtlPlex *)self->field_0x38 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain((CAtlPlex *)self->field_0x38);
    self->field_0x38 = 0;
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<void_const*___ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*___ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::InitHashTable
// Address: 18000743c   Size: 150 bytes
// Mangled: ?InitHashTable@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QEAA_NI_N@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::InitHashTable(unsigned int,bool) __ptr64 */

bool __thiscall
ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__InitHashTable(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
                *self,uint param_1,bool param_2)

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
  CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__UpdateRehashThresholds
            ((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
              *)self);
  return true;
}

// ==========================================================================
// ATL__CAtlMap<void_const*___ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*___ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::FreeNode
// Address: 18001a6d4   Size: 104 bytes
// Mangled: ?FreeNode@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::FreeNode(class ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__FreeNode(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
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
  *(undefined8 *)(((char *)param_1 + 0x58)) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)self->field_0x28) && (*(int *)&self->field_0x30 == 0)) {
    uVar2 = CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__PickSize((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                        *)self,uVar3);
    ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__Rehash(self,uVar2);
  }
  if (self->field_0x8 == 0) {
    FreePlexes(self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<void_const*___ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*___ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::GetNode
// Address: 18001a744   Size: 112 bytes
// Mangled: ?GetNode@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEBAPEAVCNode@12@AEBQEBXAEAI1AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::CNode * __ptr64 __cdecl ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::GetNode(void const * __ptr64 const & __ptr64,unsigned int & __ptr64,unsigned int &
   __ptr64,class ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::CNode * __ptr64 & __ptr64)const __ptr64 */

CNode * __thiscall
ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__GetNode(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
          *self,void **param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  uint uVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  uVar1 = *(uint *)param_1;
  *param_3 = uVar1;
  *param_2 = uVar1 % *(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar2 = *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar4 = (CNode *)0x0;
    while (pCVar3 = pCVar2, pCVar3 != (CNode *)0x0) {
      if ((*(uint *)(((char *)pCVar3 + 0x60)) == *param_3) && (*(void **)pCVar3 == *param_1)) {
        *param_4 = pCVar4;
        return pCVar3;
      }
      pCVar4 = pCVar3;
      pCVar2 = *(CNode **)(((char *)pCVar3 + 0x58));
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<void_const*___ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*___ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::NewNode
// Address: 18001a988   Size: 272 bytes
// Mangled: ?NewNode@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEAAPEAVCNode@12@AEBQEBXII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::CNode * __ptr64 __cdecl ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::NewNode(void const * __ptr64 const & __ptr64,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__NewNode(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
          *self,void **param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (self->field_0x40 == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)&self->field_0x38,
                              (ulonglong)*(uint *)((longlong)&self->field_0x30 + 4),0x68);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&self->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + uVar5 * 0x68 + 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(((char *)pCVar2 + 0x58)) = self->field_0x40;
      self->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x68;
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
  self->field_0x40 = *(undefined8 *)(((char *)pCVar3 + 0x58));
  *(void **)pCVar3 = *param_1;
  ImagingEngine__UIInfo__UIInfo((UIInfo *)(((char *)pCVar3 + 8)));
  *(uint *)(((char *)pCVar3 + 0x60)) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(((char *)pCVar3 + 0x58)) =
       *(undefined8 *)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8);
  *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)self->field_0x20 < (ulonglong)self->field_0x8) && (*(int *)&self->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__PickSize((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                        *)self,self->field_0x8);
    ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__Rehash(self,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL__CAtlMap<void_const*___ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*___ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::Rehash
// Address: 18001abcc   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__Rehash(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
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
    param_1 = CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__PickSize((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                          *)self,self->field_0x8);
  }
  puVar1 = &self->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)self->pad_0x0 == 0) {
      InitHashTable(self,param_1,false);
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
            lVar2 = *(longlong *)(lVar6 + 0x58);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x60) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 0x58) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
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
      CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__UpdateRehashThresholds
                ((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                  *)self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<void_const*___ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*___ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::RemoveAll
// Address: 18001ad0c   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__RemoveAll(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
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
        pCVar1 = *(CNode **)(((char *)pCVar2 + 0x58));
        ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__FreeNode(self,pCVar2);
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
    uVar3 = CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__PickSize((CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord
                        *)self,0);
    InitHashTable(self,uVar3,false);
  }
  FreePlexes(self);
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL__CAtlMap<void_const*___ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*___ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::RemoveNode
// Address: 18001adc0   Size: 83 bytes
// Mangled: ?RemoveNode@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@AEAAXPEAVCNode@12@0@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::RemoveNode(class ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::CNode * __ptr64,class ATL__CAtlMap<void const * __ptr64,struct ImagingEngine__UIInfo,class
   ATL__CElementTraits__void_const_ptr64,class ATL__CElementTraits__struct_ImagingEngine_UIInfo
   >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__RemoveNode(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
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
     ((ulonglong)*(uint *)(((char *)param_1 + 0x60)) % (ulonglong)*(uint *)&self->field_0x10) * 8) =
         *(undefined8 *)(((char *)param_1 + 0x58));
  }
  else {
    *(undefined8 *)(((char *)param_2 + 0x58)) = *(undefined8 *)(((char *)param_1 + 0x58));
  }
  ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__FreeNode(self,param_1);
  return;
}

// ==========================================================================
// ATL__CAtlMap<void_const*___ptr64,ImagingEngine__UIInfo,ATL__CElementTraits<void_const*___ptr64>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::SetAt
// Address: 18001af0c   Size: 228 bytes
// Mangled: ?SetAt@?$CAtlMap@PEBXUUIInfo@ImagingEngine@@V?$CElementTraits@PEBX@ATL@@V?$CElementTraits@UUIInfo@ImagingEngine@@@4@@ATL@@QEAAPEAU__POSITION@@AEBQEBXAEBUUIInfo@ImagingEngine@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<void const * __ptr64,struct
   ImagingEngine__UIInfo,class ATL__CElementTraits__void_const_ptr64,class
   ATL__CElementTraits__struct_ImagingEngine_UIInfo >::SetAt(void const * __ptr64 const &
   __ptr64,struct ImagingEngine__UIInfo const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__SetAt(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
        *self,void **param_1,UIInfo *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  bool bVar3;
  __POSITION *p_Var4;
  ulonglong local_res20;
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20 = local_res20 & 0xffffffff00000000;
  p_Var4 = (__POSITION *)ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__GetNode(self,param_1,local_18,(uint *)&local_res20,&local_10);
  if (p_Var4 == (__POSITION *)0x0) {
    if (*(longlong *)self->pad_0x0 == 0) {
      bVar3 = InitHashTable(self,*(uint *)&self->field_0x10,true);
      if (!bVar3) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var4 = (__POSITION *)(*pcVar1)();
        return p_Var4;
      }
    }
    p_Var4 = (__POSITION *)ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__NewNode(self,param_1,local_18[0],(uint)local_res20);
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 8);
    *(undefined8 *)(p_Var4 + 8) = *(undefined8 *)param_2->pad_0x0;
    *(undefined8 *)(p_Var4 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
    *(undefined8 *)(p_Var4 + 0x18) = *(undefined8 *)(param_2->pad_0x0 + 0x10);
    *(undefined8 *)(p_Var4 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x28);
    *(undefined8 *)(p_Var4 + 0x28) = *(undefined8 *)(param_2->pad_0x0 + 0x20);
    *(undefined8 *)(p_Var4 + 0x30) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x38);
    *(undefined8 *)(p_Var4 + 0x38) = *(undefined8 *)(param_2->pad_0x0 + 0x30);
    *(undefined8 *)(p_Var4 + 0x40) = uVar2;
    uVar2 = param_2->field_0x48;
    *(undefined8 *)(p_Var4 + 0x48) = param_2->field_0x40;
    *(undefined8 *)(p_Var4 + 0x50) = uVar2;
  }
  else {
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 8);
    *(undefined8 *)(p_Var4 + 8) = *(undefined8 *)param_2->pad_0x0;
    *(undefined8 *)(p_Var4 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
    *(undefined8 *)(p_Var4 + 0x18) = *(undefined8 *)(param_2->pad_0x0 + 0x10);
    *(undefined8 *)(p_Var4 + 0x20) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x28);
    *(undefined8 *)(p_Var4 + 0x28) = *(undefined8 *)(param_2->pad_0x0 + 0x20);
    *(undefined8 *)(p_Var4 + 0x30) = uVar2;
    uVar2 = *(undefined8 *)(param_2->pad_0x0 + 0x38);
    *(undefined8 *)(p_Var4 + 0x38) = *(undefined8 *)(param_2->pad_0x0 + 0x30);
    *(undefined8 *)(p_Var4 + 0x40) = uVar2;
    uVar2 = param_2->field_0x48;
    *(undefined8 *)(p_Var4 + 0x48) = param_2->field_0x40;
    *(undefined8 *)(p_Var4 + 0x50) = uVar2;
  }
  return p_Var4;
}

