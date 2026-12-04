// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellImagePhodeo
#include "../compat.h"

// ==========================================================================
// ShellImagePhodeo::AddListener
// Address: 10011600   Size: 36 bytes
// Mangled: ?AddListener@ShellImagePhodeo@@UAGJPAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo_AddListener(class IEaselPhodeoEventSink *) */

long ShellImagePhodeo_AddListener(ShellImagePhodeo *self,IEaselPhodeoEventSink *param_2)

{
  long lVar1;
  IEaselPhodeoEventSink *unaff_EBP;
  
  if (self[8] == ShellImagePhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_AddListener(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetPathDontUse
// Address: 100116a0   Size: 36 bytes
// Mangled: ?GetPathDontUse@ShellImagePhodeo@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo_GetPathDontUse(unsigned short * *) */

long ShellImagePhodeo_GetPathDontUse(ShellImagePhodeo *self,ushort **param_2)

{
  long lVar1;
  ushort **unaff_EBP;
  
  if (self[8] == ShellImagePhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_GetPathDontUse(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetStream
// Address: 100116d0   Size: 36 bytes
// Mangled: ?GetStream@ShellImagePhodeo@@UAGJPAPAUIStream@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo_GetStream(struct IStream * *) */

long ShellImagePhodeo_GetStream(ShellImagePhodeo *self,IStream **param_2)

{
  long lVar1;
  IStream **unaff_EBP;
  
  if (self[8] == ShellImagePhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_GetStream(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetDisplayState
// Address: 10011760   Size: 39 bytes
// Mangled: ?GetDisplayState@ShellImagePhodeo@@UAGJPBUIUnknown@@PAPAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo_GetDisplayState(struct IUnknown const *,class
   IEaselPhodeoDisplayState * *) */

long ShellImagePhodeo_GetDisplayState
               (ShellImagePhodeo *self,IUnknown *param_2,IEaselPhodeoDisplayState **param_3)

{
  long lVar1;
  IEaselPhodeoDisplayState **unaff_EBP;
  
  if (self[8] == ShellImagePhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_GetDisplayState((IUnknown *)param_3,unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::Delete
// Address: 100117c0   Size: 36 bytes
// Mangled: ?Delete@ShellImagePhodeo@@UAGJE@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo_Delete(unsigned char) */

long ShellImagePhodeo_Delete(uchar param_1)

{
  long lVar1;
  uchar unaff_BP;
  undefined3 in_stack_00000005;
  
  if (*(char *)(_param_1 + 8) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_Delete(unaff_BP);
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetShellItem
// Address: 10011820   Size: 65 bytes
// Mangled: ?GetShellItem@ShellImagePhodeo@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* public: virtual long __stdcall ShellImagePhodeo_GetShellItem(struct _GUID const &,void * *) */

long ShellImagePhodeo_GetShellItem(ShellImagePhodeo *self,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 uStack_30;
  int *piStack_2c;
  _GUID *p_Stack_28;
  void **ppvStack_24;
  undefined1 auStack_20 [24];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  puVar3 = (undefined4 *)auStack_20;
  if (self[8] == ShellImagePhodeo()) {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_8 = 0;
    piStack_2c = *(int **)(self + -0x3c);
    ppvStack_24 = param_3;
    p_Stack_28 = param_2;
    pcVar1 = *(code **)(*piStack_2c + 0xc);
    uStack_30 = 0x10011857;
    __empty_global_delete();
    puVar3 = &uStack_30;
    uStack_30 = 0x10011859;
    lVar2 = (*pcVar1)();
  }
  *(undefined4 *)((int)puVar3 + -4) = 0x1001185e;
  return lVar2;
}

// ==========================================================================
// ShellImagePhodeo::TriggerFileChangeNotify
// Address: 100118a0   Size: 33 bytes
// Mangled: ?TriggerFileChangeNotify@ShellImagePhodeo@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo_TriggerFileChangeNotify(void) */

long ShellImagePhodeo_TriggerFileChangeNotify(ShellImagePhodeo *self)

{
  long lVar1;
  
  if (self[0xc] == ShellImagePhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_TriggerFileChangeNotify();
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::TriggerFileRenameNotify
// Address: 100118d0   Size: 36 bytes
// Mangled: ?TriggerFileRenameNotify@ShellImagePhodeo@@UAGJPAUIShellItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo_TriggerFileRenameNotify(struct IShellItem *) */

long ShellImagePhodeo_TriggerFileRenameNotify(ShellImagePhodeo *self,IShellItem *param_2)

{
  long lVar1;
  IShellItem *unaff_EBP;
  
  if (self[0xc] == ShellImagePhodeo()) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo_TriggerFileRenameNotify(unaff_EBP);
  }
  return lVar1;
}


