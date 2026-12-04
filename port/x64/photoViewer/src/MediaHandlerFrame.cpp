// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MediaHandlerFrame
#include "../types.h"

// ==========================================================================
// MediaHandlerFrame__dtor_MediaHandlerFrame
// Address: 1800567fc   Size: 32 bytes
// Mangled: ??1MediaHandlerFrame@@QEAA@XZ
// ==========================================================================
/* public: __cdecl MediaHandlerFrame__dtor_MediaHandlerFrame(void) __ptr64 */

void __thiscall MediaHandlerFrame__dtor_MediaHandlerFrame(MediaHandlerFrame *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x48);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x8);
  return;
}

// ==========================================================================
// MediaHandlerFrame__GetIsListEmpty
// Address: 180059640   Size: 72 bytes
// Mangled: ?GetIsListEmpty@MediaHandlerFrame@@UEAAJPEAE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl MediaHandlerFrame__GetIsListEmpty(unsigned char * __ptr64) __ptr64
    */

long __thiscall MediaHandlerFrame__GetIsListEmpty(MediaHandlerFrame *self,uchar *param_1)

{
  int iVar1;
  int local_res10 [6];
  
  if (param_1 == (uchar *)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    local_res10[0] = 0;
    iVar1 = (**(code **)(*(longlong *)self->field_0x40 + 0xa0))
                      ((longlong *)self->field_0x40,local_res10);
    if (-1 < iVar1) {
      *param_1 = local_res10[0] == 0;
      iVar1 = 0;
    }
  }
  return iVar1;
}

// ==========================================================================
// MediaHandlerFrame__GetIsMultiPageNavigationSupported
// Address: 180059690   Size: 119 bytes
// Mangled: ?GetIsMultiPageNavigationSupported@MediaHandlerFrame@@UEAAJPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl MediaHandlerFrame__GetIsMultiPageNavigationSupported(bool * __ptr64)
   __ptr64 */

long __thiscall
MediaHandlerFrame__GetIsMultiPageNavigationSupported(MediaHandlerFrame *self,bool *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  longlong *local_res10 [3];
  
  if (param_1 == (bool *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    puVar1 = (undefined8 *)self->field_0x48;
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
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_res10);
    }
  }
  return lVar2;
}

// ==========================================================================
// MediaHandlerFrame__Initialize
// Address: 180059710   Size: 59 bytes
// Mangled: ?Initialize@MediaHandlerFrame@@UEAAJPEAUIModularWindow@@PEAVITweakerDisplay@@@Z
// ==========================================================================
/* public: virtual long __cdecl MediaHandlerFrame__Initialize(struct IModularWindow * __ptr64,class
   ITweakerDisplay * __ptr64) __ptr64 */

long __thiscall
MediaHandlerFrame__Initialize
          (MediaHandlerFrame *self,IModularWindow *param_1,ITweakerDisplay *param_2)

{
  long lVar1;
  
  if ((param_1 == (IModularWindow *)0x0) || (param_2 == (ITweakerDisplay *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0x48,param_1);
    lVar1 = 0;
    self->field_0x40 = param_2;
  }
  return lVar1;
}

// ==========================================================================
// MediaHandlerFrame__SetCanvas
// Address: 180059760   Size: 38 bytes
// Mangled: ?SetCanvas@MediaHandlerFrame@@UEAAJPEAUIModularWindowChild@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl MediaHandlerFrame__SetCanvas(struct IModularWindowChild * __ptr64)
   __ptr64 */

long __thiscall MediaHandlerFrame__SetCanvas(MediaHandlerFrame *self,IModularWindowChild *param_1)

{
  long lVar1;
  
  if ((longlong *)self->field_0x48 == (longlong *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x48 + 0x48))((void *)self->field_0x48, param_1);
  }
  return lVar1;
}

