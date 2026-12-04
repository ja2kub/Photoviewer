// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellImagePhodeo
#include "../types.h"

// ==========================================================================
// ShellImagePhodeo__GetCanDelete
// Address: 180025a10   Size: 155 bytes
// Mangled: ?GetCanDelete@ShellImagePhodeo@@UEAAJPEAE@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellImagePhodeo__GetCanDelete(unsigned char * __ptr64) __ptr64 */

long __thiscall ShellImagePhodeo__GetCanDelete(ShellImagePhodeo *self,uchar *param_1)

{
  long lVar1;
  int iVar2;
  undefined4 local_res8 [2];
  longlong *local_res18 [2];
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res18[0] = (longlong *)0x0;
    lVar1 = (**(code **)(**(longlong **)self[-3].pad_0x0 + 0x18))
                      (*(longlong **)self[-3].pad_0x0,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       local_res18);
    if (lVar1 < 0) {
      if (local_res18[0] != (longlong *)0x0) {
        (**(code **)(*local_res18[0] + 0x10))(local_res18[0]);
      }
    }
    else {
      local_res8[0] = 0;
      iVar2 = (**(code **)(*local_res18[0] + 0x30))(local_res18[0],0x20,local_res8);
      *param_1 = iVar2 == 0;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_res18);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo__GetDisplayName
// Address: 1800265c0   Size: 24 bytes
// Mangled: ?GetDisplayName@ShellImagePhodeo@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo__GetDisplayName(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellImagePhodeo__GetDisplayName(ShellImagePhodeo *self,ushort **param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__GetDisplayName((ShellPhodeo *)&self[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo__GetSourceType
// Address: 180028630   Size: 33 bytes
// Mangled: ?GetSourceType@ShellImagePhodeo@@UEAAJPEAW4TypeOfPhodeoSource@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo__GetSourceType(enum TypeOfPhodeoSource * __ptr64)
   __ptr64 */

long __thiscall ShellImagePhodeo__GetSourceType(ShellImagePhodeo *self,TypeOfPhodeoSource *param_1)

{
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (TypeOfPhodeoSource *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(TypeOfPhodeoSource *)(self[-5].pad_0x0 + 0xc);
  return 0;
}

// ==========================================================================
// ShellImagePhodeo__GetDisplayState
// Address: 18002c320   Size: 24 bytes
// Mangled: ?GetDisplayState@ShellImagePhodeo@@UEAAJPEBUIUnknown@@PEAPEAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo__GetDisplayState(struct IUnknown const *
   __ptr64,class IEaselPhodeoDisplayState * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ShellImagePhodeo__GetDisplayState
          (ShellImagePhodeo *self,IUnknown *param_1,IEaselPhodeoDisplayState **param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__GetDisplayState((ShellPhodeo *)&self[-7].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo__AddListener
// Address: 18003e2c0   Size: 24 bytes
// Mangled: ?AddListener@ShellImagePhodeo@@UEAAJPEAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo__AddListener(class IEaselPhodeoEventSink * __ptr64)
   __ptr64 */

long __thiscall ShellImagePhodeo__AddListener(ShellImagePhodeo *self,IEaselPhodeoEventSink *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__AddListener((ShellPhodeo *)&self[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo__Delete
// Address: 18003ef20   Size: 24 bytes
// Mangled: ?Delete@ShellImagePhodeo@@UEAAJE@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo__Delete(unsigned char) __ptr64 */

long __thiscall ShellImagePhodeo__Delete(ShellImagePhodeo *self,uchar param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__Delete((ShellPhodeo *)&self[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo__GetPathDontUse
// Address: 180040680   Size: 24 bytes
// Mangled: ?GetPathDontUse@ShellImagePhodeo@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo__GetPathDontUse(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellImagePhodeo__GetPathDontUse(ShellImagePhodeo *self,ushort **param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__GetPathDontUse((ShellPhodeo *)&self[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo__IsMetadataReady
// Address: 180040af0   Size: 24 bytes
// Mangled: ?IsMetadataReady@ShellImagePhodeo@@UEAAJPEAE@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo__IsMetadataReady(unsigned char * __ptr64) __ptr64
    */

long __thiscall ShellImagePhodeo__IsMetadataReady(ShellImagePhodeo *self,uchar *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__IsMetadataReady((ShellPhodeo *)&self[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo__RemoveListener
// Address: 180042560   Size: 24 bytes
// Mangled: ?RemoveListener@ShellImagePhodeo@@UEAAJPEAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo__RemoveListener(class IEaselPhodeoEventSink *
   __ptr64) __ptr64 */

long __thiscall
ShellImagePhodeo__RemoveListener(ShellImagePhodeo *self,IEaselPhodeoEventSink *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__RemoveListener((ShellPhodeo *)&self[-7].field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo__TriggerFileRenameNotify
// Address: 180044780   Size: 24 bytes
// Mangled: ?TriggerFileRenameNotify@ShellImagePhodeo@@UEAAJPEAUIShellItem@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellImagePhodeo__TriggerFileRenameNotify(struct IShellItem *
   __ptr64) __ptr64 */

long __thiscall
ShellImagePhodeo__TriggerFileRenameNotify(ShellImagePhodeo *self,IShellItem *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ShellPhodeo__TriggerFileRenameNotify((ShellPhodeo *)(self + -6),param_1);
  return lVar1;
}

