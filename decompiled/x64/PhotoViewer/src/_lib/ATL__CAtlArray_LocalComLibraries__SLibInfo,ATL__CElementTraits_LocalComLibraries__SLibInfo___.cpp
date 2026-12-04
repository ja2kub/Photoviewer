// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::GrowBuffer
// Address: 18002b7ec   Size: 224 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<struct LocalComLibraries::SLibInfo,class
   ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >::GrowBuffer(unsigned __int64) __ptr64
    */

bool __thiscall
ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
GrowBuffer(CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
           *this,__uint64 param_1)

{
  ulonglong uVar1;
  errno_t eVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  rsize_t _DstSize;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar3 = _o_calloc(param_1,0x10);
      *(longlong *)this->pad_0x0 = lVar3;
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
      _DstSize = this->field_0x8 << 4;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)this->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::operator[]
// Address: 18003617c   Size: 43 bytes
// Mangled: ??A?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QEAAAEAUSLibInfo@LocalComLibraries@@_K@Z
// ==========================================================================
/* public: struct LocalComLibraries::SLibInfo & __ptr64 __cdecl ATL::CAtlArray<struct
   LocalComLibraries::SLibInfo,class ATL::CElementTraits<struct LocalComLibraries::SLibInfo>
   >::operator[](unsigned __int64) __ptr64 */

SLibInfo * __thiscall
ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
operator[](CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
           *this,__uint64 param_1)

{
  code *pcVar1;
  SLibInfo *pSVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (SLibInfo *)(param_1 * 0x10 + *(longlong *)this->pad_0x0);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  pSVar2 = (SLibInfo *)(*pcVar1)();
  return pSVar2;
}

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::~CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
// Address: 1800361b0   Size: 47 bytes
// Mangled: ??1?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<struct LocalComLibraries::SLibInfo,class
   ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >::~CAtlArray<struct
   LocalComLibraries::SLibInfo,class ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >(void)
   __ptr64 */

void __thiscall
ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
~CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
          (CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
           *this)

{
  if (*(SLibInfo **)this->pad_0x0 != (SLibInfo *)0x0) {
    CallDestructors(*(SLibInfo **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::CallDestructors
// Address: 18006c5d0   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@USLibInfo@LocalComLibraries@@V?$CElementTraits@USLibInfo@LocalComLibraries@@@ATL@@@ATL@@CAXPEAUSLibInfo@LocalComLibraries@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct LocalComLibraries::SLibInfo,class
   ATL::CElementTraits<struct LocalComLibraries::SLibInfo> >::CallDestructors(struct
   LocalComLibraries::SLibInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL::CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>::
CallDestructors(SLibInfo *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)param_1);
      param_1 = param_1 + 0x10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

