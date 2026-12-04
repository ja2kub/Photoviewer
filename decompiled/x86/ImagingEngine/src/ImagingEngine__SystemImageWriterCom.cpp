// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemImageWriterCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemImageWriterCom::GetPixelDataInfo
// Address: 100f5bb0   Size: 101 bytes
// Mangled: ?GetPixelDataInfo@SystemImageWriterCom@ImagingEngine@@UAGJPAUPixelDataInfo@ISystemImageWriter@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::SystemImageWriterCom::GetPixelDataInfo(struct
   API::ISystemImageWriter::PixelDataInfo *) */

long ImagingEngine::SystemImageWriterCom::GetPixelDataInfo(void *this,PixelDataInfo *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (PixelDataInfo *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)((int)this + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  uVar2 = *(undefined4 *)(iVar1 + 0x20);
  uVar3 = *(undefined4 *)(iVar1 + 0x24);
  uVar4 = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  *(undefined4 *)(param_2 + 0x1c) = uVar4;
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(iVar1 + 0x2c);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

