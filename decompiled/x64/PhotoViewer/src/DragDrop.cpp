// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDrop
#include "../types.h"

// ==========================================================================
// DragDrop::GetPathsFromDataObject
// Address: 180083d70   Size: 416 bytes
// Mangled: ?GetPathsFromDataObject@DragDrop@@YAXPEAUIDataObject@@PEAV?$CAtlArray@VPath@Base@@V?$CElementTraits@VPath@Base@@@ATL@@@ATL@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl DragDrop::GetPathsFromDataObject(struct IDataObject * __ptr64,class
   ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class Base::Path> > * __ptr64,class
   ATL::CAtlArray<class Base::Path,class ATL::CElementTraits<class Base::Path> > * __ptr64) */

void __cdecl
DragDrop::GetPathsFromDataObject
          (IDataObject *param_1,CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *param_2,
          CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *param_3)

{
  HRESULT HVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_2a8 [32];
  uint local_288 [2];
  longlong *local_280;
  longlong *local_278;
  undefined4 local_270 [2];
  ushort *local_268;
  Path local_260 [8];
  undefined8 local_258;
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *local_248;
  ushort local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_2a8;
  local_258 = 0;
  local_248 = param_3;
  if (param_3 != (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)0x0) {
    ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::SetCount(param_3,0,(int)param_3);
  }
  local_288[0] = 0;
  local_278 = (longlong *)0x0;
  HVar1 = SHCreateShellItemArrayFromDataObject
                    (param_1,(IID *)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,&local_278);
  if (-1 < HVar1) {
    iVar2 = (**(code **)(*local_278 + 0x38))(local_278,local_288);
    if (-1 < iVar2) {
      for (uVar3 = 0; uVar3 < local_288[0]; uVar3 = uVar3 + 1) {
        local_280 = (longlong *)0x0;
        iVar2 = (**(code **)(*local_278 + 0x40))(local_278,uVar3,&local_280);
        if (-1 < iVar2) {
          local_268 = (ushort *)0x0;
          iVar2 = (**(code **)(*local_280 + 0x28))(local_280,0x80058000,&local_268);
          if (-1 < iVar2) {
            StringCchCopyW(local_228,0x104,local_268);
            local_270[0] = 0;
            iVar2 = (**(code **)(*local_280 + 0x30))(local_280,0x400000,local_270);
            if ((iVar2 == 0) &&
               (param_3 != (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)0x0)) {
              Base::Path::Path(local_260,local_228);
              ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::Add(param_3,local_260);
              Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_260);
            }
          }
          CoTaskMemFree(local_268);
        }
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&local_280);
      }
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_278);
  return;
}

