// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::CPU
#include "../types.h"

// ==========================================================================
// Base::CPU::GetProcessorCaps
// Address: 10001f50   Size: 72 bytes
// Mangled: ?GetProcessorCaps@CPU@Base@@YGXAATCPUCaps@12@@Z
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* void __stdcall Base::CPU::GetProcessorCaps(union Base::CPU::CPUCaps &) */

void Base::CPU::GetProcessorCaps(CPUCaps *param_1)

{
  void *local_14;
  
                    /* 0x1f50  36  ?GetProcessorCaps@CPU@Base@@YGXAATCPUCaps@12@@Z */
  if (DAT_1000b528 == 0) {
    DAT_1000b528 = GetCPUCaps();
  }
  *(ulong *)param_1 = DAT_1000b528;
  ExceptionList = local_14;
  return;
}

// ==========================================================================
// Base::CPU::GetProcessorCount
// Address: 10001fb0   Size: 23 bytes
// Mangled: ?GetProcessorCount@CPU@Base@@YGHXZ
// ==========================================================================
/* int __stdcall Base::CPU::GetProcessorCount(void) */

int Base::CPU::GetProcessorCount(void)

{
  _SYSTEM_INFO local_28;
  
                    /* 0x1fb0  37  ?GetProcessorCount@CPU@Base@@YGHXZ */
  GetSystemInfo(&local_28);
  return local_28.dwNumberOfProcessors;
}

