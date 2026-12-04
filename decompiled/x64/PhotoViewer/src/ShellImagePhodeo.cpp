// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellImagePhodeo
#include "../types.h"

// ==========================================================================
// ShellImagePhodeo::GetCanDelete
// Address: 180025a10   Size: 155 bytes
// Mangled: ?GetCanDelete@ShellImagePhodeo@@UEAAJPEAE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellImagePhodeo::GetCanDelete(unsigned char * __ptr64) __ptr64 */

long __thiscall ShellImagePhodeo::GetCanDelete(ShellImagePhodeo *this,uchar *param_1)

{
  long lVar1;
  int iVar2;
  undefined4 local_res8 [2];
  longlong *local_res18 [2];
  
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res18[0] = (longlong *)0x0;
    lVar1 = (**(code **)(**(longlong **)this[-3].pad_0x0 + 0x18))
                      (*(longlong **)this[-3].pad_0x0,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       local_res18);
    if (lVar1 < 0) {
      if (local_res18[0] != (longlong *)0x0) {
        (**(code **)(*local_res18[0] + 0x10))();
      }
    }
    else {
      local_res8[0] = 0;
      iVar2 = (**(code **)(*local_res18[0] + 0x30))(local_res18[0],0x20,local_res8);
      *param_1 = iVar2 == 0;
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)local_res18);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetDisplayName
// Address: 1800265c0   Size: 24 bytes
// Mangled: ?GetDisplayName@ShellImagePhodeo@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo::GetDisplayName(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellImagePhodeo::GetDisplayName(ShellImagePhodeo *this,ushort **param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::GetDisplayName((ShellPhodeo *)&this[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetSourceType
// Address: 180028630   Size: 33 bytes
// Mangled: ?GetSourceType@ShellImagePhodeo@@UEAAJPEAW4TypeOfPhodeoSource@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo::GetSourceType(enum TypeOfPhodeoSource * __ptr64)
   __ptr64 */

long __thiscall ShellImagePhodeo::GetSourceType(ShellImagePhodeo *this,TypeOfPhodeoSource *param_1)

{
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (TypeOfPhodeoSource *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(TypeOfPhodeoSource *)(this[-5].pad_0x0 + 0xc);
  return 0;
}

// ==========================================================================
// ShellImagePhodeo::GetDisplayState
// Address: 18002c320   Size: 24 bytes
// Mangled: ?GetDisplayState@ShellImagePhodeo@@UEAAJPEBUIUnknown@@PEAPEAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo::GetDisplayState(struct IUnknown const *
   __ptr64,class IEaselPhodeoDisplayState * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellImagePhodeo::GetDisplayState
          (ShellImagePhodeo *this,IUnknown *param_1,IEaselPhodeoDisplayState **param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::GetDisplayState((ShellPhodeo *)&this[-7].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::AddListener
// Address: 18003e2c0   Size: 24 bytes
// Mangled: ?AddListener@ShellImagePhodeo@@UEAAJPEAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo::AddListener(class IEaselPhodeoEventSink * __ptr64)
   __ptr64 */

long __thiscall ShellImagePhodeo::AddListener(ShellImagePhodeo *this,IEaselPhodeoEventSink *param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::AddListener((ShellPhodeo *)&this[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::Delete
// Address: 18003ef20   Size: 24 bytes
// Mangled: ?Delete@ShellImagePhodeo@@UEAAJE@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo::Delete(unsigned char) __ptr64 */

long __thiscall ShellImagePhodeo::Delete(ShellImagePhodeo *this,uchar param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::Delete((ShellPhodeo *)&this[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetPathDontUse
// Address: 180040680   Size: 24 bytes
// Mangled: ?GetPathDontUse@ShellImagePhodeo@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo::GetPathDontUse(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellImagePhodeo::GetPathDontUse(ShellImagePhodeo *this,ushort **param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::GetPathDontUse((ShellPhodeo *)&this[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::IsMetadataReady
// Address: 180040af0   Size: 24 bytes
// Mangled: ?IsMetadataReady@ShellImagePhodeo@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo::IsMetadataReady(unsigned char * __ptr64) __ptr64
    */

long __thiscall ShellImagePhodeo::IsMetadataReady(ShellImagePhodeo *this,uchar *param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::IsMetadataReady((ShellPhodeo *)&this[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::RemoveListener
// Address: 180042560   Size: 24 bytes
// Mangled: ?RemoveListener@ShellImagePhodeo@@UEAAJPEAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo::RemoveListener(class IEaselPhodeoEventSink *
   __ptr64) __ptr64 */

long __thiscall
ShellImagePhodeo::RemoveListener(ShellImagePhodeo *this,IEaselPhodeoEventSink *param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::RemoveListener((ShellPhodeo *)&this[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::TriggerFileRenameNotify
// Address: 180044780   Size: 24 bytes
// Mangled: ?TriggerFileRenameNotify@ShellImagePhodeo@@UEAAJPEAUIShellItem@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo::TriggerFileRenameNotify(struct IShellItem *
   __ptr64) __ptr64 */

long __thiscall
ShellImagePhodeo::TriggerFileRenameNotify(ShellImagePhodeo *this,IShellItem *param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo::TriggerFileRenameNotify((ShellPhodeo *)(this + -6),param_1);
  return lVar1;
}

