// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DragDrop::HDropData
#include "../types.h"

// ==========================================================================
// DragDrop::HDropData::HDropData
// Address: 180083b90   Size: 31 bytes
// Mangled: ??0HDropData@DragDrop@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DragDrop::HDropData::HDropData(void) __ptr64 */

HDropData * __thiscall DragDrop::HDropData::HDropData(HDropData *this)

{
  if (this != (HDropData *)0x0) {
    *(undefined8 *)this->pad_0x0 = 0;
    this->field_0x8 = 0;
    this->field_0x10 = 0;
  }
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  return this;
}

// ==========================================================================
// DragDrop::HDropData::~HDropData
// Address: 180083bb8   Size: 73 bytes
// Mangled: ??1HDropData@DragDrop@@QEAA@XZ
// ==========================================================================
/* public: __cdecl DragDrop::HDropData::~HDropData(void) __ptr64 */

void __thiscall DragDrop::HDropData::~HDropData(HDropData *this)

{
  if (this->field_0x18 != 0) {
    GlobalUnlock((HGLOBAL)this->field_0x8);
    this->field_0x18 = 0;
  }
  BasePrivate::Delete((void *)this->field_0x20);
  this->field_0x20 = 0;
                    /* WARNING: Could not recover jumptable at 0x000180083bfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseStgMedium((LPSTGMEDIUM)this);
  return;
}

// ==========================================================================
// DragDrop::HDropData::GetFromDataObject
// Address: 180083cb8   Size: 175 bytes
// Mangled: ?GetFromDataObject@HDropData@DragDrop@@QEAAJPEAUIDataObject@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl DragDrop::HDropData::GetFromDataObject(struct IDataObject * __ptr64) __ptr64
    */

long __thiscall DragDrop::HDropData::GetFromDataObject(HDropData *this,IDataObject *param_1)

{
  HRESULT HVar1;
  DWORD DVar2;
  uint *puVar3;
  ushort *puVar4;
  FORMATETC local_28;
  
  if (param_1 == (IDataObject *)0x0) {
    HVar1 = -0x7ff8ffa9;
  }
  else {
    local_28.cfFormat = 0xf;
    local_28._2_2_ = 0;
    local_28._4_4_ = 0;
    local_28.ptd._0_4_ = 0;
    local_28.ptd._4_4_ = 0;
    local_28.dwAspect = 1;
    local_28.lindex = -1;
    local_28.tymed = 1;
    local_28._28_4_ = 0;
    HVar1 = (*param_1->lpVtbl->GetData)(param_1,&local_28,(STGMEDIUM *)this);
    if (-1 < HVar1) {
      if ((*(int *)this->pad_0x0 == 1) && ((HGLOBAL)this->field_0x8 != (HGLOBAL)0x0)) {
        puVar3 = GlobalLock((HGLOBAL)this->field_0x8);
        this->field_0x18 = puVar3;
        if (puVar3 != (uint *)0x0) {
          if (puVar3[4] == 0) {
            puVar4 = DragDropPrivate::MultiThunkAtoW
                               ((char *)((ulonglong)*puVar3 + (longlong)puVar3));
            this->field_0x20 = puVar4;
            if (puVar4 == (ushort *)0x0) {
              DVar2 = GetLastError();
              return DVar2 & 0xffff | 0x80070000;
            }
          }
          return 0;
        }
      }
      HVar1 = -0x7fffbffb;
    }
  }
  return HVar1;
}

// ==========================================================================
// DragDrop::HDropData::WszFiles
// Address: 1800841c0   Size: 21 bytes
// Mangled: ?WszFiles@HDropData@DragDrop@@QEBAPEBGXZ
// ==========================================================================
/* public: unsigned short const * __ptr64 __cdecl DragDrop::HDropData::WszFiles(void)const __ptr64
    */

ushort * __thiscall DragDrop::HDropData::WszFiles(HDropData *this)

{
  uint *puVar1;
  
  puVar1 = (uint *)this->field_0x18;
  if (puVar1[4] == 0) {
    return (ushort *)this->field_0x20;
  }
  return (ushort *)((ulonglong)*puVar1 + (longlong)puVar1);
}

