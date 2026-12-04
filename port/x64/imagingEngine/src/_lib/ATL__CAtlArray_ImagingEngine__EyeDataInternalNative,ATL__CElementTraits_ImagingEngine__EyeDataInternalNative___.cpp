// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ImagingEngine__EyeDataInternalNative,ATL__CElementTraits<ImagingEngine__EyeDataInternalNative>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__EyeDataInternalNative,ATL__CElementTraits<ImagingEngine__EyeDataInternalNative>_>::~CAtlArray<ImagingEngine__EyeDataInternalNative,ATL__CElementTraits<ImagingEngine__EyeDataInternalNative>_>
// Address: 180075950   Size: 47 bytes
// Mangled: ??1?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<struct ImagingEngine__EyeDataInternalNative,class
   ATL__CElementTraits__struct_ImagingEngine_EyeDataInternalNative >::~CAtlArray<struct
   ImagingEngine__EyeDataInternalNative,class ATL__CElementTraits<struct
   ImagingEngine__EyeDataInternalNative> >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__dtor_CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
          (CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
           *self)

{
  if (*(EyeDataInternalNative **)self->pad_0x0 != (EyeDataInternalNative *)0x0) {
    ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__CallDestructors(*(EyeDataInternalNative **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__EyeDataInternalNative,ATL__CElementTraits<ImagingEngine__EyeDataInternalNative>_>::CallConstructors
// Address: 180075d7c   Size: 48 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@CAXPEAUEyeDataInternalNative@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct ImagingEngine__EyeDataInternalNative,class
   ATL__CElementTraits__struct_ImagingEngine_EyeDataInternalNative >::CallConstructors(struct
   ImagingEngine__EyeDataInternalNative * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__CallConstructors(EyeDataInternalNative *param_1,__uint64 param_2)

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
// ATL__CAtlArray<ImagingEngine__EyeDataInternalNative,ATL__CElementTraits<ImagingEngine__EyeDataInternalNative>_>::CallDestructors
// Address: 180075db4   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@CAXPEAUEyeDataInternalNative@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct ImagingEngine__EyeDataInternalNative,class
   ATL__CElementTraits__struct_ImagingEngine_EyeDataInternalNative >::CallDestructors(struct
   ImagingEngine__EyeDataInternalNative * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__CallDestructors(EyeDataInternalNative *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      ImagingEngine__EyeDataInternalNative___scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__EyeDataInternalNative,ATL__CElementTraits<ImagingEngine__EyeDataInternalNative>_>::GrowBuffer
// Address: 18007641c   Size: 217 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<struct ImagingEngine__EyeDataInternalNative,class
   ATL__CElementTraits__struct_ImagingEngine_EyeDataInternalNative >::GrowBuffer(unsigned __int64)
   __ptr64 */

bool __thiscall
ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__GrowBuffer(CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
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
      lVar3 = _o_calloc(param_1,0x20);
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
      _Dst = (void *)_o_calloc(param_1,0x20);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = self->field_0x8 << 5;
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
// ATL__CAtlArray<ImagingEngine__EyeDataInternalNative,ATL__CElementTraits<ImagingEngine__EyeDataInternalNative>_>::SetCount
// Address: 1800768a0   Size: 180 bytes
// Mangled: ?SetCount@?$CAtlArray@UEyeDataInternalNative@ImagingEngine@@V?$CElementTraits@UEyeDataInternalNative@ImagingEngine@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<struct ImagingEngine__EyeDataInternalNative,class
   ATL__CElementTraits__struct_ImagingEngine_EyeDataInternalNative >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__SetCount(CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
           *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  EyeDataInternalNative *pEVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__CallDestructors(*(EyeDataInternalNative **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar2 = ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__GrowBuffer(self,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = self->field_0x8;
      pEVar3 = (EyeDataInternalNative *)(uVar1 * 0x20 + *(longlong *)self->pad_0x0);
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__CallDestructors((EyeDataInternalNative *)(param_1 * 0x20 + *(longlong *)self->pad_0x0),
                          uVar1 - param_1);
        }
        goto LAB_18007693e;
      }
      pEVar3 = (EyeDataInternalNative *)(uVar1 * 0x20 + *(longlong *)self->pad_0x0);
    }
    ATL__CAtlArray__ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative__CallConstructors(pEVar3,param_1 - uVar1);
  }
LAB_18007693e:
  self->field_0x8 = param_1;
  return true;
}

