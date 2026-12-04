// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireAutoPlayDropTarget
#include "../types.h"

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::UpdateRegistry
// Address: 10011710   Size: 24 bytes
// Mangled: ?UpdateRegistry@PhotoAcquireAutoPlayDropTarget@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall PhotoAcquireAutoPlayDropTarget::UpdateRegistry(int) */

long PhotoAcquireAutoPlayDropTarget::UpdateRegistry(int param_1)

{
  long lVar1;
  _ATL_REGMAP_ENTRY *unaff_EBP;
  
  lVar1 = ATL::CAtlModule::UpdateRegistryFromResourceS(param_1,0,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::`vector_deleting_destructor'
// Address: 10011730   Size: 37 bytes
// Mangled: ??_EPhotoAcquireAutoPlayDropTarget@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireAutoPlayDropTarget::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoAcquireAutoPlayDropTarget::_vector_deleting_destructor_
          (PhotoAcquireAutoPlayDropTarget *this,uint param_1)

{
  this->vftable = (PhotoAcquireAutoPlayDropTarget_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::DragEnter
// Address: 10011760   Size: 20 bytes
// Mangled: ?DragEnter@PhotoAcquireAutoPlayDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireAutoPlayDropTarget::DragEnter(struct IDataObject
   *,unsigned long,struct _POINTL,unsigned long *) */

long PhotoAcquireAutoPlayDropTarget::DragEnter(void)

{
  undefined4 *in_stack_00000018;
  
  *in_stack_00000018 = 1;
  return 0;
}

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::DragOver
// Address: 10011780   Size: 20 bytes
// Mangled: ?DragOver@PhotoAcquireAutoPlayDropTarget@@UAGJKU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireAutoPlayDropTarget::DragOver(unsigned long,struct
   _POINTL,unsigned long *) */

long PhotoAcquireAutoPlayDropTarget::DragOver(void)

{
  undefined4 *in_stack_00000014;
  
  *in_stack_00000014 = 1;
  return 0;
}

// ==========================================================================
// PhotoAcquireAutoPlayDropTarget::Drop
// Address: 100117b0   Size: 219 bytes
// Mangled: ?Drop@PhotoAcquireAutoPlayDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PhotoAcquireAutoPlayDropTarget::Drop(struct IDataObject *,unsigned
   long,struct _POINTL,unsigned long *) */

long PhotoAcquireAutoPlayDropTarget::Drop(undefined4 param_1,ItemData *param_2)

{
  code *pcVar1;
  int iVar2;
  UINT UVar3;
  undefined4 *in_stack_00000018;
  undefined2 *puVar4;
  STGMEDIUM *pSVar5;
  undefined2 local_23c [2];
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  STGMEDIUM local_228;
  WCHAR local_21c;
  undefined1 local_21a [530];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x22c;
  local_8 = 0x100117bf;
  *in_stack_00000018 = 1;
  memset(local_21a,0,0x206);
  local_8 = 0;
  local_21c = L'\0';
  local_23c[0] = 0xf;
  local_230 = 0xffffffff;
  local_238 = 0;
  local_228.tymed = 0;
  local_234 = 1;
  local_22c = 1;
  local_228.u.hBitmap = (HBITMAP)0x0;
  local_228.pUnkForRelease = (IUnknown *)0x0;
  pcVar1 = *(code **)(*(int *)param_2 + 0xc);
  pSVar5 = &local_228;
  puVar4 = local_23c;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(param_2,(uint)puVar4);
  iVar2 = (*pcVar1)(param_2,puVar4,pSVar5);
  if (-1 < iVar2) {
    UVar3 = DragQueryFileW((HDROP)local_228.u.hBitmap,0,&local_21c,0x104);
    if (UVar3 == 0) {
      iVar2 = -0x7fffbffb;
    }
    ReleaseStgMedium(&local_228);
    if (-1 < iVar2) {
      iVar2 = LaunchAutoplayHandlerOnNewThread((ushort *)param_2);
    }
  }
  return iVar2;
}

