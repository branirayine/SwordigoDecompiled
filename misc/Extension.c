// google::protobuf::internal::ExtensionSet::Extension::Free()
// source: libswordigo_v1.4.12.so.c:570015-570283 (impl)
void __thiscall google::protobuf::internal::ExtensionSet::Extension::Free(Extension *this)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  int iVar9;
  long *plVar10;
  long lVar11;
  
                    // catch() { ... } // from try @ 005d8830 with catch @ 005d8834
                    // try { // try from 005d8838 to 006d883b has its CatchHandler @ 005d8844
                    // try { // try from 005d883c to 006d8847 has its CatchHandler @ 005d87cc
                    // catch() { ... } // from try @ 005d8838 with catch @ 005d8844
                    // catch() { ... } // from try @ 005d88f8 with catch @ 005d8848
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005d8860 to 006d8867 has its CatchHandler @ 005d8904
  iVar9 = *(int *)(WireFormatLite::kFieldTypeToCppTypeMap + (ulong)(byte)this[8] * 4);
  if (this[9] == (Extension)0x0) {
    if (iVar9 == 10) {
      if (*(long **)this != (long *)0x0) {
                    // try { // try from 005d8914 to 006d891f has its CatchHandler @ 005d8920
        (**(code **)(**(long **)this + 8))();
                    // catch() { ... } // from try @ 005d8914 with catch @ 005d8920
      }
      goto switchD_005d8888_default;
    }
    if ((iVar9 != 9) || (plVar10 = *(long **)this, plVar10 == (long *)0x0))
    goto switchD_005d8888_default;
                    // try { // try from 005d88d0 to 006d88f7 has its CatchHandler @ 005d8900
    puVar4 = (undefined8 *)(*plVar10 + -0x18);
    if (puVar4 != &DAT_007fd2e0) {
                    // try { // try from 005d89c0 to 006d89c3 has its CatchHandler @ 005d8a20
      piVar8 = (int *)(*plVar10 + -8);
                    // try { // try from 005d89c4 to 006d8a3f has its CatchHandler @ 005d8954
      do {
        iVar9 = *piVar8;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar2) {
          *piVar8 = iVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar9 < 1) {
        operator_delete(puVar4);
      }
    }
  }
  else {
    switch(iVar9) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      plVar10 = *(long **)this;
      if (plVar10 == (long *)0x0) goto switchD_005d8888_default;
                    // try { // try from 005d8894 to 006d889f has its CatchHandler @ 005d88ac
      plVar5 = (long *)*plVar10;
      if (plVar5 == plVar10 + 2) goto LAB_005d88e0;
      goto LAB_005d88a4;
    case 9:
      plVar10 = *(long **)this;
      if (plVar10 == (long *)0x0) goto switchD_005d8888_default;
      plVar5 = (long *)*plVar10;
      if (0 < *(int *)((long)plVar10 + 0xc)) {
        lVar11 = 0;
        do {
          StringTypeHandlerBase::Delete((string *)plVar5[lVar11]);
          plVar5 = (long *)*plVar10;
          lVar11 = lVar11 + 1;
        } while (lVar11 < *(int *)((long)plVar10 + 0xc));
      }
      break;
    case 10:
                    // try { // try from 005d8924 to 006d8927 has its CatchHandler @ 005d892c
      plVar10 = *(long **)this;
      if (plVar10 == (long *)0x0) goto switchD_005d8888_default;
                    // catch() { ... } // from try @ 005d8924 with catch @ 005d892c
      iVar9 = *(int *)((long)plVar10 + 0xc);
      plVar5 = (long *)*plVar10;
      if (0 < iVar9) {
        lVar11 = 0;
        do {
          plVar7 = (long *)plVar5[lVar11];
          if (plVar7 != (long *)0x0) {
                    // catch() { ... } // from try @ 005d89c4 with catch @ 005d8954
                    // catch() { ... } // from try @ 005d8a68 with catch @ 005d8954
            (**(code **)(*plVar7 + 8))(plVar7);
            iVar9 = *(int *)((long)plVar10 + 0xc);
            plVar5 = (long *)*plVar10;
          }
          lVar11 = lVar11 + 1;
        } while (lVar11 < iVar9);
      }
      break;
    default:
      goto switchD_005d8888_default;
    }
    if (plVar5 != plVar10 + 3) {
LAB_005d88a4:
      if (plVar5 != (long *)0x0) {
        operator_delete__(plVar5);
                    // catch() { ... } // from try @ 005d8894 with catch @ 005d88ac
      }
    }
  }
LAB_005d88e0:
  operator_delete(plVar10);
switchD_005d8888_default:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
                    // try { // try from 005d88f8 to 006d8913 has its CatchHandler @ 005d8848
                    // catch() { ... } // from try @ 005d88d0 with catch @ 005d8900
                    // catch() { ... } // from try @ 005d8860 with catch @ 005d8904
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::ExtensionSet::Has(int) const

bool __thiscall google::protobuf::internal::ExtensionSet::Has(ExtensionSet *this,int param_1)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
                    // catch() { ... } // from try @ 005d89c0 with catch @ 005d8a20
  while (pEVar4 != (ExtensionSet *)0x0) {
    pEVar3 = pEVar4 + 0x18;
    if (param_1 <= *(int *)(pEVar4 + 0x20)) {
      pEVar2 = pEVar4;
      pEVar3 = pEVar4 + 0x10;
    }
                    // try { // try from 005d8a40 to 006d8a67 has its CatchHandler @ 005d8a70
    pEVar4 = *(ExtensionSet **)pEVar3;
  }
  if (pEVar2 != pEVar1) {
    pEVar4 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar4 = pEVar2;
    }
    if (pEVar4 != pEVar1) {
                    // try { // try from 005d8a68 to 006d8a73 has its CatchHandler @ 005d8954
                    // catch() { ... } // from try @ 005d8a40 with catch @ 005d8a70
      return pEVar4[0x32] == (ExtensionSet)0x0;
    }
    return false;
  }
                    // catch() { ... } // from try @ 005d8b24 with catch @ 005d8a74
  return false;
}



// google::protobuf::internal::ExtensionSet::ExtensionSize(int) const

undefined8 __thiscall
google::protobuf::internal::ExtensionSet::ExtensionSize(ExtensionSet *this,int param_1)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  undefined8 uVar4;
  ExtensionSet *pEVar5;
  
  pEVar1 = this + 8;
  pEVar5 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
                    // try { // try from 005d8a8c to 006d8a93 has its CatchHandler @ 005d8b30
  while (pEVar5 != (ExtensionSet *)0x0) {
    pEVar3 = pEVar5 + 0x18;
    if (param_1 <= *(int *)(pEVar5 + 0x20)) {
      pEVar2 = pEVar5;
      pEVar3 = pEVar5 + 0x10;
    }
    pEVar5 = *(ExtensionSet **)pEVar3;
  }
  if (pEVar2 != pEVar1) {
                    // try { // try from 005d8ac0 to 006d8acb has its CatchHandler @ 005d8ad8
    pEVar5 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar5 = pEVar2;
    }
    if (pEVar5 != pEVar1) {
      uVar4 = Extension::GetSize((Extension *)(pEVar5 + 0x28));
      return uVar4;
    }
  }
                    // catch() { ... } // from try @ 005d8ac0 with catch @ 005d8ad8
  return 0;
}



// google::protobuf::internal::ExtensionSet::Extension::GetSize() const

void __thiscall google::protobuf::internal::ExtensionSet::Extension::GetSize(Extension *this)

{
  undefined4 uVar1;
  long lVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_50 [8];
  LogMessage aLStack_48 [32];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005d8afc to 006d8b23 has its CatchHandler @ 005d8b2c
                    // try { // try from 005d8b24 to 006d8b3f has its CatchHandler @ 005d8a74
  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (ulong)(byte)this[8] * 4)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
                    // catch() { ... } // from try @ 005d8afc with catch @ 005d8b2c
                    // catch() { ... } // from try @ 005d8a8c with catch @ 005d8b30
    uVar1 = *(undefined4 *)(*(long *)this + 8);
    break;
  default:
                    // catch() { ... } // from try @ 005d8b50 with catch @ 005d8b58
    LogMessage::LogMessage(aLStack_48,3,&DAT_00698a0c,0x581);
    pLVar3 = (LogMessage *)LogMessage::operator<<(aLStack_48,"Can\'t get here.");
                    // catch() { ... } // from try @ 005d8bf0 with catch @ 005d8b80
                    // catch() { ... } // from try @ 005d8c94 with catch @ 005d8b80
    LogFinisher::operator=(aLStack_50,pLVar3);
    LogMessage::~LogMessage(aLStack_48);
    uVar1 = 0;
  }
                    // try { // try from 005d8b40 to 006d8b4b has its CatchHandler @ 005d8b4c
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar1);
  }
                    // catch() { ... } // from try @ 005d8b40 with catch @ 005d8b4c
                    // try { // try from 005d8b50 to 006d8b53 has its CatchHandler @ 005d8b58
  return;
}



// google::protobuf::internal::ExtensionSet::ClearExtension(int)



// google::protobuf::internal::ExtensionSet::Extension::Clear()
// source: libswordigo_v1.4.12.so.c:570323-570677 (impl)
void __thiscall google::protobuf::internal::ExtensionSet::Extension::Clear(Extension *this)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if (this[9] == (Extension)0x0) {
    if (this[10] != (Extension)0x0) {
      return;
    }
                    // try { // try from 005d8c6c to 006d8c93 has its CatchHandler @ 005d8c9c
    if (*(int *)(WireFormatLite::kFieldTypeToCppTypeMap + (ulong)(byte)this[8] * 4) == 10) {
      (**(code **)(**(long **)this + 0x20))();
    }
    else if (*(int *)(WireFormatLite::kFieldTypeToCppTypeMap + (ulong)(byte)this[8] * 4) == 9) {
                    // try { // try from 005d8c94 to 006d8c9f has its CatchHandler @ 005d8b80
                    // catch() { ... } // from try @ 005d8c6c with catch @ 005d8c9c
      FUN_00668cb8(*(long **)this,0,*(undefined8 *)(**(long **)this + -0x18),0);
    }
    this[10] = (Extension)0x1;
    return;
  }
                    // catch() { ... } // from try @ 005d8bec with catch @ 005d8c4c
  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (ulong)(byte)this[8] * 4)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    *(undefined4 *)(*(long *)this + 8) = 0;
    return;
  case 9:
    plVar2 = *(long **)this;
    if (0 < (int)plVar2[1]) {
      lVar3 = 0;
      do {
        plVar1 = *(long **)(*plVar2 + lVar3 * 8);
        FUN_00668cb8(plVar1,0,*(undefined8 *)(*plVar1 + -0x18),0);
        lVar3 = lVar3 + 1;
      } while (lVar3 < (int)plVar2[1]);
    }
    break;
  case 10:
    plVar2 = *(long **)this;
    if (0 < (int)plVar2[1]) {
      lVar3 = 0;
      do {
        (**(code **)(**(long **)(*plVar2 + lVar3 * 8) + 0x20))();
        lVar3 = lVar3 + 1;
      } while (lVar3 < (int)plVar2[1]);
    }
    break;
  default:
    goto switchD_005d8c50_default;
  }
  *(undefined4 *)(plVar2 + 1) = 0;
switchD_005d8c50_default:
  return;
}



// google::protobuf::internal::ExtensionSet::GetInt32(int, int) const

int __thiscall
google::protobuf::internal::ExtensionSet::GetInt32(ExtensionSet *this,int param_1,int param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
                    // catch() { ... } // from try @ 005d8e04 with catch @ 005d8d54
  while (pEVar4 != (ExtensionSet *)0x0) {
                    // try { // try from 005d8d6c to 006d8d73 has its CatchHandler @ 005d8e10
    pEVar3 = pEVar4 + 0x18;
    if (param_1 <= *(int *)(pEVar4 + 0x20)) {
      pEVar2 = pEVar4;
      pEVar3 = pEVar4 + 0x10;
    }
    pEVar4 = *(ExtensionSet **)pEVar3;
  }
  if (pEVar2 != pEVar1) {
    pEVar4 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar4 = pEVar2;
    }
    if ((pEVar4 != pEVar1) && (pEVar4[0x32] == (ExtensionSet)0x0)) {
      return *(int *)(pEVar4 + 0x28);
    }
  }
                    // try { // try from 005d8da0 to 006d8dab has its CatchHandler @ 005d8db8
  return param_2;
}



// google::protobuf::internal::ExtensionSet::SetInt32(int, unsigned char, int,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::SetInt32
          (ExtensionSet *this,int param_1,uchar param_2,int param_3,FieldDescriptor *param_4)

{
  ExtensionSet *pEVar1;
  long lVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  long lVar5;
  ExtensionSet *pEVar6;
  bool bVar7;
  uint uStack_8c;
  
                    // catch() { ... } // from try @ 005d8da0 with catch @ 005d8db8
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005d8ddc to 006d8e03 has its CatchHandler @ 005d8e0c
                    // try { // try from 005d8e04 to 006d8e1f has its CatchHandler @ 005d8d54
  pEVar1 = this + 8;
  pEVar3 = *(ExtensionSet **)(this + 0x10);
  pEVar6 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005d8e40:
    if (pEVar6 != *(ExtensionSet **)(this + 0x18)) {
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar6);
      goto LAB_005d8e54;
    }
LAB_005d8e60:
                    // catch() { ... } // from try @ 005d8ed0 with catch @ 005d8e60
                    // catch() { ... } // from try @ 005d8f74 with catch @ 005d8e60
    if (pEVar6 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar6) {
        bVar7 = true;
      }
      else {
        bVar7 = param_1 < *(int *)(pEVar6 + 0x20);
      }
      pEVar4 = operator_new(0x48);
      *(int *)(pEVar4 + 0x20) = param_1;
      *(undefined8 *)(pEVar4 + 0x2c) = 0;
      *(ulong *)(pEVar4 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar4 + 0x3c) = 0;
      *(undefined8 *)(pEVar4 + 0x34) = 0;
      *(undefined4 *)(pEVar4 + 0x44) = 0;
      FUN_0064c8a0(bVar7,pEVar4,pEVar6,pEVar1);
                    // try { // try from 005d8ecc to 006d8ecf has its CatchHandler @ 005d8f2c
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
      pEVar4[0x30] = (ExtensionSet)param_2;
      pEVar4[0x31] = (ExtensionSet)0x0;
                    // try { // try from 005d8ed0 to 006d8f4b has its CatchHandler @ 005d8e60
      goto LAB_005d8ee8;
    }
    pEVar4 = (ExtensionSet *)0x0;
  }
  else {
    do {
                    // catch() { ... } // from try @ 005d8ddc with catch @ 005d8e0c
      pEVar4 = pEVar3;
                    // catch() { ... } // from try @ 005d8d6c with catch @ 005d8e10
                    // try { // try from 005d8e20 to 006d8e2b has its CatchHandler @ 005d8e2c
      pEVar6 = pEVar4 + 0x10;
      if (*(int *)(pEVar4 + 0x20) <= param_1) {
        pEVar6 = pEVar4 + 0x18;
      }
      pEVar3 = *(ExtensionSet **)pEVar6;
    } while (*(ExtensionSet **)pEVar6 != (ExtensionSet *)0x0);
                    // catch() { ... } // from try @ 005d8e20 with catch @ 005d8e2c
                    // try { // try from 005d8e30 to 006d8e33 has its CatchHandler @ 005d8e38
    pEVar6 = pEVar4;
    if (param_1 < *(int *)(pEVar4 + 0x20)) goto LAB_005d8e40;
LAB_005d8e54:
    if (*(int *)(pEVar4 + 0x20) < param_1) goto LAB_005d8e60;
  }
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
LAB_005d8ee8:
  pEVar4[0x32] = (ExtensionSet)0x0;
  *(int *)(pEVar4 + 0x28) = param_3;
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::internal::ExtensionSet::MaybeNewExtension(int,
// google::protobuf::FieldDescriptor const*, google::protobuf::internal::ExtensionSet::Extension**)

void __thiscall
google::protobuf::internal::ExtensionSet::MaybeNewExtension
          (ExtensionSet *this,int param_1,FieldDescriptor *param_2,Extension **param_3)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  long lVar3;
  ExtensionSet *pEVar4;
  undefined8 uVar5;
  long lVar6;
  ExtensionSet *pEVar7;
  bool bVar8;
  uint uStack_8c;
  
                    // catch() { ... } // from try @ 005d8ecc with catch @ 005d8f2c
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
                    // try { // try from 005d8f4c to 006d8f73 has its CatchHandler @ 005d8f7c
  pEVar1 = this + 8;
                    // try { // try from 005d8f74 to 006d8f7f has its CatchHandler @ 005d8e60
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar7 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005d8fac:
    if (pEVar7 != *(ExtensionSet **)(this + 0x18)) {
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar7);
      goto LAB_005d8fc4;
    }
  }
  else {
    do {
      pEVar7 = pEVar4;
                    // catch() { ... } // from try @ 005d8f4c with catch @ 005d8f7c
                    // catch() { ... } // from try @ 005d9030 with catch @ 005d8f80
      pEVar2 = pEVar7 + 0x10;
      if (*(int *)(pEVar7 + 0x20) <= param_1) {
        pEVar2 = pEVar7 + 0x18;
      }
      pEVar4 = *(ExtensionSet **)pEVar2;
    } while (*(ExtensionSet **)pEVar2 != (ExtensionSet *)0x0);
                    // try { // try from 005d8f98 to 006d8f9f has its CatchHandler @ 005d903c
    pEVar4 = pEVar7;
    if (param_1 < *(int *)(pEVar7 + 0x20)) goto LAB_005d8fac;
LAB_005d8fc4:
                    // try { // try from 005d8fcc to 006d8fd7 has its CatchHandler @ 005d8fe4
    if (param_1 <= *(int *)(pEVar4 + 0x20)) {
      uVar5 = 0;
      goto LAB_005d9050;
    }
  }
  if (pEVar7 == (ExtensionSet *)0x0) {
    pEVar4 = (ExtensionSet *)0x0;
    uVar5 = 0;
  }
  else {
    if (pEVar1 == pEVar7) {
      bVar8 = true;
    }
    else {
                    // catch() { ... } // from try @ 005d8fcc with catch @ 005d8fe4
      bVar8 = param_1 < *(int *)(pEVar7 + 0x20);
    }
                    // try { // try from 005d9008 to 006d902f has its CatchHandler @ 005d9038
    pEVar4 = operator_new(0x48);
    *(int *)(pEVar4 + 0x20) = param_1;
                    // try { // try from 005d9030 to 006d904b has its CatchHandler @ 005d8f80
    *(undefined8 *)(pEVar4 + 0x2c) = 0;
    *(ulong *)(pEVar4 + 0x24) = (ulong)uStack_8c;
    *(undefined8 *)(pEVar4 + 0x3c) = 0;
    *(undefined8 *)(pEVar4 + 0x34) = 0;
                    // catch() { ... } // from try @ 005d9008 with catch @ 005d9038
    *(undefined4 *)(pEVar4 + 0x44) = 0;
                    // catch() { ... } // from try @ 005d8f98 with catch @ 005d903c
    FUN_0064c8a0(bVar8,pEVar4,pEVar7,pEVar1);
    uVar5 = 1;
                    // try { // try from 005d904c to 006d9057 has its CatchHandler @ 005d9058
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
  }
LAB_005d9050:
  *param_3 = (Extension *)(pEVar4 + 0x28);
                    // catch() { ... } // from try @ 005d904c with catch @ 005d9058
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_2;
                    // try { // try from 005d905c to 006d905f has its CatchHandler @ 005d9064
                    // catch() { ... } // from try @ 005d905c with catch @ 005d9064
  if (*(long *)(lVar3 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 005d90fc with catch @ 005d908c
                    // catch() { ... } // from try @ 005d91a0 with catch @ 005d908c
    __stack_chk_fail(uVar5);
  }
  return;
}



// google::protobuf::internal::ExtensionSet::GetRepeatedInt32(int, int) const

void __thiscall
google::protobuf::internal::ExtensionSet::GetRepeatedInt32
          (ExtensionSet *this,int param_1,int param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  long lVar3;
  ExtensionSet *pEVar4;
  LogMessage *pLVar5;
  ExtensionSet *pEVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  pEVar1 = this + 8;
  pEVar6 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar6 != (ExtensionSet *)0x0) {
    pEVar4 = pEVar6 + 0x18;
    if (param_1 <= *(int *)(pEVar6 + 0x20)) {
      pEVar2 = pEVar6;
      pEVar4 = pEVar6 + 0x10;
    }
    pEVar6 = *(ExtensionSet **)pEVar4;
  }
  if (pEVar2 != pEVar1) {
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
                    // try { // try from 005d90f8 to 006d90fb has its CatchHandler @ 005d9158
                    // try { // try from 005d90fc to 006d9177 has its CatchHandler @ 005d908c
    if (pEVar6 != pEVar1) goto LAB_005d914c;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x112);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005d914c:
                    // catch() { ... } // from try @ 005d90f8 with catch @ 005d9158
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // try { // try from 005d9178 to 006d919f has its CatchHandler @ 005d91a8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined4 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 4));
}



// google::protobuf::internal::ExtensionSet::SetRepeatedInt32(int, int, int)



