// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellVideoPhodeo
#include "../types.h"

// ==========================================================================
// ShellVideoPhodeo::GetDisplayName
// Address: 180021a80   Size: 34 bytes
// Mangled: ?GetDisplayName@ShellVideoPhodeo@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo::GetDisplayName(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellVideoPhodeo::GetDisplayName(ShellVideoPhodeo *this,ushort **param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::GetDisplayName((ShellPhodeo *)this[-1].pad_0x20,param_1);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::GetCanDelete
// Address: 1800272e0   Size: 155 bytes
// Mangled: ?GetCanDelete@ShellVideoPhodeo@@UEAAJPEAE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellVideoPhodeo::GetCanDelete(unsigned char * __ptr64) __ptr64 */

long __thiscall ShellVideoPhodeo::GetCanDelete(ShellVideoPhodeo *this,uchar *param_1)

{
  int iVar1;
  undefined4 local_res8 [2];
  longlong *local_res18 [2];
  
  if (*(char *)&this->field_0x10 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    local_res18[0] = (longlong *)0x0;
    iVar1 = (**(code **)(**(longlong **)(this[-1].pad_0x20 + 0x68) + 0x18))
                      (*(longlong **)(this[-1].pad_0x20 + 0x68),
                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,local_res18);
    if (iVar1 < 0) {
      if (local_res18[0] != (longlong *)0x0) {
        (**(code **)(*local_res18[0] + 0x10))();
      }
    }
    else {
      local_res8[0] = 0;
      iVar1 = (**(code **)(*local_res18[0] + 0x30))(local_res18[0],0x20,local_res8);
      *param_1 = iVar1 == 0;
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)local_res18);
      iVar1 = 0;
    }
  }
  return iVar1;
}

// ==========================================================================
// ShellVideoPhodeo::~ShellVideoPhodeo
// Address: 18003db98   Size: 34 bytes
// Mangled: ??1ShellVideoPhodeo@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ShellVideoPhodeo::~ShellVideoPhodeo(void) __ptr64 */

void __thiscall ShellVideoPhodeo::~ShellVideoPhodeo(ShellVideoPhodeo *this)

{
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0xe0);
  ShellPhodeo::~ShellPhodeo((ShellPhodeo *)this);
  return;
}

// ==========================================================================
// ShellVideoPhodeo::GetShellItem
// Address: 180040740   Size: 24 bytes
// Mangled: ?GetShellItem@ShellVideoPhodeo@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo::GetShellItem(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ShellVideoPhodeo::GetShellItem(ShellVideoPhodeo *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::GetShellItem((ShellPhodeo *)this[-1].pad_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::GetStream
// Address: 1800407f0   Size: 24 bytes
// Mangled: ?GetStream@ShellVideoPhodeo@@UEAAJPEAPEAUIStream@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo::GetStream(struct IStream * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellVideoPhodeo::GetStream(ShellVideoPhodeo *this,IStream **param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::GetStream((ShellPhodeo *)this[-1].pad_0x20,param_1);
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::SetDisplayState
// Address: 180043be0   Size: 24 bytes
// Mangled: ?SetDisplayState@ShellVideoPhodeo@@UEAAJPEBUIUnknown@@PEAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo::SetDisplayState(struct IUnknown const *
   __ptr64,class IEaselPhodeoDisplayState * __ptr64) __ptr64 */

long __thiscall
ShellVideoPhodeo::SetDisplayState
          (ShellVideoPhodeo *this,IUnknown *param_1,IEaselPhodeoDisplayState *param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::SetDisplayState((ShellPhodeo *)this[-1].pad_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::TriggerFileChangeNotify
// Address: 180044630   Size: 24 bytes
// Mangled: ?TriggerFileChangeNotify@ShellVideoPhodeo@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo::TriggerFileChangeNotify(void) __ptr64 */

long __thiscall ShellVideoPhodeo::TriggerFileChangeNotify(ShellVideoPhodeo *this)

{
  long lVar1;
  
  if (*(char *)&this->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::TriggerFileChangeNotify((ShellPhodeo *)(this[-1].pad_0x20 + 8));
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo::TriggerFileRemoveNotify
// Address: 1800446b0   Size: 24 bytes
// Mangled: ?TriggerFileRemoveNotify@ShellVideoPhodeo@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo::TriggerFileRemoveNotify(void) __ptr64 */

long __thiscall ShellVideoPhodeo::TriggerFileRemoveNotify(ShellVideoPhodeo *this)

{
  long lVar1;
  
  if (*(char *)&this->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::TriggerFileRemoveNotify((ShellPhodeo *)(this[-1].pad_0x20 + 8));
  return lVar1;
}

