// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SimpleColorProfileBytes
#include "../types.h"

// ==========================================================================
// ImagingEngine::SimpleColorProfileBytes::Load
// Address: 100cd570   Size: 235 bytes
// Mangled: ?Load@SimpleColorProfileBytes@ImagingEngine@@QAEXPBGK@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::SimpleColorProfileBytes::Load(unsigned short const
   *,unsigned long) */

void __thiscall
ImagingEngine::SimpleColorProfileBytes::Load
          (SimpleColorProfileBytes *this,ushort *param_1,ulong param_2)

{
  SimpleColorProfileBytes *pSVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  tagPROFILE *unaff_EDI;
  
  pSVar1 = this + 4;
  *(uint *)pSVar1 = 0;
  if (*(void **)this != (void *)0x0) {
    BasePrivate::Delete(*(void **)this);
    *(undefined4 *)this = 0;
  }
  pvVar3 = ColorProfile::OpenColorProfileW(unaff_EDI);
  if (pvVar3 != (void *)0x0) {
    GetColorProfileFromHandle(pvVar3,0,pSVar1);
    uVar2 = *(uint *)pSVar1;
    if ((uVar2 != 0) && (uVar2 < 0x186a1)) {
      *(uint *)pSVar1 = 0;
      pvVar4 = BasePrivate::New(uVar2,true);
      pvVar6 = *(void **)this;
      if (pvVar6 != pvVar4) {
        if (pvVar6 != (void *)0x0) {
          BasePrivate::Delete(pvVar6);
        }
        *(void **)this = pvVar4;
        pvVar6 = pvVar4;
      }
      *(uint *)pSVar1 = uVar2;
      iVar5 = GetColorProfileFromHandle(pvVar3,pvVar6,pSVar1);
      if (iVar5 == 0) {
        *(uint *)pSVar1 = 0;
        if (*(void **)this != (void *)0x0) {
          BasePrivate::Delete(*(void **)this);
          *(undefined4 *)this = 0;
        }
      }
      CloseColorProfile(pvVar3);
      return;
    }
    *(uint *)pSVar1 = 0;
    CloseColorProfile(pvVar3);
  }
  return;
}

