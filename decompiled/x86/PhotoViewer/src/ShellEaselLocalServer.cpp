// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEaselLocalServer
#include "../types.h"

// ==========================================================================
// ShellEaselLocalServer::DragEnter
// Address: 10010ea0   Size: 59 bytes
// Mangled: ?DragEnter@ShellEaselLocalServer@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselLocalServer::DragEnter(struct IDataObject *,unsigned
   long,struct _POINTL,unsigned long *) */

long ShellEaselLocalServer::DragEnter
               (void *this,IDataObject *param_2,ulong param_3,_POINTL param_4,ulong *param_5)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x2c);
  if (piVar3 == (int *)0x0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)(*piVar3 + 0xc);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,param_2,param_3,param_4.x,param_4.y,param_5);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselLocalServer::DragOver
// Address: 10010ef0   Size: 56 bytes
// Mangled: ?DragOver@ShellEaselLocalServer@@UAGJKU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselLocalServer::DragOver(unsigned long,struct
   _POINTL,unsigned long *) */

long ShellEaselLocalServer::DragOver(void *this,ulong param_2,_POINTL param_3,ulong *param_4)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x2c);
  if (piVar3 == (int *)0x0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)(*piVar3 + 0x10);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,param_2,param_3.x,param_3.y,param_4);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselLocalServer::DragLeave
// Address: 10010f30   Size: 44 bytes
// Mangled: ?DragLeave@ShellEaselLocalServer@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellEaselLocalServer::DragLeave(void) */

long ShellEaselLocalServer::DragLeave(void *this)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x2c);
  if (piVar3 == (int *)0x0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)(*piVar3 + 0x14);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselLocalServer::SetSite
// Address: 10010f70   Size: 50 bytes
// Mangled: ?SetSite@ShellEaselLocalServer@@UAGJPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselLocalServer::SetSite(struct IUnknown *) */

long ShellEaselLocalServer::SetSite(void *this,IUnknown *param_2)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  if (*(int *)((int)this + 0x24) == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    piVar3 = (int *)(*(int *)((int)this + 0x24) + 8);
    pcVar1 = *(code **)(*piVar3 + 0xc);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,param_2);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselLocalServer::GetSite
// Address: 10010fb0   Size: 53 bytes
// Mangled: ?GetSite@ShellEaselLocalServer@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselLocalServer::GetSite(struct _GUID const &,void * *) */

long ShellEaselLocalServer::GetSite(void *this,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  if (*(int *)((int)this + 0x24) == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    piVar3 = (int *)(*(int *)((int)this + 0x24) + 8);
    pcVar1 = *(code **)(*piVar3 + 0x10);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,param_2,param_3);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselLocalServer::Drop
// Address: 10010ff0   Size: 59 bytes
// Mangled: ?Drop@ShellEaselLocalServer@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselLocalServer::Drop(struct IDataObject *,unsigned
   long,struct _POINTL,unsigned long *) */

long ShellEaselLocalServer::Drop
               (void *this,IDataObject *param_2,ulong param_3,_POINTL param_4,ulong *param_5)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x2c);
  if (piVar3 == (int *)0x0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)(*piVar3 + 0x18);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,param_2,param_3,param_4.x,param_4.y,param_5);
  }
  return lVar2;
}

// ==========================================================================
// ShellEaselLocalServer::Initialize
// Address: 10011040   Size: 53 bytes
// Mangled: ?Initialize@ShellEaselLocalServer@@UAGJPBGK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEaselLocalServer::Initialize(unsigned short const *,unsigned
   long) */

long ShellEaselLocalServer::Initialize(void *this,ushort *param_2,ulong param_3)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  
  if (*(int *)((int)this + 0x28) == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    piVar3 = (int *)(*(int *)((int)this + 0x28) + 4);
    pcVar1 = *(code **)(*piVar3 + 0xc);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,param_2,param_3);
  }
  return lVar2;
}

