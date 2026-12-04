// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellImagePhodeo
#include "../types.h"

// ==========================================================================
// ShellImagePhodeo::AddListener
// Address: 10011600   Size: 36 bytes
// Mangled: ?AddListener@ShellImagePhodeo@@UAGJPAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo::AddListener(class IEaselPhodeoEventSink *) */

long ShellImagePhodeo::AddListener(ShellImagePhodeo *this,IEaselPhodeoEventSink *param_2)

{
  long lVar1;
  IEaselPhodeoEventSink *unaff_EBP;
  
  if (this[8] == (ShellImagePhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::AddListener(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetPathDontUse
// Address: 100116a0   Size: 36 bytes
// Mangled: ?GetPathDontUse@ShellImagePhodeo@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo::GetPathDontUse(unsigned short * *) */

long ShellImagePhodeo::GetPathDontUse(ShellImagePhodeo *this,ushort **param_2)

{
  long lVar1;
  ushort **unaff_EBP;
  
  if (this[8] == (ShellImagePhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::GetPathDontUse(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetStream
// Address: 100116d0   Size: 36 bytes
// Mangled: ?GetStream@ShellImagePhodeo@@UAGJPAPAUIStream@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo::GetStream(struct IStream * *) */

long ShellImagePhodeo::GetStream(ShellImagePhodeo *this,IStream **param_2)

{
  long lVar1;
  IStream **unaff_EBP;
  
  if (this[8] == (ShellImagePhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::GetStream(unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::GetDisplayState
// Address: 10011760   Size: 39 bytes
// Mangled: ?GetDisplayState@ShellImagePhodeo@@UAGJPBUIUnknown@@PAPAVIEaselPhodeoDisplayState@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo::GetDisplayState(struct IUnknown const *,class
   IEaselPhodeoDisplayState * *) */

long ShellImagePhodeo::GetDisplayState
               (ShellImagePhodeo *this,IUnknown *param_2,IEaselPhodeoDisplayState **param_3)

{
  long lVar1;
  IEaselPhodeoDisplayState **unaff_EBP;
  
  if (this[8] == (ShellImagePhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::GetDisplayState((IUnknown *)param_3,unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::Delete
// Address: 100117c0   Size: 36 bytes
// Mangled: ?Delete@ShellImagePhodeo@@UAGJE@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo::Delete(unsigned char) */

long ShellImagePhodeo::Delete(uchar param_1)

{
  long lVar1;
  uchar unaff_BP;
  undefined3 in_stack_00000005;
  
  if (*(char *)(_param_1 + 8) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::Delete(unaff_BP);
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
/* public: virtual long __stdcall ShellImagePhodeo::GetShellItem(struct _GUID const &,void * *) */

long ShellImagePhodeo::GetShellItem(ShellImagePhodeo *this,_GUID *param_2,void **param_3)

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
  if (this[8] == (ShellImagePhodeo)0x0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_8 = 0;
    piStack_2c = *(int **)(this + -0x3c);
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
/* public: virtual long __stdcall ShellImagePhodeo::TriggerFileChangeNotify(void) */

long ShellImagePhodeo::TriggerFileChangeNotify(ShellImagePhodeo *this)

{
  long lVar1;
  
  if (this[0xc] == (ShellImagePhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::TriggerFileChangeNotify();
  }
  return lVar1;
}

// ==========================================================================
// ShellImagePhodeo::TriggerFileRenameNotify
// Address: 100118d0   Size: 36 bytes
// Mangled: ?TriggerFileRenameNotify@ShellImagePhodeo@@UAGJPAUIShellItem@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellImagePhodeo::TriggerFileRenameNotify(struct IShellItem *) */

long ShellImagePhodeo::TriggerFileRenameNotify(ShellImagePhodeo *this,IShellItem *param_2)

{
  long lVar1;
  IShellItem *unaff_EBP;
  
  if (this[0xc] == (ShellImagePhodeo)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = ShellPhodeo::TriggerFileRenameNotify(unaff_EBP);
  }
  return lVar1;
}

