// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ImagingEngine__View*::_ptr64,ATL__CElementTraits<ImagingEngine__View*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__View*___ptr64,ATL__CElementTraits<ImagingEngine__View*___ptr64>_>::GrowBuffer
// Address: 1800071ec   Size: 217 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@PEAVView@ImagingEngine@@V?$CElementTraits@PEAVView@ImagingEngine@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class ImagingEngine__View * __ptr64,class
   ATL__CElementTraits__class_ImagingEngine_View_ptr64 >::GrowBuffer(unsigned __int64) __ptr64
    */

bool __thiscall
ATL__CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer(CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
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
      lVar3 = _o_calloc(param_1,8);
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
      _Dst = (void *)_o_calloc(param_1,8);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = self->field_0x8 << 3;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

