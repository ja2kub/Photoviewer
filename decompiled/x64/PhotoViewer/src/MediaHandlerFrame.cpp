// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MediaHandlerFrame
#include "../types.h"

// ==========================================================================
// MediaHandlerFrame::~MediaHandlerFrame
// Address: 1800567fc   Size: 32 bytes
// Mangled: ??1MediaHandlerFrame@@QEAA@XZ
// ==========================================================================
/* public: __cdecl MediaHandlerFrame::~MediaHandlerFrame(void) __ptr64 */

void __thiscall MediaHandlerFrame::~MediaHandlerFrame(MediaHandlerFrame *this)

{
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x48);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  return;
}

// ==========================================================================
// MediaHandlerFrame::GetIsListEmpty
// Address: 180059640   Size: 72 bytes
// Mangled: ?GetIsListEmpty@MediaHandlerFrame@@UEAAJPEAE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl MediaHandlerFrame::GetIsListEmpty(unsigned char * __ptr64) __ptr64
    */

long __thiscall MediaHandlerFrame::GetIsListEmpty(MediaHandlerFrame *this,uchar *param_1)

{
  int iVar1;
  int local_res10 [6];
  
  if (param_1 == (uchar *)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    local_res10[0] = 0;
    iVar1 = (**(code **)(*(longlong *)this->field_0x40 + 0xa0))
                      ((longlong *)this->field_0x40,local_res10);
    if (-1 < iVar1) {
      *param_1 = local_res10[0] == 0;
      iVar1 = 0;
    }
  }
  return iVar1;
}

// ==========================================================================
// MediaHandlerFrame::GetIsMultiPageNavigationSupported
// Address: 180059690   Size: 119 bytes
// Mangled: ?GetIsMultiPageNavigationSupported@MediaHandlerFrame@@UEAAJPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl MediaHandlerFrame::GetIsMultiPageNavigationSupported(bool * __ptr64)
   __ptr64 */

long __thiscall
MediaHandlerFrame::GetIsMultiPageNavigationSupported(MediaHandlerFrame *this,bool *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  longlong *local_res10 [3];
  
  if (param_1 == (bool *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    puVar1 = (undefined8 *)this->field_0x48;
    if (puVar1 == (undefined8 *)0x0) {
      lVar2 = -0x7fffbffb;
    }
    else {
      local_res10[0] = (longlong *)0x0;
      (**(code **)*puVar1)(puVar1,&_GUID_85bf52a4_b27e_4e0a_ae55_04f221583e69,local_res10);
      if (local_res10[0] == (longlong *)0x0) {
        *param_1 = false;
        lVar2 = 0;
      }
      else {
        lVar2 = (**(code **)(*local_res10[0] + 0x18))(local_res10[0],param_1);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)local_res10);
    }
  }
  return lVar2;
}

// ==========================================================================
// MediaHandlerFrame::Initialize
// Address: 180059710   Size: 59 bytes
// Mangled: ?Initialize@MediaHandlerFrame@@UEAAJPEAUIModularWindow@@PEAVITweakerDisplay@@@Z
// ==========================================================================
/* public: virtual long __cdecl MediaHandlerFrame::Initialize(struct IModularWindow * __ptr64,class
   ITweakerDisplay * __ptr64) __ptr64 */

long __thiscall
MediaHandlerFrame::Initialize
          (MediaHandlerFrame *this,IModularWindow *param_1,ITweakerDisplay *param_2)

{
  long lVar1;
  
  if ((param_1 == (IModularWindow *)0x0) || (param_2 == (ITweakerDisplay *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    ATL::CComPtr<IModularWindow>::operator=((CComPtr<IModularWindow> *)&this->field_0x48,param_1);
    lVar1 = 0;
    this->field_0x40 = param_2;
  }
  return lVar1;
}

// ==========================================================================
// MediaHandlerFrame::SetCanvas
// Address: 180059760   Size: 38 bytes
// Mangled: ?SetCanvas@MediaHandlerFrame@@UEAAJPEAUIModularWindowChild@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl MediaHandlerFrame::SetCanvas(struct IModularWindowChild * __ptr64)
   __ptr64 */

long __thiscall MediaHandlerFrame::SetCanvas(MediaHandlerFrame *this,IModularWindowChild *param_1)

{
  long lVar1;
  
  if ((longlong *)this->field_0x48 == (longlong *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x48 + 0x48))();
  }
  return lVar1;
}

