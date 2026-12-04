// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<_TASKDIALOG_BUTTON,ATL::CElementTraits<_TASKDIALOG_BUTTON>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<_TASKDIALOG_BUTTON,ATL::CElementTraits<_TASKDIALOG_BUTTON>_>::GrowBuffer
// Address: 18007a580   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@U_TASKDIALOG_BUTTON@@V?$CElementTraits@U_TASKDIALOG_BUTTON@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL::CAtlArray<struct _TASKDIALOG_BUTTON,class ATL::CElementTraits<struct
   _TASKDIALOG_BUTTON> >::GrowBuffer(unsigned __int64) __ptr64 */

bool __thiscall
ATL::CAtlArray<_TASKDIALOG_BUTTON,ATL::CElementTraits<_TASKDIALOG_BUTTON>_>::GrowBuffer
          (CAtlArray<_TASKDIALOG_BUTTON,ATL::CElementTraits<_TASKDIALOG_BUTTON>_> *this,
          __uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  
  uVar1 = this->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar2 = _o_calloc(param_1,0xc);
      *(longlong *)this->pad_0x0 = lVar2;
      if (lVar2 == 0) {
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
      pvVar3 = (void *)_o_calloc(param_1,0xc);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = this->field_0x8 * 0xc;
      Checked::memmove_s(pvVar3,_Var5,*(void **)this->pad_0x0,_Var5);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = pvVar3;
    }
    this->field_0x10 = param_1;
  }
  return true;
}

