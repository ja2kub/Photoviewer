// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellVideoPhodeo
#include "../types.h"

// ==========================================================================
// ShellVideoPhodeo__GetDisplayName
// Address: 180021a80   Size: 34 bytes
// Mangled: ?GetDisplayName@ShellVideoPhodeo@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo__GetDisplayName(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellVideoPhodeo__GetDisplayName(ShellVideoPhodeo *self,ushort **param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo__GetDisplayName((ShellPhodeo *)self[-1].pad_0x20,param_1);
  }
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo__GetCanDelete
// Address: 1800272e0   Size: 155 bytes
// Mangled: ?GetCanDelete@ShellVideoPhodeo@@UEAAJPEAE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellVideoPhodeo__GetCanDelete(unsigned char * __ptr64) __ptr64 */

long __thiscall ShellVideoPhodeo__GetCanDelete(ShellVideoPhodeo *self,uchar *param_1)

{
  int iVar1;
  undefined4 local_res8 [2];
  longlong *local_res18 [2];
  
  if (*(char *)&self->field_0x10 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    local_res18[0] = (longlong *)0x0;
    iVar1 = (**(code **)(**(longlong **)(self[-1].pad_0x20 + 0x68) + 0x18))
                      (*(longlong **)(self[-1].pad_0x20 + 0x68),
                       &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,local_res18);
    if (iVar1 < 0) {
      if (local_res18[0] != (longlong *)0x0) {
        (**(code **)(*local_res18[0] + 0x10))(local_res18[0]);
      }
    }
    else {
      local_res8[0] = 0;
      iVar1 = (**(code **)(*local_res18[0] + 0x30))(local_res18[0],0x20,local_res8);
      *param_1 = iVar1 == 0;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_res18);
      iVar1 = 0;
    }
  }
  return iVar1;
}

// ==========================================================================
// ShellVideoPhodeo__dtor_ShellVideoPhodeo
// Address: 18003db98   Size: 34 bytes
// Mangled: ??1ShellVideoPhodeo@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ShellVideoPhodeo__dtor_ShellVideoPhodeo(void) __ptr64 */

void __thiscall ShellVideoPhodeo__dtor_ShellVideoPhodeo(ShellVideoPhodeo *self)

{
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0xe0);
  ShellPhodeo__dtor_ShellPhodeo((ShellPhodeo *)self);
  return;
}

// ==========================================================================
// ShellVideoPhodeo__GetShellItem
// Address: 180040740   Size: 24 bytes
// Mangled: ?GetShellItem@ShellVideoPhodeo@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo__GetShellItem(struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall ShellVideoPhodeo__GetShellItem(ShellVideoPhodeo *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__GetShellItem((ShellPhodeo *)self[-1].pad_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo__GetStream
// Address: 1800407f0   Size: 24 bytes
// Mangled: ?GetStream@ShellVideoPhodeo@@UEAAJPEAPEAUIStream@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo__GetStream(struct IStream * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellVideoPhodeo__GetStream(ShellVideoPhodeo *self,IStream **param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__GetStream((ShellPhodeo *)self[-1].pad_0x20,param_1);
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo__SetDisplayState
// Address: 180043be0   Size: 24 bytes
// Mangled: ?SetDisplayState@ShellVideoPhodeo@@UEAAJPEBUIUnknown@@PEAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo__SetDisplayState(struct IUnknown const *
   __ptr64,class IEaselPhodeoDisplayState * __ptr64) __ptr64 */

long __thiscall
ShellVideoPhodeo__SetDisplayState
          (ShellVideoPhodeo *self,IUnknown *param_1,IEaselPhodeoDisplayState *param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__SetDisplayState((ShellPhodeo *)self[-1].pad_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo__TriggerFileChangeNotify
// Address: 180044630   Size: 24 bytes
// Mangled: ?TriggerFileChangeNotify@ShellVideoPhodeo@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo__TriggerFileChangeNotify(void) __ptr64 */

long __thiscall ShellVideoPhodeo__TriggerFileChangeNotify(ShellVideoPhodeo *self)

{
  long lVar1;
  
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__TriggerFileChangeNotify((ShellPhodeo *)(self[-1].pad_0x20 + 8));
  return lVar1;
}

// ==========================================================================
// ShellVideoPhodeo__TriggerFileRemoveNotify
// Address: 1800446b0   Size: 24 bytes
// Mangled: ?TriggerFileRemoveNotify@ShellVideoPhodeo@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellVideoPhodeo__TriggerFileRemoveNotify(void) __ptr64 */

long __thiscall ShellVideoPhodeo__TriggerFileRemoveNotify(ShellVideoPhodeo *self)

{
  long lVar1;
  
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__TriggerFileRemoveNotify((ShellPhodeo *)(self[-1].pad_0x20 + 8));
  return lVar1;
}

