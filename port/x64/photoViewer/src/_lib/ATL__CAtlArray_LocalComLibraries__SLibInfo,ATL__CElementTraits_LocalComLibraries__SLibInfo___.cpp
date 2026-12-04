// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<LocalComLibraries__SLibInfo,ATL__CElementTraits<LocalComLibraries__SLibInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__GrowBuffer
// Address: 18002b7ec   Size: 224 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<struct LocalComLibraries__SLibInfo,class
   ATL__CElementTraits__struct_LocalComLibraries_SLibInfo >::GrowBuffer(unsigned __int64) __ptr64
    */

bool __thiscall
ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__GrowBuffer(CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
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
      lVar3 = _o_calloc(param_1,0x10);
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
      _Dst = (void *)_o_calloc(param_1,0x10);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = self->field_0x8 << 4;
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
// ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__operator_index
// Address: 18003617c   Size: 43 bytes
// Mangled: ??A?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QEAAAEAUSLibInfo@LocalComLibraries@@_K@Z
// ==========================================================================
/* public: struct LocalComLibraries__SLibInfo & __ptr64 __cdecl ATL__CAtlArray<struct
   LocalComLibraries__SLibInfo,class ATL__CElementTraits__struct_LocalComLibraries_SLibInfo
   >::operator_index(unsigned __int64) __ptr64 */

SLibInfo * __thiscall
ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__operator_index(CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
           *self,__uint64 param_1)

{
  code *pcVar1;
  SLibInfo *pSVar2;
  
  if (param_1 < (ulonglong)self->field_0x8) {
    return (SLibInfo *)(param_1 * 0x10 + *(longlong *)self->pad_0x0);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pSVar2 = (SLibInfo *)(((code *)pcVar1))();
  return pSVar2;
}

// ==========================================================================
// ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__~CAtlArray<LocalComLibraries__SLibInfo,ATL__CElementTraits<LocalComLibraries__SLibInfo>_>
// Address: 1800361b0   Size: 47 bytes
// Mangled: ??1?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<struct LocalComLibraries__SLibInfo,class
   ATL__CElementTraits__struct_LocalComLibraries_SLibInfo >::~CAtlArray__struct_LocalComLibraries_SLibInfo_class_ATL_CElementTraits_struct_LocalComLibraries_SLibInfo(void)
   __ptr64 */

void __thiscall
ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__dtor_CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
          (CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
           *self)

{
  if (*(SLibInfo **)self->pad_0x0 != (SLibInfo *)0x0) {
    ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__CallDestructors(*(SLibInfo **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__CallDestructors
// Address: 18006c5d0   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@CAXPEAUSLibInfo@LocalComLibraries@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct LocalComLibraries__SLibInfo,class
   ATL__CElementTraits__struct_LocalComLibraries_SLibInfo >::CallDestructors(struct
   LocalComLibraries__SLibInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__CallDestructors(SLibInfo *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)param_1);
      param_1 = param_1 + 0x10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

