// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::~CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
// Address: 180075950   Size: 47 bytes
// Mangled: ??1?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<struct ImagingEngine::EyeDataInternalNative,class
   ATL::CElementTraits<struct ImagingEngine::EyeDataInternalNative> >::~CAtlArray<struct
   ImagingEngine::EyeDataInternalNative,class ATL::CElementTraits<struct
   ImagingEngine::EyeDataInternalNative> >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
::
~CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
          (CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
           *this)

{
  if (*(EyeDataInternalNative **)this->pad_0x0 != (EyeDataInternalNative *)0x0) {
    CallDestructors(*(EyeDataInternalNative **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::CallConstructors
// Address: 180075d7c   Size: 48 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@CAXPEAUEyeDataInternalNative@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct ImagingEngine::EyeDataInternalNative,class
   ATL::CElementTraits<struct ImagingEngine::EyeDataInternalNative> >::CallConstructors(struct
   ImagingEngine::EyeDataInternalNative * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
::CallConstructors(EyeDataInternalNative *param_1,__uint64 param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = &param_1->field_0x18;
    do {
      *puVar1 = 0;
      puVar1 = puVar1 + 4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::CallDestructors
// Address: 180075db4   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@CAXPEAUEyeDataInternalNative@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<struct ImagingEngine::EyeDataInternalNative,class
   ATL::CElementTraits<struct ImagingEngine::EyeDataInternalNative> >::CallDestructors(struct
   ImagingEngine::EyeDataInternalNative * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
::CallDestructors(EyeDataInternalNative *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      ImagingEngine::EyeDataInternalNative::_scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::GrowBuffer
// Address: 18007641c   Size: 217 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<struct ImagingEngine::EyeDataInternalNative,class
   ATL::CElementTraits<struct ImagingEngine::EyeDataInternalNative> >::GrowBuffer(unsigned __int64)
   __ptr64 */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
::GrowBuffer(CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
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
      lVar3 = _o_calloc(param_1,0x20);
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
      _Dst = (void *)_o_calloc(param_1,0x20);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = this->field_0x8 << 5;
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
// ATL::CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>::SetCount
// Address: 1800768a0   Size: 180 bytes
// Mangled: ?SetCount@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlArray<struct ImagingEngine::EyeDataInternalNative,class
   ATL::CElementTraits<struct ImagingEngine::EyeDataInternalNative> >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL::
CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
::SetCount(CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
           *this,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  EyeDataInternalNative *pEVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)this->pad_0x0 != 0) {
      CallDestructors(*(EyeDataInternalNative **)this->pad_0x0,this->field_0x8);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(undefined8 *)this->pad_0x0 = 0;
    }
    this->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)this->field_0x10 < param_1) {
      bVar2 = GrowBuffer(this,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = this->field_0x8;
      pEVar3 = (EyeDataInternalNative *)(uVar1 * 0x20 + *(longlong *)this->pad_0x0);
    }
    else {
      uVar1 = this->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          CallDestructors((EyeDataInternalNative *)(param_1 * 0x20 + *(longlong *)this->pad_0x0),
                          uVar1 - param_1);
        }
        goto LAB_18007693e;
      }
      pEVar3 = (EyeDataInternalNative *)(uVar1 * 0x20 + *(longlong *)this->pad_0x0);
    }
    CallConstructors(pEVar3,param_1 - uVar1);
  }
LAB_18007693e:
  this->field_0x8 = param_1;
  return true;
}

