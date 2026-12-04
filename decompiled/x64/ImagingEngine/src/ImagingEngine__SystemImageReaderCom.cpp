// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemImageReaderCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemImageReaderCom::`vector_deleting_destructor'
// Address: 1800a5c50   Size: 66 bytes
// Mangled: ??_ESystemImageReaderCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::SystemImageReaderCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SystemImageReaderCom::_vector_deleting_destructor_
          (SystemImageReaderCom *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &SystemImageWriterCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SystemImageReaderCom::GetPixelDataInfo
// Address: 1800a5f80   Size: 102 bytes
// Mangled: ?GetPixelDataInfo@SystemImageReaderCom@ImagingEngine@@UEBAJPEAUPixelDataInfo@ISystemImageReader@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::SystemImageReaderCom::GetPixelDataInfo(struct
   API::ISystemImageReader::PixelDataInfo * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::SystemImageReaderCom::GetPixelDataInfo
          (SystemImageReaderCom *this,PixelDataInfo *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  uint local_res10 [6];
  
  if (param_1 == (PixelDataInfo *)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = this->field_0x8;
    uVar5 = *(undefined8 *)(lVar1 + 0x20);
    *(undefined8 *)param_1 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined8 *)(param_1 + 8) = uVar5;
    uVar2 = *(undefined4 *)(lVar1 + 0x2c);
    uVar3 = *(undefined4 *)(lVar1 + 0x30);
    uVar4 = *(undefined4 *)(lVar1 + 0x34);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar1 + 0x28);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    *(undefined4 *)(param_1 + 0x18) = uVar3;
    *(undefined4 *)(param_1 + 0x1c) = uVar4;
    uVar2 = *(undefined4 *)(lVar1 + 0x3c);
    uVar3 = *(undefined4 *)(lVar1 + 0x40);
    uVar4 = *(undefined4 *)(lVar1 + 0x44);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar1 + 0x38);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    *(undefined4 *)(param_1 + 0x28) = uVar3;
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
    _controlfp(local_res10[0],0x308031f);
    lVar6 = 0;
  }
  return lVar6;
}

