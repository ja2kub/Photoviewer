// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::~CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>
// Address: 1800a7d08   Size: 47 bytes
// Mangled: ??1?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<struct ImagingEngine__Node__CrossRenderCacheEntry,class
   ATL__CElementTraits__struct_ImagingEngine_Node_CrossRenderCacheEntry >::~CAtlArray<struct
   ImagingEngine__Node__CrossRenderCacheEntry,class ATL__CElementTraits<struct
   ImagingEngine__Node__CrossRenderCacheEntry> >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__dtor_CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
          (CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
           *self)

{
  if (*(CrossRenderCacheEntry **)self->pad_0x0 != (CrossRenderCacheEntry *)0x0) {
    ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallDestructors(*(CrossRenderCacheEntry **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::operator_index
// Address: 1800a7f90   Size: 44 bytes
// Mangled: ??A?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QEAAAEAUCrossRenderCacheEntry@Node@ImagingEngine@@_K@Z
// ==========================================================================
/* public: struct ImagingEngine__Node__CrossRenderCacheEntry & __ptr64 __cdecl ATL__CAtlArray<struct
   ImagingEngine__Node__CrossRenderCacheEntry,class ATL__CElementTraits<struct
   ImagingEngine__Node__CrossRenderCacheEntry> >::operator_index(unsigned __int64) __ptr64 */

CrossRenderCacheEntry * __thiscall
ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__operator_index(CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
             *self,__uint64 param_1)

{
  code *pcVar1;
  CrossRenderCacheEntry *pCVar2;
  
  if (param_1 < (ulonglong)self->field_0x8) {
    return (CrossRenderCacheEntry *)(param_1 * 0x90 + *(longlong *)self->pad_0x0);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pCVar2 = (CrossRenderCacheEntry *)(*pcVar1)();
  return pCVar2;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::Add
// Address: 1800a819c   Size: 205 bytes
// Mangled: ?Add@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QEAA_KAEBUCrossRenderCacheEntry@Node@ImagingEngine@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<struct
   ImagingEngine__Node__CrossRenderCacheEntry,class ATL__CElementTraits<struct
   ImagingEngine__Node__CrossRenderCacheEntry> >::Add(struct
   ImagingEngine__Node__CrossRenderCacheEntry const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__Add(CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
      *self,CrossRenderCacheEntry *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  __uint64 _Var5;
  PtrRef__ImagingEngine_Node *this_00;
  
  uVar1 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar1) {
    bVar4 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__GrowBuffer(self,uVar1 + 1);
    if (!bVar4) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var5 = (*pcVar2)();
      return _Var5;
    }
  }
  this_00 = (PtrRef__ImagingEngine_Node *)(uVar1 * 0x90 + *(longlong *)self->pad_0x0);
  Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
            (this_00,(PtrRef__ImagingEngine_ImageBuffer *)param_1);
  uVar3 = *(undefined8 *)param_1->pad_0x10;
  *(undefined8 *)(this_00 + 8) = param_1->field_0x8;
  *(undefined8 *)(this_00 + 0x10) = uVar3;
  uVar3 = *(undefined8 *)(param_1->pad_0x10 + 0x10);
  *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(param_1->pad_0x10 + 8);
  *(undefined8 *)(this_00 + 0x20) = uVar3;
  uVar3 = param_1->field_0x30;
  *(undefined8 *)(this_00 + 0x28) = param_1->field_0x28;
  *(undefined8 *)(this_00 + 0x30) = uVar3;
  uVar3 = param_1->field_0x40;
  *(undefined8 *)(this_00 + 0x38) = param_1->field_0x38;
  *(undefined8 *)(this_00 + 0x40) = uVar3;
  uVar3 = *(undefined8 *)param_1[1].pad_0x0;
  *(undefined8 *)(this_00 + 0x48) = param_1->field_0x48;
  *(undefined8 *)(this_00 + 0x50) = uVar3;
  uVar3 = *(undefined8 *)param_1[1].pad_0x10;
  *(undefined8 *)(this_00 + 0x58) = param_1[1].field_0x8;
  *(undefined8 *)(this_00 + 0x60) = uVar3;
  uVar3 = *(undefined8 *)(param_1[1].pad_0x10 + 0x10);
  *(undefined8 *)(this_00 + 0x68) = *(undefined8 *)(param_1[1].pad_0x10 + 8);
  *(undefined8 *)(this_00 + 0x70) = uVar3;
  uVar3 = param_1[1].field_0x30;
  *(undefined8 *)(this_00 + 0x78) = param_1[1].field_0x28;
  *(undefined8 *)(this_00 + 0x80) = uVar3;
  this_00[0x88] = *(PtrRef__ImagingEngine_Node *)&param_1[1].field_0x38;
  this_00[0x89] = *(PtrRef__ImagingEngine_Node *)((longlong)&param_1[1].field_0x38 + 1);
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::CallConstructors
// Address: 1800a844c   Size: 69 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@CAXPEAUCrossRenderCacheEntry@Node@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct
   ImagingEngine__Node__CrossRenderCacheEntry,class ATL__CElementTraits<struct
   ImagingEngine__Node__CrossRenderCacheEntry> >::CallConstructors(struct
   ImagingEngine__Node__CrossRenderCacheEntry * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallConstructors(CrossRenderCacheEntry *param_1,__uint64 param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    ImagingEngine__Node__CrossRenderCacheEntry__CrossRenderCacheEntry(param_1);
    param_1 = (CrossRenderCacheEntry *)&param_1[1].field_0x40;
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::CallDestructors
// Address: 1800a84d0   Size: 53 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@CAXPEAUCrossRenderCacheEntry@Node@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct
   ImagingEngine__Node__CrossRenderCacheEntry,class ATL__CElementTraits<struct
   ImagingEngine__Node__CrossRenderCacheEntry> >::CallDestructors(struct
   ImagingEngine__Node__CrossRenderCacheEntry * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallDestructors(CrossRenderCacheEntry *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)param_1);
      param_1 = (CrossRenderCacheEntry *)&param_1[1].field_0x40;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::GrowBuffer
// Address: 1800a9400   Size: 221 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<struct ImagingEngine__Node__CrossRenderCacheEntry,class
   ATL__CElementTraits__struct_ImagingEngine_Node_CrossRenderCacheEntry >::GrowBuffer(unsigned
   __int64) __ptr64 */

bool __thiscall
ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__GrowBuffer(CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
             *self,__uint64 param_1)

{
  ulonglong uVar1;
  errno_t eVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  rsize_t _DstSize;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar3 = _o_calloc(param_1,0x90);
      *(longlong *)self->pad_0x0 = lVar3;
      if (lVar3 == 0) {
        return false;
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar4 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar4) {
        param_1 = uVar1 + uVar4;
      }
      _Dst = (void *)_o_calloc(param_1,0x90);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = self->field_0x8 * 0x90;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::InsertAt
// Address: 1800a9600   Size: 286 bytes
// Mangled: ?InsertAt@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QEAAX_KAEBUCrossRenderCacheEntry@Node@ImagingEngine@@0@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<struct ImagingEngine__Node__CrossRenderCacheEntry,class
   ATL__CElementTraits__struct_ImagingEngine_Node_CrossRenderCacheEntry >::InsertAt(unsigned
   __int64,struct ImagingEngine__Node__CrossRenderCacheEntry const & __ptr64,unsigned __int64)
   __ptr64 */

void __thiscall
ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__InsertAt(CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
           *self,__uint64 param_1,CrossRenderCacheEntry *param_2,__uint64 param_3)

{
  longlong lVar1;
  PtrRef__ImagingEngine_Shader *this_00;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  errno_t eVar5;
  rsize_t _DstSize;
  
  lVar1 = self->field_0x8;
  if (lVar1 == 0) {
    bVar4 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__SetCount(self,1,(int)param_2);
    if (!bVar4) {
LAB_1800a9648:
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else {
    bVar4 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__SetCount(self,lVar1 + 1,(int)param_2);
    if (!bVar4) goto LAB_1800a9648;
    _DstSize = lVar1 * 0x90;
    ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallDestructors((CrossRenderCacheEntry *)(*(longlong *)self->pad_0x0 + _DstSize),1);
    eVar5 = memmove_s((void *)((longlong)*(void **)self->pad_0x0 + 0x90),_DstSize,
                      *(void **)self->pad_0x0,_DstSize);
    AtlCrtErrorCheck(eVar5);
    ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallConstructors(*(CrossRenderCacheEntry **)self->pad_0x0,1);
  }
  this_00 = *(PtrRef__ImagingEngine_Shader **)self->pad_0x0;
  Base__PtrRef__ImagingEngine_Shader__operator_assign(this_00,*(Shader **)param_2->pad_0x0);
  uVar3 = *(undefined8 *)param_2->pad_0x10;
  *(undefined8 *)(this_00 + 8) = param_2->field_0x8;
  *(undefined8 *)(this_00 + 0x10) = uVar3;
  uVar3 = *(undefined8 *)(param_2->pad_0x10 + 0x10);
  *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(param_2->pad_0x10 + 8);
  *(undefined8 *)(this_00 + 0x20) = uVar3;
  uVar3 = param_2->field_0x30;
  *(undefined8 *)(this_00 + 0x28) = param_2->field_0x28;
  *(undefined8 *)(this_00 + 0x30) = uVar3;
  uVar3 = param_2->field_0x40;
  *(undefined8 *)(this_00 + 0x38) = param_2->field_0x38;
  *(undefined8 *)(this_00 + 0x40) = uVar3;
  uVar3 = *(undefined8 *)param_2[1].pad_0x0;
  *(undefined8 *)(this_00 + 0x48) = param_2->field_0x48;
  *(undefined8 *)(this_00 + 0x50) = uVar3;
  uVar3 = *(undefined8 *)param_2[1].pad_0x10;
  *(undefined8 *)(this_00 + 0x58) = param_2[1].field_0x8;
  *(undefined8 *)(this_00 + 0x60) = uVar3;
  uVar3 = *(undefined8 *)(param_2[1].pad_0x10 + 0x10);
  *(undefined8 *)(this_00 + 0x68) = *(undefined8 *)(param_2[1].pad_0x10 + 8);
  *(undefined8 *)(this_00 + 0x70) = uVar3;
  uVar3 = param_2[1].field_0x30;
  *(undefined8 *)(this_00 + 0x78) = param_2[1].field_0x28;
  *(undefined8 *)(this_00 + 0x80) = uVar3;
  this_00[0x88] = *(PtrRef__ImagingEngine_Shader *)&param_2[1].field_0x38;
  this_00[0x89] = *(PtrRef__ImagingEngine_Shader *)((longlong)&param_2[1].field_0x38 + 1);
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::RemoveAt
// Address: 1800a9d64   Size: 162 bytes
// Mangled: ?RemoveAt@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<struct ImagingEngine__Node__CrossRenderCacheEntry,class
   ATL__CElementTraits__struct_ImagingEngine_Node_CrossRenderCacheEntry >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__RemoveAt(CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
           *self,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  code *pcVar3;
  errno_t eVar4;
  rsize_t _DstSize;
  longlong lVar5;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = self->field_0x8, uVar2 < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallDestructors((CrossRenderCacheEntry *)(*(longlong *)self->pad_0x0 + param_1 * 0x90),1);
  lVar5 = uVar2 - uVar1;
  if (lVar5 != 0) {
    _DstSize = lVar5 * 0x90;
    eVar4 = memmove_s((void *)(*(longlong *)self->pad_0x0 + param_1 * 0x90),_DstSize,
                      (void *)(uVar1 * 0x90 + *(longlong *)self->pad_0x0),_DstSize);
    AtlCrtErrorCheck(eVar4);
  }
  self->field_0x8 = self->field_0x8 + -1;
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__Node__CrossRenderCacheEntry,ATL__CElementTraits<ImagingEngine__Node__CrossRenderCacheEntry>_>::SetCount
// Address: 1800aa03c   Size: 170 bytes
// Mangled: ?SetCount@?$CAtlArray@UCrossRenderCacheEntry@Node@ImagingEngine@@V?$CElementTraits@UCrossRenderCacheEntry@Node@ImagingEngine@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<struct ImagingEngine__Node__CrossRenderCacheEntry,class
   ATL__CElementTraits__struct_ImagingEngine_Node_CrossRenderCacheEntry >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__SetCount(CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry
           *self,__uint64 param_1,int param_2)

{
  bool bVar1;
  ulonglong uVar2;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallDestructors(*(CrossRenderCacheEntry **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar1 = ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__GrowBuffer(self,param_1);
      if (!bVar1) {
        return bVar1;
      }
      uVar2 = self->field_0x8;
    }
    else {
      uVar2 = self->field_0x8;
      if (param_1 <= uVar2) {
        if (param_1 < uVar2) {
          ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallDestructors((CrossRenderCacheEntry *)(param_1 * 0x90 + *(longlong *)self->pad_0x0),
                          uVar2 - param_1);
        }
        goto LAB_1800aa0d0;
      }
    }
    ATL__CAtlArray__ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry__CallConstructors((CrossRenderCacheEntry *)(uVar2 * 0x90 + *(longlong *)self->pad_0x0),
                     param_1 - uVar2);
  }
LAB_1800aa0d0:
  self->field_0x8 = param_1;
  return true;
}

