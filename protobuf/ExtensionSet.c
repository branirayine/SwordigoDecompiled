// google::protobuf::internal::ExtensionSet::ExtensionSet()
// source: libswordigo_v1.4.12.so.c:569968-570012 (impl)
void __thiscall google::protobuf::internal::ExtensionSet::ExtensionSet(ExtensionSet *this)

{
  ExtensionSet *pEVar1;
  
                    // try { // try from 005d87a8 to 006d87b7 has its CatchHandler @ 005d87b8
  pEVar1 = this + 8;
  *(undefined8 *)pEVar1 = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ExtensionSet **)(this + 0x18) = pEVar1;
  *(ExtensionSet **)(this + 0x20) = pEVar1;
  *(undefined8 *)(this + 0x28) = 0;
  return;
}



// google::protobuf::internal::ExtensionSet::~ExtensionSet()

void __thiscall google::protobuf::internal::ExtensionSet::~ExtensionSet(ExtensionSet *this)

{
  ExtensionSet *pEVar1;
  
                    // catch() { ... } // from try @ 005d87a8 with catch @ 005d87b8
                    // try { // try from 005d87bc to 006d87bf has its CatchHandler @ 005d87c8
                    // try { // try from 005d87c0 to 006d87cb has its CatchHandler @ 005d86e0
                    // catch() { ... } // from try @ 005d87bc with catch @ 005d87c8
                    // try { // try from 005d87cc to 006d87eb has its CatchHandler @ 005d87cc
                    // catch() { ... } // from try @ 005d87cc with catch @ 005d87cc
                    // catch() { ... } // from try @ 005d87f4 with catch @ 005d87cc
                    // catch() { ... } // from try @ 005d883c with catch @ 005d87cc
  for (pEVar1 = *(ExtensionSet **)(this + 0x18); pEVar1 != this + 8;
      pEVar1 = (ExtensionSet *)FUN_0064c640(pEVar1)) {
                    // try { // try from 005d87ec to 006d87f3 has its CatchHandler @ 005d8824
                    // try { // try from 005d87f4 to 006d882f has its CatchHandler @ 005d87cc
    Extension::Free((Extension *)(pEVar1 + 0x28));
  }
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)this,*(_Rb_tree_node **)(this + 0x10));
  return;
}



// WARNING: Removing unreachable block (ram,0x005d89dc)


// google::protobuf::internal::ExtensionSet::ClearExtension(int)
// source: libswordigo_v1.4.12.so.c:570284-570322 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::ClearExtension(ExtensionSet *this,int param_1)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar4 != (ExtensionSet *)0x0) {
    pEVar3 = pEVar4 + 0x18;
    if (param_1 <= *(int *)(pEVar4 + 0x20)) {
      pEVar2 = pEVar4;
      pEVar3 = pEVar4 + 0x10;
    }
    pEVar4 = *(ExtensionSet **)pEVar3;
  }
  if (pEVar2 != pEVar1) {
                    // try { // try from 005d8bec to 006d8bef has its CatchHandler @ 005d8c4c
                    // try { // try from 005d8bf0 to 006d8c6b has its CatchHandler @ 005d8b80
    pEVar4 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar4 = pEVar2;
    }
    if (pEVar4 != pEVar1) {
      Extension::Clear((Extension *)(pEVar4 + 0x28));
      return;
    }
  }
  return;
}



// google::protobuf::internal::ExtensionSet::Extension::Clear()



// google::protobuf::internal::ExtensionSet::SetRepeatedInt32(int, int, int)
// source: libswordigo_v1.4.12.so.c:570678-571073 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::SetRepeatedInt32
          (ExtensionSet *this,int param_1,int param_2,int param_3)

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
  
                    // try { // try from 005d91a0 to 006d91ab has its CatchHandler @ 005d908c
                    // catch() { ... } // from try @ 005d9178 with catch @ 005d91a8
                    // catch() { ... } // from try @ 005d925c with catch @ 005d91ac
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  pEVar1 = this + 8;
                    // try { // try from 005d91c4 to 006d91cb has its CatchHandler @ 005d9268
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
                    // try { // try from 005d91f8 to 006d9203 has its CatchHandler @ 005d9210
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
    if (pEVar6 != pEVar1) goto LAB_005d9258;
  }
                    // catch() { ... } // from try @ 005d91f8 with catch @ 005d9210
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x112);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
                    // try { // try from 005d9234 to 006d925b has its CatchHandler @ 005d9264
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005d9258:
                    // try { // try from 005d925c to 006d9277 has its CatchHandler @ 005d91ac
  *(int *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 4) = param_3;
                    // catch() { ... } // from try @ 005d9234 with catch @ 005d9264
                    // catch() { ... } // from try @ 005d91c4 with catch @ 005d9268
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // try { // try from 005d9278 to 006d9283 has its CatchHandler @ 005d9284
                    // catch() { ... } // from try @ 005d9278 with catch @ 005d9284
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005d9288 to 006d928b has its CatchHandler @ 005d9290
  __stack_chk_fail();
}



// google::protobuf::internal::ExtensionSet::AddInt32(int, unsigned char, bool, int,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::AddInt32
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,int param_4,
          FieldDescriptor *param_5)

{
  ExtensionSet *pEVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ExtensionSet *pEVar5;
  ExtensionSet *pEVar6;
  long *plVar7;
  void *__dest;
  long lVar8;
  ulong uVar9;
  long *__src;
  int iVar10;
  ExtensionSet *pEVar11;
  bool bVar12;
  uint uStack_8c;
  
                    // catch() { ... } // from try @ 005d9328 with catch @ 005d92b8
                    // catch() { ... } // from try @ 005d93cc with catch @ 005d92b8
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  pEVar1 = this + 8;
  pEVar5 = *(ExtensionSet **)(this + 0x10);
  pEVar11 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005d9334:
    if (pEVar11 != *(ExtensionSet **)(this + 0x18)) {
      pEVar6 = (ExtensionSet *)FUN_0064c700(pEVar11);
      goto LAB_005d9348;
    }
LAB_005d9354:
    if (pEVar11 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar11) {
                    // catch() { ... } // from try @ 005d9324 with catch @ 005d9384
        bVar12 = true;
      }
      else {
        bVar12 = param_1 < *(int *)(pEVar11 + 0x20);
      }
      pEVar6 = operator_new(0x48);
                    // try { // try from 005d93a4 to 006d93cb has its CatchHandler @ 005d93d4
      *(int *)(pEVar6 + 0x20) = param_1;
      *(undefined8 *)(pEVar6 + 0x2c) = 0;
      *(ulong *)(pEVar6 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar6 + 0x3c) = 0;
      *(undefined8 *)(pEVar6 + 0x34) = 0;
      *(undefined4 *)(pEVar6 + 0x44) = 0;
      FUN_0064c8a0(bVar12,pEVar6,pEVar11,pEVar1);
                    // catch() { ... } // from try @ 005d93a4 with catch @ 005d93d4
                    // catch() { ... } // from try @ 005d9488 with catch @ 005d93d8
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
      pEVar6[0x30] = (ExtensionSet)param_2;
      pEVar6[0x31] = (ExtensionSet)0x1;
      pEVar6[0x33] = (ExtensionSet)param_3;
                    // try { // try from 005d93f0 to 006d93f7 has its CatchHandler @ 005d9494
      plVar7 = operator_new(0x20);
      *plVar7 = (long)(plVar7 + 2);
      plVar7[1] = 0x400000000;
      *(long **)(pEVar6 + 0x28) = plVar7;
                    // try { // try from 005d93cc to 006d93d7 has its CatchHandler @ 005d92b8
      goto LAB_005d9410;
    }
    pEVar6 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar6 = pEVar5;
      pEVar11 = pEVar6 + 0x10;
      if (*(int *)(pEVar6 + 0x20) <= param_1) {
        pEVar11 = pEVar6 + 0x18;
      }
      pEVar5 = *(ExtensionSet **)pEVar11;
    } while (*(ExtensionSet **)pEVar11 != (ExtensionSet *)0x0);
                    // try { // try from 005d9324 to 006d9327 has its CatchHandler @ 005d9384
                    // try { // try from 005d9328 to 006d93a3 has its CatchHandler @ 005d92b8
    pEVar11 = pEVar6;
    if (param_1 < *(int *)(pEVar6 + 0x20)) goto LAB_005d9334;
LAB_005d9348:
    if (*(int *)(pEVar6 + 0x20) < param_1) goto LAB_005d9354;
  }
  *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
LAB_005d9410:
  plVar7 = *(long **)(pEVar6 + 0x28);
  iVar10 = (int)plVar7[1];
  if (iVar10 == *(int *)((long)plVar7 + 0xc)) {
                    // try { // try from 005d9424 to 006d942f has its CatchHandler @ 005d943c
    uVar2 = iVar10 * 2;
    if ((int)uVar2 < iVar10 + 1) {
      uVar2 = iVar10 + 1;
    }
    __src = (long *)*plVar7;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)(int)uVar2;
                    // catch() { ... } // from try @ 005d9424 with catch @ 005d943c
    *(uint *)((long)plVar7 + 0xc) = uVar2;
    uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar9);
                    // try { // try from 005d9460 to 006d9487 has its CatchHandler @ 005d9490
    *plVar7 = (long)__dest;
    memcpy(__dest,__src,(long)iVar10 << 2);
    if ((__src != plVar7 + 2) && (__src != (long *)0x0)) {
      operator_delete__(__src);
      iVar10 = (int)plVar7[1];
    }
  }
                    // try { // try from 005d9488 to 006d94a3 has its CatchHandler @ 005d93d8
  *(int *)(plVar7 + 1) = iVar10 + 1;
                    // catch() { ... } // from try @ 005d9460 with catch @ 005d9490
  *(int *)(*plVar7 + (long)iVar10 * 4) = param_4;
                    // catch() { ... } // from try @ 005d93f0 with catch @ 005d9494
  if (*(long *)(lVar4 + 0x28) != lVar8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005d94a4 to 006d94af has its CatchHandler @ 005d94b0
                    // catch() { ... } // from try @ 005d94a4 with catch @ 005d94b0
                    // try { // try from 005d94b4 to 006d94b7 has its CatchHandler @ 005d94bc
                    // catch() { ... } // from try @ 005d94b4 with catch @ 005d94bc
  return;
}



// google::protobuf::internal::ExtensionSet::GetInt64(int, long) const

long __thiscall
google::protobuf::internal::ExtensionSet::GetInt64(ExtensionSet *this,int param_1,long param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar4 != (ExtensionSet *)0x0) {
                    // catch() { ... } // from try @ 005d9554 with catch @ 005d94e4
                    // catch() { ... } // from try @ 005d95f8 with catch @ 005d94e4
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
      return *(long *)(pEVar4 + 0x28);
    }
  }
  return param_2;
}



// google::protobuf::internal::ExtensionSet::SetInt64(int, unsigned char, long,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::SetInt64
          (ExtensionSet *this,int param_1,uchar param_2,long param_3,FieldDescriptor *param_4)

{
  ExtensionSet *pEVar1;
  long lVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  long lVar5;
  ExtensionSet *pEVar6;
  bool bVar7;
  uint uStack_8c;
  
                    // try { // try from 005d9550 to 006d9553 has its CatchHandler @ 005d95b0
  lVar2 = tpidr_el0;
                    // try { // try from 005d9554 to 006d95cf has its CatchHandler @ 005d94e4
  lVar5 = *(long *)(lVar2 + 0x28);
  pEVar1 = this + 8;
  pEVar3 = *(ExtensionSet **)(this + 0x10);
  pEVar6 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005d95bc:
    if (pEVar6 != *(ExtensionSet **)(this + 0x18)) {
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar6);
      goto LAB_005d95d0;
    }
LAB_005d95dc:
    if (pEVar6 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar6) {
        bVar7 = true;
      }
      else {
        bVar7 = param_1 < *(int *)(pEVar6 + 0x20);
      }
      pEVar4 = operator_new(0x48);
                    // try { // try from 005d961c to 006d9623 has its CatchHandler @ 005d96c0
      *(int *)(pEVar4 + 0x20) = param_1;
      *(undefined8 *)(pEVar4 + 0x2c) = 0;
      *(ulong *)(pEVar4 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar4 + 0x3c) = 0;
      *(undefined8 *)(pEVar4 + 0x34) = 0;
      *(undefined4 *)(pEVar4 + 0x44) = 0;
      FUN_0064c8a0(bVar7,pEVar4,pEVar6,pEVar1);
                    // try { // try from 005d9650 to 006d965b has its CatchHandler @ 005d9668
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
      pEVar4[0x30] = (ExtensionSet)param_2;
      pEVar4[0x31] = (ExtensionSet)0x0;
      goto LAB_005d9664;
    }
                    // try { // try from 005d95f8 to 006d9603 has its CatchHandler @ 005d94e4
    pEVar4 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar4 = pEVar3;
      pEVar6 = pEVar4 + 0x10;
      if (*(int *)(pEVar4 + 0x20) <= param_1) {
        pEVar6 = pEVar4 + 0x18;
      }
      pEVar3 = *(ExtensionSet **)pEVar6;
    } while (*(ExtensionSet **)pEVar6 != (ExtensionSet *)0x0);
                    // catch() { ... } // from try @ 005d9550 with catch @ 005d95b0
    pEVar6 = pEVar4;
    if (param_1 < *(int *)(pEVar4 + 0x20)) goto LAB_005d95bc;
LAB_005d95d0:
                    // try { // try from 005d95d0 to 006d95f7 has its CatchHandler @ 005d9600
    if (*(int *)(pEVar4 + 0x20) < param_1) goto LAB_005d95dc;
  }
                    // catch() { ... } // from try @ 005d95d0 with catch @ 005d9600
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
                    // catch() { ... } // from try @ 005d96b4 with catch @ 005d9604
LAB_005d9664:
  pEVar4[0x32] = (ExtensionSet)0x0;
                    // catch() { ... } // from try @ 005d9650 with catch @ 005d9668
  *(long *)(pEVar4 + 0x28) = param_3;
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005d968c to 006d96b3 has its CatchHandler @ 005d96bc
  return;
}



// google::protobuf::internal::ExtensionSet::GetRepeatedInt64(int, int) const

void __thiscall
google::protobuf::internal::ExtensionSet::GetRepeatedInt64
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
  
                    // try { // try from 005d96b4 to 006d96cf has its CatchHandler @ 005d9604
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 005d968c with catch @ 005d96bc
  pEVar1 = this + 8;
                    // catch() { ... } // from try @ 005d961c with catch @ 005d96c0
  pEVar6 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
                    // try { // try from 005d96d0 to 006d96db has its CatchHandler @ 005d96dc
  while (pEVar6 != (ExtensionSet *)0x0) {
                    // catch() { ... } // from try @ 005d96d0 with catch @ 005d96dc
                    // try { // try from 005d96e0 to 006d96e3 has its CatchHandler @ 005d96e8
    pEVar4 = pEVar6 + 0x18;
    if (param_1 <= *(int *)(pEVar6 + 0x20)) {
      pEVar2 = pEVar6;
      pEVar4 = pEVar6 + 0x10;
    }
                    // catch() { ... } // from try @ 005d96e0 with catch @ 005d96e8
    pEVar6 = *(ExtensionSet **)pEVar4;
  }
  if (pEVar2 != pEVar1) {
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
    if (pEVar6 != pEVar1) goto LAB_005d975c;
  }
                    // catch() { ... } // from try @ 005d9780 with catch @ 005d9710
                    // catch() { ... } // from try @ 005d9824 with catch @ 005d9710
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x113);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005d975c:
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // try { // try from 005d977c to 006d977f has its CatchHandler @ 005d97dc
                    // try { // try from 005d9780 to 006d97fb has its CatchHandler @ 005d9710
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined8 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 8));
}



// google::protobuf::internal::ExtensionSet::SetRepeatedInt64(int, int, long)



// google::protobuf::internal::ExtensionSet::SetRepeatedInt64(int, int, long)
// source: libswordigo_v1.4.12.so.c:571074-571454 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::SetRepeatedInt64
          (ExtensionSet *this,int param_1,int param_2,long param_3)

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
                    // catch() { ... } // from try @ 005d977c with catch @ 005d97dc
  while (pEVar6 != (ExtensionSet *)0x0) {
    pEVar4 = pEVar6 + 0x18;
    if (param_1 <= *(int *)(pEVar6 + 0x20)) {
      pEVar2 = pEVar6;
      pEVar4 = pEVar6 + 0x10;
    }
    pEVar6 = *(ExtensionSet **)pEVar4;
                    // try { // try from 005d97fc to 006d9823 has its CatchHandler @ 005d982c
  }
  if (pEVar2 != pEVar1) {
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
    if (pEVar6 != pEVar1) goto LAB_005d9868;
  }
                    // try { // try from 005d9824 to 006d982f has its CatchHandler @ 005d9710
                    // catch() { ... } // from try @ 005d97fc with catch @ 005d982c
                    // catch() { ... } // from try @ 005d98e0 with catch @ 005d9830
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x113);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
                    // try { // try from 005d9848 to 006d984f has its CatchHandler @ 005d98ec
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005d9868:
  *(long *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 8) = param_3;
                    // try { // try from 005d987c to 006d9887 has its CatchHandler @ 005d9894
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 005d987c with catch @ 005d9894
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::ExtensionSet::AddInt64(int, unsigned char, bool, long,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::AddInt64
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,long param_4,
          FieldDescriptor *param_5)

{
  ExtensionSet *pEVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ExtensionSet *pEVar5;
  ExtensionSet *pEVar6;
  long *plVar7;
  void *__dest;
  long lVar8;
  ulong uVar9;
  long *__src;
  int iVar10;
  ExtensionSet *pEVar11;
  bool bVar12;
  uint uStack_8c;
  
                    // try { // try from 005d98b8 to 006d98df has its CatchHandler @ 005d98e8
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005d98e0 to 006d98fb has its CatchHandler @ 005d9830
                    // catch() { ... } // from try @ 005d98b8 with catch @ 005d98e8
                    // catch() { ... } // from try @ 005d9848 with catch @ 005d98ec
                    // try { // try from 005d98fc to 006d9907 has its CatchHandler @ 005d9908
                    // catch() { ... } // from try @ 005d98fc with catch @ 005d9908
  pEVar1 = this + 8;
                    // try { // try from 005d990c to 006d990f has its CatchHandler @ 005d9914
  pEVar5 = *(ExtensionSet **)(this + 0x10);
  pEVar11 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005d9944:
    if (pEVar11 != *(ExtensionSet **)(this + 0x18)) {
      pEVar6 = (ExtensionSet *)FUN_0064c700(pEVar11);
      goto LAB_005d9958;
    }
LAB_005d9964:
    if (pEVar11 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar11) {
        bVar12 = true;
      }
      else {
        bVar12 = param_1 < *(int *)(pEVar11 + 0x20);
      }
      pEVar6 = operator_new(0x48);
                    // try { // try from 005d99a8 to 006d99ab has its CatchHandler @ 005d9a08
                    // try { // try from 005d99ac to 006d9a27 has its CatchHandler @ 005d993c
      *(int *)(pEVar6 + 0x20) = param_1;
      *(undefined8 *)(pEVar6 + 0x2c) = 0;
      *(ulong *)(pEVar6 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar6 + 0x3c) = 0;
      *(undefined8 *)(pEVar6 + 0x34) = 0;
      *(undefined4 *)(pEVar6 + 0x44) = 0;
      FUN_0064c8a0(bVar12,pEVar6,pEVar11,pEVar1);
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
      pEVar6[0x30] = (ExtensionSet)param_2;
      pEVar6[0x31] = (ExtensionSet)0x1;
      pEVar6[0x33] = (ExtensionSet)param_3;
      plVar7 = operator_new(0x30);
                    // catch() { ... } // from try @ 005d99a8 with catch @ 005d9a08
      *plVar7 = (long)(plVar7 + 2);
      plVar7[1] = 0x400000000;
      *(long **)(pEVar6 + 0x28) = plVar7;
      goto LAB_005d9a20;
    }
    pEVar6 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar6 = pEVar5;
                    // catch() { ... } // from try @ 005d990c with catch @ 005d9914
      pEVar11 = pEVar6 + 0x10;
      if (*(int *)(pEVar6 + 0x20) <= param_1) {
        pEVar11 = pEVar6 + 0x18;
      }
      pEVar5 = *(ExtensionSet **)pEVar11;
    } while (*(ExtensionSet **)pEVar11 != (ExtensionSet *)0x0);
    pEVar11 = pEVar6;
    if (param_1 < *(int *)(pEVar6 + 0x20)) goto LAB_005d9944;
LAB_005d9958:
    if (*(int *)(pEVar6 + 0x20) < param_1) goto LAB_005d9964;
  }
  *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
LAB_005d9a20:
  plVar7 = *(long **)(pEVar6 + 0x28);
  iVar10 = (int)plVar7[1];
                    // try { // try from 005d9a28 to 006d9a4f has its CatchHandler @ 005d9a58
  if (iVar10 == *(int *)((long)plVar7 + 0xc)) {
    uVar2 = iVar10 * 2;
    if ((int)uVar2 < iVar10 + 1) {
      uVar2 = iVar10 + 1;
    }
    __src = (long *)*plVar7;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)(int)uVar2;
                    // try { // try from 005d9a50 to 006d9a5b has its CatchHandler @ 005d993c
    *(uint *)((long)plVar7 + 0xc) = uVar2;
    uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
                    // catch() { ... } // from try @ 005d9a28 with catch @ 005d9a58
                    // catch() { ... } // from try @ 005d9b0c with catch @ 005d9a5c
    if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar9);
    *plVar7 = (long)__dest;
                    // try { // try from 005d9a74 to 006d9a7b has its CatchHandler @ 005d9b18
    memcpy(__dest,__src,(long)iVar10 << 3);
    if ((__src != plVar7 + 2) && (__src != (long *)0x0)) {
      operator_delete__(__src);
      iVar10 = (int)plVar7[1];
    }
  }
  *(int *)(plVar7 + 1) = iVar10 + 1;
  *(long *)(*plVar7 + (long)iVar10 * 8) = param_4;
                    // try { // try from 005d9aa8 to 006d9ab3 has its CatchHandler @ 005d9ac0
  if (*(long *)(lVar4 + 0x28) != lVar8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 005d9aa8 with catch @ 005d9ac0
  return;
}



// google::protobuf::internal::ExtensionSet::GetUInt32(int, unsigned int) const

uint __thiscall
google::protobuf::internal::ExtensionSet::GetUInt32(ExtensionSet *this,int param_1,uint param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
                    // try { // try from 005d9ae4 to 006d9b0b has its CatchHandler @ 005d9b14
  while (pEVar4 != (ExtensionSet *)0x0) {
    pEVar3 = pEVar4 + 0x18;
    if (param_1 <= *(int *)(pEVar4 + 0x20)) {
      pEVar2 = pEVar4;
      pEVar3 = pEVar4 + 0x10;
    }
    pEVar4 = *(ExtensionSet **)pEVar3;
  }
                    // try { // try from 005d9b0c to 006d9b27 has its CatchHandler @ 005d9a5c
  if (pEVar2 != pEVar1) {
                    // catch() { ... } // from try @ 005d9ae4 with catch @ 005d9b14
                    // catch() { ... } // from try @ 005d9a74 with catch @ 005d9b18
    pEVar4 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar4 = pEVar2;
    }
                    // try { // try from 005d9b28 to 006d9b33 has its CatchHandler @ 005d9b34
    if ((pEVar4 != pEVar1) && (pEVar4[0x32] == (ExtensionSet)0x0)) {
                    // catch() { ... } // from try @ 005d9b28 with catch @ 005d9b34
                    // try { // try from 005d9b38 to 006d9b3b has its CatchHandler @ 005d9b40
      return *(uint *)(pEVar4 + 0x28);
    }
  }
  return param_2;
}



// google::protobuf::internal::ExtensionSet::SetUInt32(int, unsigned char, unsigned int,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::SetUInt32
          (ExtensionSet *this,int param_1,uchar param_2,uint param_3,FieldDescriptor *param_4)

{
  ExtensionSet *pEVar1;
  long lVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  long lVar5;
  ExtensionSet *pEVar6;
  bool bVar7;
  uint uStack_8c;
  
                    // catch() { ... } // from try @ 005d9b38 with catch @ 005d9b40
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 005d9bd8 with catch @ 005d9b68
                    // catch() { ... } // from try @ 005d9c7c with catch @ 005d9b68
  pEVar1 = this + 8;
  pEVar3 = *(ExtensionSet **)(this + 0x10);
  pEVar6 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005d9bcc:
                    // try { // try from 005d9bd4 to 006d9bd7 has its CatchHandler @ 005d9c34
    if (pEVar6 != *(ExtensionSet **)(this + 0x18)) {
                    // try { // try from 005d9bd8 to 006d9c53 has its CatchHandler @ 005d9b68
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar6);
      goto LAB_005d9be0;
    }
LAB_005d9bec:
    if (pEVar6 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar6) {
        bVar7 = true;
      }
      else {
        bVar7 = param_1 < *(int *)(pEVar6 + 0x20);
      }
      pEVar4 = operator_new(0x48);
                    // catch() { ... } // from try @ 005d9bd4 with catch @ 005d9c34
      *(int *)(pEVar4 + 0x20) = param_1;
      *(undefined8 *)(pEVar4 + 0x2c) = 0;
      *(ulong *)(pEVar4 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar4 + 0x3c) = 0;
      *(undefined8 *)(pEVar4 + 0x34) = 0;
      *(undefined4 *)(pEVar4 + 0x44) = 0;
                    // try { // try from 005d9c54 to 006d9c7b has its CatchHandler @ 005d9c84
      FUN_0064c8a0(bVar7,pEVar4,pEVar6,pEVar1);
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
      pEVar4[0x30] = (ExtensionSet)param_2;
      pEVar4[0x31] = (ExtensionSet)0x0;
      goto LAB_005d9c74;
    }
    pEVar4 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar4 = pEVar3;
      pEVar6 = pEVar4 + 0x10;
      if (*(int *)(pEVar4 + 0x20) <= param_1) {
        pEVar6 = pEVar4 + 0x18;
      }
      pEVar3 = *(ExtensionSet **)pEVar6;
    } while (*(ExtensionSet **)pEVar6 != (ExtensionSet *)0x0);
    pEVar6 = pEVar4;
    if (param_1 < *(int *)(pEVar4 + 0x20)) goto LAB_005d9bcc;
LAB_005d9be0:
    if (*(int *)(pEVar4 + 0x20) < param_1) goto LAB_005d9bec;
  }
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
LAB_005d9c74:
  pEVar4[0x32] = (ExtensionSet)0x0;
  *(uint *)(pEVar4 + 0x28) = param_3;
                    // try { // try from 005d9c7c to 006d9c87 has its CatchHandler @ 005d9b68
                    // catch() { ... } // from try @ 005d9c54 with catch @ 005d9c84
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::internal::ExtensionSet::GetRepeatedUInt32(int, int) const

void __thiscall
google::protobuf::internal::ExtensionSet::GetRepeatedUInt32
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
    if (pEVar6 != pEVar1) goto LAB_005d9d6c;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x114);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005d9d6c:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined4 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 4));
}



// google::protobuf::internal::ExtensionSet::SetRepeatedUInt32(int, int, unsigned int)



// google::protobuf::internal::ExtensionSet::SetRepeatedUInt32(int, int, unsigned int)
// source: libswordigo_v1.4.12.so.c:571455-571504 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::SetRepeatedUInt32
          (ExtensionSet *this,int param_1,int param_2,uint param_3)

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
    if (pEVar6 != pEVar1) goto LAB_005d9e78;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x114);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005d9e78:
  *(uint *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 4) = param_3;
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// google::protobuf::internal::ExtensionSet::SetRepeatedUInt64(int, int, unsigned long)
// source: libswordigo_v1.4.12.so.c:571825-572203 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::SetRepeatedUInt64
          (ExtensionSet *this,int param_1,int param_2,ulong param_3)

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
  
                    // try { // try from 005da3c8 to 006da3cf has its CatchHandler @ 005da6fc
                    // try { // try from 005da3dc to 006da45f has its CatchHandler @ 005da898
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
    if (pEVar6 != pEVar1) goto LAB_005da488;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x115);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
                    // try { // try from 005da464 to 006da46b has its CatchHandler @ 005da6f8
                    // try { // try from 005da46c to 006da47f has its CatchHandler @ 005da6f4
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
                    // try { // try from 005da480 to 006da493 has its CatchHandler @ 005da760
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005da488:
  *(ulong *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 8) = param_3;
                    // try { // try from 005da4a0 to 006da4af has its CatchHandler @ 005da6c0
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::ExtensionSet::AddUInt64(int, unsigned char, bool, unsigned long,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::AddUInt64
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,ulong param_4,
          FieldDescriptor *param_5)

{
  ExtensionSet *pEVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ExtensionSet *pEVar5;
  ExtensionSet *pEVar6;
  long *plVar7;
  void *__dest;
  long lVar8;
  ulong uVar9;
  long *__src;
  int iVar10;
  ExtensionSet *pEVar11;
  bool bVar12;
  uint uStack_8c;
  
                    // try { // try from 005da4d4 to 006da64b has its CatchHandler @ 005da07c
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  pEVar1 = this + 8;
  pEVar5 = *(ExtensionSet **)(this + 0x10);
  pEVar11 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005da564:
    if (pEVar11 != *(ExtensionSet **)(this + 0x18)) {
      pEVar6 = (ExtensionSet *)FUN_0064c700(pEVar11);
      goto LAB_005da578;
    }
LAB_005da584:
    if (pEVar11 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar11) {
        bVar12 = true;
      }
      else {
        bVar12 = param_1 < *(int *)(pEVar11 + 0x20);
      }
      pEVar6 = operator_new(0x48);
      *(int *)(pEVar6 + 0x20) = param_1;
      *(undefined8 *)(pEVar6 + 0x2c) = 0;
      *(ulong *)(pEVar6 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar6 + 0x3c) = 0;
      *(undefined8 *)(pEVar6 + 0x34) = 0;
      *(undefined4 *)(pEVar6 + 0x44) = 0;
      FUN_0064c8a0(bVar12,pEVar6,pEVar11,pEVar1);
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
      pEVar6[0x30] = (ExtensionSet)param_2;
      pEVar6[0x31] = (ExtensionSet)0x1;
      pEVar6[0x33] = (ExtensionSet)param_3;
      plVar7 = operator_new(0x30);
                    // catch() { ... } // from try @ 005da318 with catch @ 005da624
      *plVar7 = (long)(plVar7 + 2);
      plVar7[1] = 0x400000000;
      *(long **)(pEVar6 + 0x28) = plVar7;
      goto LAB_005da640;
    }
    pEVar6 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar6 = pEVar5;
      pEVar11 = pEVar6 + 0x10;
      if (*(int *)(pEVar6 + 0x20) <= param_1) {
        pEVar11 = pEVar6 + 0x18;
      }
      pEVar5 = *(ExtensionSet **)pEVar11;
    } while (*(ExtensionSet **)pEVar11 != (ExtensionSet *)0x0);
    pEVar11 = pEVar6;
    if (param_1 < *(int *)(pEVar6 + 0x20)) goto LAB_005da564;
LAB_005da578:
    if (*(int *)(pEVar6 + 0x20) < param_1) goto LAB_005da584;
  }
  *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
LAB_005da640:
  plVar7 = *(long **)(pEVar6 + 0x28);
  iVar10 = (int)plVar7[1];
                    // try { // try from 005da64c to 006da743 has its CatchHandler @ 005daa28
  if (iVar10 == *(int *)((long)plVar7 + 0xc)) {
    uVar2 = iVar10 * 2;
                    // catch() { ... } // from try @ 005da26c with catch @ 005da658
    if ((int)uVar2 < iVar10 + 1) {
      uVar2 = iVar10 + 1;
    }
    __src = (long *)*plVar7;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)(int)uVar2;
    *(uint *)((long)plVar7 + 0xc) = uVar2;
    uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar9);
                    // catch() { ... } // from try @ 005da1b8 with catch @ 005da68c
    *plVar7 = (long)__dest;
    memcpy(__dest,__src,(long)iVar10 << 3);
    if ((__src != plVar7 + 2) && (__src != (long *)0x0)) {
      operator_delete__(__src);
      iVar10 = (int)plVar7[1];
    }
  }
  *(int *)(plVar7 + 1) = iVar10 + 1;
                    // catch() { ... } // from try @ 005da4a0 with catch @ 005da6c0
  *(ulong *)(*plVar7 + (long)iVar10 * 8) = param_4;
  if (*(long *)(lVar4 + 0x28) != lVar8) {
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 005da46c with catch @ 005da6f4
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::internal::ExtensionSet::GetFloat(int, float) const

undefined1  [16] __thiscall
google::protobuf::internal::ExtensionSet::GetFloat(ExtensionSet *this,int param_1,float param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined1 auVar5 [16];
  
                    // catch() { ... } // from try @ 005da464 with catch @ 005da6f8
                    // catch() { ... } // from try @ 005da3c8 with catch @ 005da6fc
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar4 != (ExtensionSet *)0x0) {
                    // catch() { ... } // from try @ 005da3b0 with catch @ 005da710
                    // catch() { ... } // from try @ 005da354 with catch @ 005da714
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
                    // catch() { ... } // from try @ 005da294 with catch @ 005da748
    if ((pEVar4 != pEVar1) && (pEVar4[0x32] == (ExtensionSet)0x0)) {
                    // catch() { ... } // from try @ 005da1e8 with catch @ 005da750
                    // catch() { ... } // from try @ 005da1e0 with catch @ 005da754
      return ZEXT416(*(uint *)(pEVar4 + 0x28));
    }
  }
  auVar5._4_4_ = in_register_00005004;
  auVar5._0_4_ = param_2;
  auVar5._8_8_ = in_register_00005008;
                    // catch() { ... } // from try @ 005da28c with catch @ 005da74c
  return auVar5;
}



// google::protobuf::internal::ExtensionSet::SetFloat(int, unsigned char, float,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::SetFloat
          (ExtensionSet *this,int param_1,uchar param_2,float param_3,FieldDescriptor *param_4)

{
  ExtensionSet *pEVar1;
  long lVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  long lVar5;
  ExtensionSet *pEVar6;
  bool bVar7;
  uint uStack_8c;
  
                    // catch() { ... } // from try @ 005da134 with catch @ 005da758
                    // catch() { ... } // from try @ 005da12c with catch @ 005da75c
                    // catch() { ... } // from try @ 005da480 with catch @ 005da760
                    // catch() { ... } // from try @ 005da4d0 with catch @ 005da760
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  pEVar1 = this + 8;
  pEVar3 = *(ExtensionSet **)(this + 0x10);
  pEVar6 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005da7e8:
    if (pEVar6 != *(ExtensionSet **)(this + 0x18)) {
                    // catch() { ... } // from try @ 005da1fc with catch @ 005da7f8
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar6);
      goto LAB_005da7fc;
    }
LAB_005da808:
    if (pEVar6 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar6) {
                    // catch() { ... } // from try @ 005da148 with catch @ 005da834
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
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
      pEVar4[0x30] = (ExtensionSet)param_2;
      pEVar4[0x31] = (ExtensionSet)0x0;
      goto LAB_005da890;
    }
    pEVar4 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar4 = pEVar3;
                    // catch() { ... } // from try @ 005da34c with catch @ 005da7b8
                    // catch() { ... } // from try @ 005da38c with catch @ 005da7b8
                    // catch() { ... } // from try @ 005da2a8 with catch @ 005da7bc
      pEVar6 = pEVar4 + 0x10;
      if (*(int *)(pEVar4 + 0x20) <= param_1) {
        pEVar6 = pEVar4 + 0x18;
      }
      pEVar3 = *(ExtensionSet **)pEVar6;
    } while (*(ExtensionSet **)pEVar6 != (ExtensionSet *)0x0);
    pEVar6 = pEVar4;
    if (param_1 < *(int *)(pEVar4 + 0x20)) goto LAB_005da7e8;
LAB_005da7fc:
    if (*(int *)(pEVar4 + 0x20) < param_1) goto LAB_005da808;
  }
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
LAB_005da890:
  pEVar4[0x32] = (ExtensionSet)0x0;
  *(float *)(pEVar4 + 0x28) = param_3;
                    // catch() { ... } // from try @ 005da3bc with catch @ 005da898
                    // catch() { ... } // from try @ 005da3dc with catch @ 005da898
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
                    // try { // try from 005da8cc to 006da8f3 has its CatchHandler @ 005daa34
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::internal::ExtensionSet::GetRepeatedFloat(int, int) const

void __thiscall
google::protobuf::internal::ExtensionSet::GetRepeatedFloat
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
                    // try { // try from 005da930 to 006daa1f has its CatchHandler @ 005daa28
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
    if (pEVar6 != pEVar1) goto LAB_005da98c;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x116);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005da98c:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined4 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 4));
}



// google::protobuf::internal::ExtensionSet::SetRepeatedFloat(int, int, float)



// google::protobuf::internal::ExtensionSet::SetRepeatedFloat(int, int, float)
// source: libswordigo_v1.4.12.so.c:572204-572571 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::SetRepeatedFloat
          (ExtensionSet *this,int param_1,int param_2,float param_3)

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
                    // try { // try from 005daa20 to 006daa57 has its CatchHandler @ 005da07c
    pEVar4 = pEVar6 + 0x18;
    if (param_1 <= *(int *)(pEVar6 + 0x20)) {
      pEVar2 = pEVar6;
      pEVar4 = pEVar6 + 0x10;
    }
                    // catch() { ... } // from try @ 005da64c with catch @ 005daa28
                    // catch() { ... } // from try @ 005da930 with catch @ 005daa28
    pEVar6 = *(ExtensionSet **)pEVar4;
  }
                    // catch() { ... } // from try @ 005da8cc with catch @ 005daa34
  if (pEVar2 != pEVar1) {
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
    if (pEVar6 != pEVar1) goto LAB_005daa9c;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x116);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005daa9c:
  *(float *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 4) = param_3;
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::ExtensionSet::AddFloat(int, unsigned char, bool, float,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::AddFloat
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,float param_4,
          FieldDescriptor *param_5)

{
  ExtensionSet *pEVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ExtensionSet *pEVar5;
  ExtensionSet *pEVar6;
  long *plVar7;
  void *__dest;
  long lVar8;
  ulong uVar9;
  long *__src;
  int iVar10;
  ExtensionSet *pEVar11;
  bool bVar12;
  uint uStack_9c;
  
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  pEVar1 = this + 8;
  pEVar5 = *(ExtensionSet **)(this + 0x10);
  pEVar11 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005dab80:
    if (pEVar11 != *(ExtensionSet **)(this + 0x18)) {
      pEVar6 = (ExtensionSet *)FUN_0064c700(pEVar11);
      goto LAB_005dab94;
    }
LAB_005daba0:
    if (pEVar11 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar11) {
        bVar12 = true;
      }
      else {
        bVar12 = param_1 < *(int *)(pEVar11 + 0x20);
      }
      pEVar6 = operator_new(0x48);
      *(int *)(pEVar6 + 0x20) = param_1;
      *(undefined8 *)(pEVar6 + 0x2c) = 0;
      *(ulong *)(pEVar6 + 0x24) = (ulong)uStack_9c;
      *(undefined8 *)(pEVar6 + 0x3c) = 0;
      *(undefined8 *)(pEVar6 + 0x34) = 0;
      *(undefined4 *)(pEVar6 + 0x44) = 0;
      FUN_0064c8a0(bVar12,pEVar6,pEVar11,pEVar1);
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
      pEVar6[0x30] = (ExtensionSet)param_2;
      pEVar6[0x31] = (ExtensionSet)0x1;
      pEVar6[0x33] = (ExtensionSet)param_3;
      plVar7 = operator_new(0x20);
      *plVar7 = (long)(plVar7 + 2);
      *(long **)(pEVar6 + 0x28) = plVar7;
      plVar7[1] = 0x400000000;
      goto LAB_005dac54;
    }
    pEVar6 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar6 = pEVar5;
      pEVar11 = pEVar6 + 0x10;
      if (*(int *)(pEVar6 + 0x20) <= param_1) {
        pEVar11 = pEVar6 + 0x18;
      }
      pEVar5 = *(ExtensionSet **)pEVar11;
    } while (*(ExtensionSet **)pEVar11 != (ExtensionSet *)0x0);
    pEVar11 = pEVar6;
    if (param_1 < *(int *)(pEVar6 + 0x20)) goto LAB_005dab80;
LAB_005dab94:
    if (*(int *)(pEVar6 + 0x20) < param_1) goto LAB_005daba0;
  }
  *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
LAB_005dac54:
  plVar7 = *(long **)(pEVar6 + 0x28);
  iVar10 = (int)plVar7[1];
  if (iVar10 == *(int *)((long)plVar7 + 0xc)) {
    uVar2 = iVar10 * 2;
    if ((int)uVar2 < iVar10 + 1) {
      uVar2 = iVar10 + 1;
    }
    __src = (long *)*plVar7;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)(int)uVar2;
    *(uint *)((long)plVar7 + 0xc) = uVar2;
    uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar9);
    *plVar7 = (long)__dest;
    memcpy(__dest,__src,(long)iVar10 << 2);
    if ((__src != plVar7 + 2) && (__src != (long *)0x0)) {
      operator_delete__(__src);
      iVar10 = (int)plVar7[1];
    }
  }
  *(int *)(plVar7 + 1) = iVar10 + 1;
  *(float *)(*plVar7 + (long)iVar10 * 4) = param_4;
  if (*(long *)(lVar4 + 0x28) != lVar8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::internal::ExtensionSet::GetDouble(int, double) const

undefined1  [16] __thiscall
google::protobuf::internal::ExtensionSet::GetDouble(ExtensionSet *this,int param_1,double param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  undefined8 in_register_00005008;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar4 != (ExtensionSet *)0x0) {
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
                    // try { // try from 005dad60 to 006dae17 has its CatchHandler @ 005dad60
                    // catch() { ... } // from try @ 005dad60 with catch @ 005dad60
                    // catch() { ... } // from try @ 005dae64 with catch @ 005dad60
                    // catch() { ... } // from try @ 005dae8c with catch @ 005dad60
                    // catch() { ... } // from try @ 005db0a4 with catch @ 005dad60
                    // catch() { ... } // from try @ 005db1ec with catch @ 005dad60
                    // catch() { ... } // from try @ 005db33c with catch @ 005dad60
                    // catch() { ... } // from try @ 005db4c0 with catch @ 005dad60
                    // catch() { ... } // from try @ 005db5fc with catch @ 005dad60
    if ((pEVar4 != pEVar1) && (pEVar4[0x32] == (ExtensionSet)0x0)) {
      auVar6._0_8_ = *(ulong *)(pEVar4 + 0x28);
      auVar6._8_8_ = 0;
      return auVar6;
    }
  }
  auVar5._8_8_ = in_register_00005008;
  auVar5._0_8_ = param_2;
  return auVar5;
}



// google::protobuf::internal::ExtensionSet::SetDouble(int, unsigned char, double,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::SetDouble
          (ExtensionSet *this,int param_1,uchar param_2,double param_3,FieldDescriptor *param_4)

{
  ExtensionSet *pEVar1;
  long lVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  long lVar5;
  ExtensionSet *pEVar6;
  bool bVar7;
  uint uStack_8c;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  pEVar1 = this + 8;
  pEVar3 = *(ExtensionSet **)(this + 0x10);
  pEVar6 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005dae00:
    if (pEVar6 != *(ExtensionSet **)(this + 0x18)) {
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar6);
      goto LAB_005dae14;
    }
LAB_005dae20:
    if (pEVar6 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar6) {
        bVar7 = true;
      }
      else {
                    // try { // try from 005dae2c to 006dae63 has its CatchHandler @ 005db4e4
        bVar7 = param_1 < *(int *)(pEVar6 + 0x20);
      }
      pEVar4 = operator_new(0x48);
                    // try { // try from 005dae64 to 006dae87 has its CatchHandler @ 005dad60
      *(int *)(pEVar4 + 0x20) = param_1;
      *(undefined8 *)(pEVar4 + 0x2c) = 0;
      *(ulong *)(pEVar4 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar4 + 0x3c) = 0;
      *(undefined8 *)(pEVar4 + 0x34) = 0;
      *(undefined4 *)(pEVar4 + 0x44) = 0;
                    // try { // try from 005dae88 to 006dae8b has its CatchHandler @ 005db4cc
      FUN_0064c8a0(bVar7,pEVar4,pEVar6,pEVar1);
                    // try { // try from 005dae8c to 006daec3 has its CatchHandler @ 005dad60
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
      pEVar4[0x30] = (ExtensionSet)param_2;
      pEVar4[0x31] = (ExtensionSet)0x0;
      goto LAB_005daea8;
    }
    pEVar4 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar4 = pEVar3;
      pEVar6 = pEVar4 + 0x10;
      if (*(int *)(pEVar4 + 0x20) <= param_1) {
        pEVar6 = pEVar4 + 0x18;
      }
      pEVar3 = *(ExtensionSet **)pEVar6;
    } while (*(ExtensionSet **)pEVar6 != (ExtensionSet *)0x0);
    pEVar6 = pEVar4;
    if (param_1 < *(int *)(pEVar4 + 0x20)) goto LAB_005dae00;
LAB_005dae14:
                    // try { // try from 005dae18 to 006dae2b has its CatchHandler @ 005db4e0
    if (*(int *)(pEVar4 + 0x20) < param_1) goto LAB_005dae20;
  }
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
LAB_005daea8:
  pEVar4[0x32] = (ExtensionSet)0x0;
  *(double *)(pEVar4 + 0x28) = param_3;
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005daec4 to 006daecf has its CatchHandler @ 005db558
  return;
}



// google::protobuf::internal::ExtensionSet::GetRepeatedDouble(int, int) const

void __thiscall
google::protobuf::internal::ExtensionSet::GetRepeatedDouble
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
                    // try { // try from 005daf10 to 006daf37 has its CatchHandler @ 005db474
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
    if (pEVar6 != pEVar1) goto LAB_005dafa4;
  }
                    // try { // try from 005daf58 to 006daf7f has its CatchHandler @ 005db558
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x117);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
                    // try { // try from 005daf8c to 006daf97 has its CatchHandler @ 005db554
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005dafa4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined8 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 8));
}



// google::protobuf::internal::ExtensionSet::SetRepeatedDouble(int, int, double)



// google::protobuf::internal::ExtensionSet::SetRepeatedDouble(int, int, double)
// source: libswordigo_v1.4.12.so.c:572572-572939 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::SetRepeatedDouble
          (ExtensionSet *this,int param_1,int param_2,double param_3)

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
                    // try { // try from 005db020 to 006db047 has its CatchHandler @ 005db554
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
                    // try { // try from 005db064 to 006db073 has its CatchHandler @ 005db4c8
    if (pEVar6 != pEVar1) goto LAB_005db0b4;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x117);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
                    // try { // try from 005db094 to 006db0a3 has its CatchHandler @ 005db4c4
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
                    // try { // try from 005db0a4 to 006db183 has its CatchHandler @ 005dad60
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005db0b4:
  *(double *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 8) = param_3;
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::ExtensionSet::AddDouble(int, unsigned char, bool, double,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::AddDouble
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,double param_4,
          FieldDescriptor *param_5)

{
  ExtensionSet *pEVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ExtensionSet *pEVar5;
  ExtensionSet *pEVar6;
  long *plVar7;
  void *__dest;
  long lVar8;
  ulong uVar9;
  long *__src;
  int iVar10;
  ExtensionSet *pEVar11;
  bool bVar12;
  uint uStack_9c;
  
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  pEVar1 = this + 8;
  pEVar5 = *(ExtensionSet **)(this + 0x10);
  pEVar11 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005db198:
    if (pEVar11 != *(ExtensionSet **)(this + 0x18)) {
      pEVar6 = (ExtensionSet *)FUN_0064c700(pEVar11);
      goto LAB_005db1ac;
    }
LAB_005db1b8:
    if (pEVar11 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar11) {
        bVar12 = true;
      }
      else {
                    // try { // try from 005db1c4 to 006db1eb has its CatchHandler @ 005db5a8
        bVar12 = param_1 < *(int *)(pEVar11 + 0x20);
      }
                    // try { // try from 005db1ec to 006db2ef has its CatchHandler @ 005dad60
      pEVar6 = operator_new(0x48);
      *(int *)(pEVar6 + 0x20) = param_1;
      *(undefined8 *)(pEVar6 + 0x2c) = 0;
      *(ulong *)(pEVar6 + 0x24) = (ulong)uStack_9c;
      *(undefined8 *)(pEVar6 + 0x3c) = 0;
      *(undefined8 *)(pEVar6 + 0x34) = 0;
      *(undefined4 *)(pEVar6 + 0x44) = 0;
      FUN_0064c8a0(bVar12,pEVar6,pEVar11,pEVar1);
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
      pEVar6[0x30] = (ExtensionSet)param_2;
      pEVar6[0x31] = (ExtensionSet)0x1;
      pEVar6[0x33] = (ExtensionSet)param_3;
      plVar7 = operator_new(0x30);
      *plVar7 = (long)(plVar7 + 2);
      *(long **)(pEVar6 + 0x28) = plVar7;
      plVar7[1] = 0x400000000;
      goto LAB_005db26c;
    }
    pEVar6 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar6 = pEVar5;
      pEVar11 = pEVar6 + 0x10;
      if (*(int *)(pEVar6 + 0x20) <= param_1) {
        pEVar11 = pEVar6 + 0x18;
      }
      pEVar5 = *(ExtensionSet **)pEVar11;
    } while (*(ExtensionSet **)pEVar11 != (ExtensionSet *)0x0);
                    // try { // try from 005db184 to 006db18f has its CatchHandler @ 005db5b4
    pEVar11 = pEVar6;
    if (param_1 < *(int *)(pEVar6 + 0x20)) goto LAB_005db198;
LAB_005db1ac:
    if (*(int *)(pEVar6 + 0x20) < param_1) goto LAB_005db1b8;
  }
  *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
LAB_005db26c:
  plVar7 = *(long **)(pEVar6 + 0x28);
  iVar10 = (int)plVar7[1];
  if (iVar10 == *(int *)((long)plVar7 + 0xc)) {
    uVar2 = iVar10 * 2;
    if ((int)uVar2 < iVar10 + 1) {
      uVar2 = iVar10 + 1;
    }
    __src = (long *)*plVar7;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)(int)uVar2;
    *(uint *)((long)plVar7 + 0xc) = uVar2;
    uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    if (SUB168(auVar3 * ZEXT816(8),8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar9);
    *plVar7 = (long)__dest;
    memcpy(__dest,__src,(long)iVar10 << 3);
    if ((__src != plVar7 + 2) && (__src != (long *)0x0)) {
      operator_delete__(__src);
      iVar10 = (int)plVar7[1];
    }
  }
  *(int *)(plVar7 + 1) = iVar10 + 1;
  *(double *)(*plVar7 + (long)iVar10 * 8) = param_4;
                    // try { // try from 005db2f0 to 006db303 has its CatchHandler @ 005db3e0
  if (*(long *)(lVar4 + 0x28) != lVar8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005db304 to 006db33b has its CatchHandler @ 005db3e4
  return;
}



// google::protobuf::internal::ExtensionSet::GetBool(int, bool) const

bool __thiscall
google::protobuf::internal::ExtensionSet::GetBool(ExtensionSet *this,int param_1,bool param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar4 != (ExtensionSet *)0x0) {
                    // try { // try from 005db33c to 006db447 has its CatchHandler @ 005dad60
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
      return pEVar4[0x28] != (ExtensionSet)0x0;
    }
  }
  return param_2;
}



// google::protobuf::internal::ExtensionSet::SetBool(int, unsigned char, bool,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::SetBool
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,FieldDescriptor *param_4)

{
  ExtensionSet *pEVar1;
  long lVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  long lVar5;
  ExtensionSet *pEVar6;
  bool bVar7;
  uint uStack_8c;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
                    // catch() { ... } // from try @ 005db2f0 with catch @ 005db3e0
                    // catch() { ... } // from try @ 005db304 with catch @ 005db3e4
  pEVar1 = this + 8;
  pEVar3 = *(ExtensionSet **)(this + 0x10);
  pEVar6 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005db424:
                    // catch() { ... } // from try @ 005dafd8 with catch @ 005db424
    if (pEVar6 != *(ExtensionSet **)(this + 0x18)) {
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar6);
      goto LAB_005db438;
    }
LAB_005db444:
    if (pEVar6 != (ExtensionSet *)0x0) {
                    // try { // try from 005db448 to 006db4bf has its CatchHandler @ 005db604
      if (pEVar1 == pEVar6) {
        bVar7 = true;
      }
      else {
        bVar7 = param_1 < *(int *)(pEVar6 + 0x20);
      }
                    // catch() { ... } // from try @ 005daf10 with catch @ 005db474
      pEVar4 = operator_new(0x48);
      *(int *)(pEVar4 + 0x20) = param_1;
      *(undefined8 *)(pEVar4 + 0x2c) = 0;
      *(ulong *)(pEVar4 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar4 + 0x3c) = 0;
      *(undefined8 *)(pEVar4 + 0x34) = 0;
      *(undefined4 *)(pEVar4 + 0x44) = 0;
      FUN_0064c8a0(bVar7,pEVar4,pEVar6,pEVar1);
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
                    // try { // try from 005db4c0 to 006db57b has its CatchHandler @ 005dad60
      *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
                    // catch() { ... } // from try @ 005db094 with catch @ 005db4c4
      pEVar4[0x30] = (ExtensionSet)param_2;
                    // catch() { ... } // from try @ 005db064 with catch @ 005db4c8
      pEVar4[0x31] = (ExtensionSet)0x0;
      goto LAB_005db4cc;
    }
    pEVar4 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar4 = pEVar3;
      pEVar6 = pEVar4 + 0x10;
      if (*(int *)(pEVar4 + 0x20) <= param_1) {
        pEVar6 = pEVar4 + 0x18;
      }
      pEVar3 = *(ExtensionSet **)pEVar6;
    } while (*(ExtensionSet **)pEVar6 != (ExtensionSet *)0x0);
    pEVar6 = pEVar4;
    if (param_1 < *(int *)(pEVar4 + 0x20)) goto LAB_005db424;
LAB_005db438:
    if (*(int *)(pEVar4 + 0x20) < param_1) goto LAB_005db444;
  }
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
LAB_005db4cc:
                    // catch() { ... } // from try @ 005dae88 with catch @ 005db4cc
  pEVar4[0x32] = (ExtensionSet)0x0;
  pEVar4[0x28] = (ExtensionSet)param_3;
                    // catch() { ... } // from try @ 005dae18 with catch @ 005db4e0
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 005dae2c with catch @ 005db4e4
  return;
}



// google::protobuf::internal::ExtensionSet::GetRepeatedBool(int, int) const

void __thiscall
google::protobuf::internal::ExtensionSet::GetRepeatedBool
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
                    // catch() { ... } // from try @ 005daf8c with catch @ 005db554
                    // catch() { ... } // from try @ 005db020 with catch @ 005db554
    pEVar6 = *(ExtensionSet **)pEVar4;
                    // catch() { ... } // from try @ 005daec4 with catch @ 005db558
                    // catch() { ... } // from try @ 005daf58 with catch @ 005db558
  }
  if (pEVar2 != pEVar1) {
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
    if (pEVar6 != pEVar1) goto LAB_005db5c4;
  }
                    // try { // try from 005db57c to 006db5fb has its CatchHandler @ 005db604
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x118);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
                    // catch() { ... } // from try @ 005db1c4 with catch @ 005db5a8
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
                    // catch() { ... } // from try @ 005db184 with catch @ 005db5b4
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005db5c4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005db5fc to 006db607 has its CatchHandler @ 005dad60
  __stack_chk_fail(*(char *)(**(long **)(pEVar6 + 0x28) + (long)param_2) != '\0');
}



// google::protobuf::internal::ExtensionSet::SetRepeatedBool(int, int, bool)



// google::protobuf::internal::ExtensionSet::SetRepeatedBool(int, int, bool)
// source: libswordigo_v1.4.12.so.c:572940-573306 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::SetRepeatedBool
          (ExtensionSet *this,int param_1,int param_2,bool param_3)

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
                    // try { // try from 005db648 to 006db64f has its CatchHandler @ 005db7b0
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
    if (pEVar6 != pEVar1) goto LAB_005db6d8;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x118);
                    // try { // try from 005db6b0 to 006db6d7 has its CatchHandler @ 005db758
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005db6d8:
                    // try { // try from 005db6d8 to 006db77b has its CatchHandler @ 005db608
  *(bool *)(**(long **)(pEVar6 + 0x28) + (long)param_2) = param_3;
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::ExtensionSet::AddBool(int, unsigned char, bool, bool,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::AddBool
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,bool param_4,
          FieldDescriptor *param_5)

{
  ExtensionSet *pEVar1;
  int iVar2;
  long lVar3;
  ExtensionSet *pEVar4;
  ExtensionSet *pEVar5;
  long *plVar6;
  void *__dest;
  long lVar7;
  ulong uVar8;
  long *__src;
  int iVar9;
  ExtensionSet *pEVar10;
  bool bVar11;
  uint uStack_8c;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
                    // catch() { ... } // from try @ 005db6b0 with catch @ 005db758
                    // try { // try from 005db77c to 006db7a3 has its CatchHandler @ 005db7ac
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar10 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005db7b8:
                    // try { // try from 005db7bc to 006db7bf has its CatchHandler @ 005db7c0
                    // catch() { ... } // from try @ 005db7bc with catch @ 005db7c0
    if (pEVar10 != *(ExtensionSet **)(this + 0x18)) {
                    // try { // try from 005db7c4 to 006db7c7 has its CatchHandler @ 005db7cc
      pEVar5 = (ExtensionSet *)FUN_0064c700(pEVar10);
      goto LAB_005db7cc;
    }
LAB_005db7d8:
    if (pEVar10 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar10) {
        bVar11 = true;
      }
      else {
        bVar11 = param_1 < *(int *)(pEVar10 + 0x20);
      }
      pEVar5 = operator_new(0x48);
                    // try { // try from 005db830 to 006db83f has its CatchHandler @ 005db994
      *(int *)(pEVar5 + 0x20) = param_1;
      *(undefined8 *)(pEVar5 + 0x2c) = 0;
      *(ulong *)(pEVar5 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar5 + 0x3c) = 0;
      *(undefined8 *)(pEVar5 + 0x34) = 0;
      *(undefined4 *)(pEVar5 + 0x44) = 0;
      FUN_0064c8a0(bVar11,pEVar5,pEVar10,pEVar1);
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar5 + 0x38) = param_5;
      pEVar5[0x30] = (ExtensionSet)param_2;
      pEVar5[0x31] = (ExtensionSet)0x1;
      pEVar5[0x33] = (ExtensionSet)param_3;
      plVar6 = operator_new(0x18);
                    // try { // try from 005db878 to 006db89f has its CatchHandler @ 005db998
      *plVar6 = (long)(plVar6 + 2);
      plVar6[1] = 0x400000000;
      *(long **)(pEVar5 + 0x28) = plVar6;
      goto LAB_005db894;
    }
    pEVar5 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar5 = pEVar4;
      pEVar10 = pEVar5 + 0x10;
      if (*(int *)(pEVar5 + 0x20) <= param_1) {
        pEVar10 = pEVar5 + 0x18;
      }
      pEVar4 = *(ExtensionSet **)pEVar10;
    } while (*(ExtensionSet **)pEVar10 != (ExtensionSet *)0x0);
                    // try { // try from 005db7a4 to 006db7bb has its CatchHandler @ 005db608
                    // catch() { ... } // from try @ 005db77c with catch @ 005db7ac
    pEVar10 = pEVar5;
    if (param_1 < *(int *)(pEVar5 + 0x20)) goto LAB_005db7b8;
LAB_005db7cc:
                    // catch() { ... } // from try @ 005db7c4 with catch @ 005db7cc
                    // catch(type#1 @ 00000000) { ... } // from try @ 005db8a0 with catch @ 005db7d0
                    // catch(type#1 @ 00000000) { ... } // from try @ 005db9e4 with catch @ 005db7d0
    if (*(int *)(pEVar5 + 0x20) < param_1) goto LAB_005db7d8;
  }
  *(FieldDescriptor **)(pEVar5 + 0x38) = param_5;
LAB_005db894:
  plVar6 = *(long **)(pEVar5 + 0x28);
  iVar9 = (int)plVar6[1];
                    // try { // try from 005db8a0 to 006db9bb has its CatchHandler @ 005db7d0
  if (iVar9 == *(int *)((long)plVar6 + 0xc)) {
    iVar2 = iVar9 * 2;
    if (iVar2 < iVar9 + 1) {
      iVar2 = iVar9 + 1;
    }
    __src = (long *)*plVar6;
    *(int *)((long)plVar6 + 0xc) = iVar2;
    uVar8 = (ulong)iVar2;
    if ((long)uVar8 < 0) {
      uVar8 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar8);
    *plVar6 = (long)__dest;
    memcpy(__dest,__src,(long)iVar9);
    if ((__src != plVar6 + 2) && (__src != (long *)0x0)) {
      operator_delete__(__src);
      iVar9 = (int)plVar6[1];
    }
  }
  *(int *)(plVar6 + 1) = iVar9 + 1;
  *(bool *)(*plVar6 + (long)iVar9) = param_4;
  if (*(long *)(lVar3 + 0x28) != lVar7) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::internal::ExtensionSet::GetEnum(int, int) const

int __thiscall
google::protobuf::internal::ExtensionSet::GetEnum(ExtensionSet *this,int param_1,int param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar4 != (ExtensionSet *)0x0) {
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
                    // catch(type#1 @ 00000000) { ... } // from try @ 005db830 with catch @ 005db994
                    // catch(type#1 @ 00000000) { ... } // from try @ 005db878 with catch @ 005db998
  return param_2;
}



// google::protobuf::internal::ExtensionSet::SetEnum(int, unsigned char, int,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::SetEnum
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
  
                    // try { // try from 005db9bc to 006db9e3 has its CatchHandler @ 005db9ec
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005db9e4 to 006db9ef has its CatchHandler @ 005db7d0
                    // catch(type#1 @ 00000000) { ... } // from try @ 005db9bc with catch @ 005db9ec
                    // try { // try from 005db9f0 to 006dba7f has its CatchHandler @ 005db9f0
                    // catch() { ... } // from try @ 005db9f0 with catch @ 005db9f0
                    // catch() { ... } // from try @ 005dbc54 with catch @ 005db9f0
                    // catch() { ... } // from try @ 005dbe2c with catch @ 005db9f0
                    // catch() { ... } // from try @ 005dbf38 with catch @ 005db9f0
  pEVar1 = this + 8;
  pEVar3 = *(ExtensionSet **)(this + 0x10);
  pEVar6 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005dba34:
    if (pEVar6 != *(ExtensionSet **)(this + 0x18)) {
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar6);
      goto LAB_005dba48;
    }
LAB_005dba54:
    if (pEVar6 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar6) {
                    // try { // try from 005dba80 to 006dbaa7 has its CatchHandler @ 005dbe50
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
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
      pEVar4[0x30] = (ExtensionSet)param_2;
      pEVar4[0x31] = (ExtensionSet)0x0;
                    // try { // try from 005dbac4 to 006dbaeb has its CatchHandler @ 005dbea0
      goto LAB_005dbadc;
    }
    pEVar4 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar4 = pEVar3;
      pEVar6 = pEVar4 + 0x10;
      if (*(int *)(pEVar4 + 0x20) <= param_1) {
        pEVar6 = pEVar4 + 0x18;
      }
      pEVar3 = *(ExtensionSet **)pEVar6;
    } while (*(ExtensionSet **)pEVar6 != (ExtensionSet *)0x0);
    pEVar6 = pEVar4;
    if (param_1 < *(int *)(pEVar4 + 0x20)) goto LAB_005dba34;
LAB_005dba48:
    if (*(int *)(pEVar4 + 0x20) < param_1) goto LAB_005dba54;
  }
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
LAB_005dbadc:
  pEVar4[0x32] = (ExtensionSet)0x0;
  *(int *)(pEVar4 + 0x28) = param_3;
  if (*(long *)(lVar2 + 0x28) != lVar5) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::internal::ExtensionSet::GetRepeatedEnum(int, int) const

void __thiscall
google::protobuf::internal::ExtensionSet::GetRepeatedEnum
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
    if (pEVar6 != pEVar1) goto LAB_005dbbd4;
  }
                    // try { // try from 005dbb90 to 006dbb97 has its CatchHandler @ 005dbe9c
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x13a);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
                    // try { // try from 005dbbbc to 006dbbd3 has its CatchHandler @ 005dbea0
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005dbbd4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // try { // try from 005dbbf8 to 006dbc03 has its CatchHandler @ 005dbeb0
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined4 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 4));
}



// google::protobuf::internal::ExtensionSet::SetRepeatedEnum(int, int, int)



// google::protobuf::internal::ExtensionSet::SetRepeatedEnum(int, int, int)
// source: libswordigo_v1.4.12.so.c:573307-573690 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::SetRepeatedEnum
          (ExtensionSet *this,int param_1,int param_2,int param_3)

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
                    // try { // try from 005dbc48 to 006dbc53 has its CatchHandler @ 005dbea0
  pEVar6 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
                    // try { // try from 005dbc54 to 006dbcf3 has its CatchHandler @ 005db9f0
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
    if (pEVar6 != pEVar1) goto LAB_005dbce0;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x141);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005dbce0:
  *(int *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 4) = param_3;
                    // try { // try from 005dbcf4 to 006dbd0b has its CatchHandler @ 005dbea0
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::ExtensionSet::AddEnum(int, unsigned char, bool, int,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::AddEnum
          (ExtensionSet *this,int param_1,uchar param_2,bool param_3,int param_4,
          FieldDescriptor *param_5)

{
  ExtensionSet *pEVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ExtensionSet *pEVar5;
  ExtensionSet *pEVar6;
  long *plVar7;
  void *__dest;
  long lVar8;
  ulong uVar9;
  long *__src;
  int iVar10;
  ExtensionSet *pEVar11;
  bool bVar12;
  uint uStack_8c;
  
                    // try { // try from 005dbd30 to 006dbd3b has its CatchHandler @ 005dbeac
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
                    // try { // try from 005dbd6c to 006dbd83 has its CatchHandler @ 005dbea0
  pEVar1 = this + 8;
  pEVar5 = *(ExtensionSet **)(this + 0x10);
  pEVar11 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005dbdbc:
    if (pEVar11 != *(ExtensionSet **)(this + 0x18)) {
      pEVar6 = (ExtensionSet *)FUN_0064c700(pEVar11);
      goto LAB_005dbdd0;
    }
LAB_005dbddc:
    if (pEVar11 != (ExtensionSet *)0x0) {
                    // try { // try from 005dbde4 to 006dbdfb has its CatchHandler @ 005dbea0
      if (pEVar1 == pEVar11) {
        bVar12 = true;
      }
      else {
        bVar12 = param_1 < *(int *)(pEVar11 + 0x20);
      }
      pEVar6 = operator_new(0x48);
                    // try { // try from 005dbe20 to 006dbe2b has its CatchHandler @ 005dbea4
                    // try { // try from 005dbe2c to 006dbe6f has its CatchHandler @ 005db9f0
      *(int *)(pEVar6 + 0x20) = param_1;
      *(undefined8 *)(pEVar6 + 0x2c) = 0;
      *(ulong *)(pEVar6 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar6 + 0x3c) = 0;
      *(undefined8 *)(pEVar6 + 0x34) = 0;
      *(undefined4 *)(pEVar6 + 0x44) = 0;
      FUN_0064c8a0(bVar12,pEVar6,pEVar11,pEVar1);
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
      pEVar6[0x30] = (ExtensionSet)param_2;
                    // try { // try from 005dbe70 to 006dbf37 has its CatchHandler @ 005dbf40
      pEVar6[0x31] = (ExtensionSet)0x1;
      pEVar6[0x33] = (ExtensionSet)param_3;
      plVar7 = operator_new(0x20);
      *plVar7 = (long)(plVar7 + 2);
      plVar7[1] = 0x400000000;
      *(long **)(pEVar6 + 0x28) = plVar7;
                    // catch() { ... } // from try @ 005dba80 with catch @ 005dbe50
      goto LAB_005dbe98;
    }
    pEVar6 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar6 = pEVar5;
      pEVar11 = pEVar6 + 0x10;
      if (*(int *)(pEVar6 + 0x20) <= param_1) {
        pEVar11 = pEVar6 + 0x18;
      }
      pEVar5 = *(ExtensionSet **)pEVar11;
    } while (*(ExtensionSet **)pEVar11 != (ExtensionSet *)0x0);
                    // try { // try from 005dbda8 to 006dbdb3 has its CatchHandler @ 005dbea8
    pEVar11 = pEVar6;
    if (param_1 < *(int *)(pEVar6 + 0x20)) goto LAB_005dbdbc;
LAB_005dbdd0:
    if (*(int *)(pEVar6 + 0x20) < param_1) goto LAB_005dbddc;
  }
  *(FieldDescriptor **)(pEVar6 + 0x38) = param_5;
LAB_005dbe98:
  plVar7 = *(long **)(pEVar6 + 0x28);
                    // catch() { ... } // from try @ 005dbb90 with catch @ 005dbe9c
  iVar10 = (int)plVar7[1];
                    // catch() { ... } // from try @ 005dbac4 with catch @ 005dbea0
                    // catch() { ... } // from try @ 005dbbbc with catch @ 005dbea0
                    // catch() { ... } // from try @ 005dbc48 with catch @ 005dbea0
                    // catch() { ... } // from try @ 005dbcf4 with catch @ 005dbea0
                    // catch() { ... } // from try @ 005dbd6c with catch @ 005dbea0
                    // catch() { ... } // from try @ 005dbde4 with catch @ 005dbea0
                    // catch() { ... } // from try @ 005dbe20 with catch @ 005dbea4
  if (iVar10 == *(int *)((long)plVar7 + 0xc)) {
                    // catch() { ... } // from try @ 005dbda8 with catch @ 005dbea8
                    // catch() { ... } // from try @ 005dbd30 with catch @ 005dbeac
    uVar2 = iVar10 * 2;
                    // catch() { ... } // from try @ 005dbbf8 with catch @ 005dbeb0
    if ((int)uVar2 < iVar10 + 1) {
      uVar2 = iVar10 + 1;
    }
    __src = (long *)*plVar7;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)(int)uVar2;
    *(uint *)((long)plVar7 + 0xc) = uVar2;
    uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
    if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar9);
    *plVar7 = (long)__dest;
    memcpy(__dest,__src,(long)iVar10 << 2);
    if ((__src != plVar7 + 2) && (__src != (long *)0x0)) {
      operator_delete__(__src);
      iVar10 = (int)plVar7[1];
    }
  }
  *(int *)(plVar7 + 1) = iVar10 + 1;
  *(int *)(*plVar7 + (long)iVar10 * 4) = param_4;
  if (*(long *)(lVar4 + 0x28) != lVar8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 005dbf38 to 006dbf43 has its CatchHandler @ 005db9f0
                    // catch() { ... } // from try @ 005dbe70 with catch @ 005dbf40
                    // try { // try from 005dbf44 to 006dbf7b has its CatchHandler @ 005dbf44
                    // catch() { ... } // from try @ 005dbf44 with catch @ 005dbf44
                    // catch() { ... } // from try @ 005dbf80 with catch @ 005dbf44
                    // catch() { ... } // from try @ 005dc198 with catch @ 005dbf44
                    // catch() { ... } // from try @ 005dc2a8 with catch @ 005dbf44
                    // catch() { ... } // from try @ 005dc318 with catch @ 005dbf44
  return;
}



// google::protobuf::internal::ExtensionSet::GetString(int, std::string const&) const

string * __thiscall
google::protobuf::internal::ExtensionSet::GetString(ExtensionSet *this,int param_1,string *param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar4 != (ExtensionSet *)0x0) {
    pEVar3 = pEVar4 + 0x18;
    if (param_1 <= *(int *)(pEVar4 + 0x20)) {
      pEVar2 = pEVar4;
      pEVar3 = pEVar4 + 0x10;
    }
    pEVar4 = *(ExtensionSet **)pEVar3;
                    // try { // try from 005dbf7c to 006dbf7f has its CatchHandler @ 005dc2b4
  }
                    // try { // try from 005dbf80 to 006dbfb7 has its CatchHandler @ 005dbf44
  if (pEVar2 != pEVar1) {
    pEVar4 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar4 = pEVar2;
    }
    if ((pEVar4 != pEVar1) && (pEVar4[0x32] == (ExtensionSet)0x0)) {
      return *(string **)(pEVar4 + 0x28);
    }
  }
  return param_2;
}



// google::protobuf::internal::ExtensionSet::MutableString(int, unsigned char,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::MutableString
          (ExtensionSet *this,int param_1,uchar param_2,FieldDescriptor *param_3)

{
  ExtensionSet *pEVar1;
  long lVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  undefined8 *puVar5;
  long lVar6;
  ExtensionSet *pEVar7;
  bool bVar8;
  uint uStack_8c;
  
                    // try { // try from 005dbfb8 to 006dbfc3 has its CatchHandler @ 005dc2cc
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005dc004 to 006dc02b has its CatchHandler @ 005dc25c
  pEVar1 = this + 8;
  pEVar3 = *(ExtensionSet **)(this + 0x10);
  pEVar7 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005dc040:
    if (pEVar7 != *(ExtensionSet **)(this + 0x18)) {
                    // try { // try from 005dc04c to 006dc073 has its CatchHandler @ 005dc2cc
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar7);
      goto LAB_005dc054;
    }
LAB_005dc060:
    if (pEVar7 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar7) {
        bVar8 = true;
      }
      else {
        bVar8 = param_1 < *(int *)(pEVar7 + 0x20);
      }
      pEVar4 = operator_new(0x48);
      *(int *)(pEVar4 + 0x20) = param_1;
      *(undefined8 *)(pEVar4 + 0x2c) = 0;
      *(ulong *)(pEVar4 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar4 + 0x3c) = 0;
      *(undefined8 *)(pEVar4 + 0x34) = 0;
      *(undefined4 *)(pEVar4 + 0x44) = 0;
      FUN_0064c8a0(bVar8,pEVar4,pEVar7,pEVar1);
                    // try { // try from 005dc0cc to 006dc0f3 has its CatchHandler @ 005dc20c
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar4 + 0x38) = param_3;
      pEVar4[0x30] = (ExtensionSet)param_2;
      pEVar4[0x31] = (ExtensionSet)0x0;
      puVar5 = operator_new(8);
      *(undefined8 **)(pEVar4 + 0x28) = puVar5;
      *puVar5 = &DAT_007fd2f8;
      goto LAB_005dc104;
    }
    pEVar4 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar4 = pEVar3;
      pEVar7 = pEVar4 + 0x10;
      if (*(int *)(pEVar4 + 0x20) <= param_1) {
        pEVar7 = pEVar4 + 0x18;
      }
      pEVar3 = *(ExtensionSet **)pEVar7;
    } while (*(ExtensionSet **)pEVar7 != (ExtensionSet *)0x0);
    pEVar7 = pEVar4;
    if (param_1 < *(int *)(pEVar4 + 0x20)) goto LAB_005dc040;
LAB_005dc054:
    if (*(int *)(pEVar4 + 0x20) < param_1) goto LAB_005dc060;
  }
                    // try { // try from 005dc080 to 006dc08b has its CatchHandler @ 005dc2c8
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_3;
LAB_005dc104:
  pEVar4[0x32] = (ExtensionSet)0x0;
                    // try { // try from 005dc114 to 006dc13b has its CatchHandler @ 005dc2c8
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(*(undefined8 *)(pEVar4 + 0x28));
  }
  return;
}



// google::protobuf::internal::ExtensionSet::GetRepeatedString(int, int) const

void __thiscall
google::protobuf::internal::ExtensionSet::GetRepeatedString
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
                    // try { // try from 005dc158 to 006dc167 has its CatchHandler @ 005dc2b0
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
                    // try { // try from 005dc188 to 006dc197 has its CatchHandler @ 005dc2ac
    pEVar6 = *(ExtensionSet **)pEVar4;
  }
                    // try { // try from 005dc198 to 006dc22f has its CatchHandler @ 005dbf44
  if (pEVar2 != pEVar1) {
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
    if (pEVar6 != pEVar1) goto LAB_005dc1fc;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x177);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005dc1fc:
                    // catch() { ... } // from try @ 005dc0cc with catch @ 005dc20c
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined8 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 8));
}



// google::protobuf::internal::ExtensionSet::MutableRepeatedString(int, int)



// google::protobuf::internal::ExtensionSet::MutableRepeatedString(int, int)
// source: libswordigo_v1.4.12.so.c:573691-573866 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::MutableRepeatedString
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
  
                    // catch() { ... } // from try @ 005dc004 with catch @ 005dc25c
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
                    // try { // try from 005dc2a8 to 006dc2ef has its CatchHandler @ 005dbf44
                    // catch() { ... } // from try @ 005dc188 with catch @ 005dc2ac
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
                    // catch() { ... } // from try @ 005dc158 with catch @ 005dc2b0
                    // catch() { ... } // from try @ 005dbf7c with catch @ 005dc2b4
    if (pEVar6 != pEVar1) goto LAB_005dc304;
  }
                    // catch() { ... } // from try @ 005dc080 with catch @ 005dc2c8
                    // catch() { ... } // from try @ 005dc114 with catch @ 005dc2c8
                    // catch() { ... } // from try @ 005dbfb8 with catch @ 005dc2cc
                    // catch() { ... } // from try @ 005dc04c with catch @ 005dc2cc
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x17e);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
                    // try { // try from 005dc2f0 to 006dc317 has its CatchHandler @ 005dc320
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005dc304:
                    // try { // try from 005dc318 to 006dc323 has its CatchHandler @ 005dbf44
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // catch() { ... } // from try @ 005dc230 with catch @ 005dc320
                    // catch() { ... } // from try @ 005dc2f0 with catch @ 005dc320
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined8 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 8));
}



// google::protobuf::internal::ExtensionSet::AddString(int, unsigned char,
// google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::AddString
          (ExtensionSet *this,int param_1,uchar param_2,FieldDescriptor *param_3)

{
  ExtensionSet *pEVar1;
  int iVar2;
  long lVar3;
  ExtensionSet *pEVar4;
  ExtensionSet *pEVar5;
  long *plVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  RepeatedPtrFieldBase *this_00;
  ExtensionSet *pEVar10;
  bool bVar11;
  uint uStack_8c;
  
  lVar3 = tpidr_el0;
  lVar9 = *(long *)(lVar3 + 0x28);
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar10 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005dc3d8:
    if (pEVar10 != *(ExtensionSet **)(this + 0x18)) {
      pEVar5 = (ExtensionSet *)FUN_0064c700(pEVar10);
      goto LAB_005dc3ec;
    }
LAB_005dc3f8:
    if (pEVar10 != (ExtensionSet *)0x0) {
      if (pEVar1 == pEVar10) {
        bVar11 = true;
      }
      else {
        bVar11 = param_1 < *(int *)(pEVar10 + 0x20);
      }
      pEVar5 = operator_new(0x48);
      *(int *)(pEVar5 + 0x20) = param_1;
      *(undefined8 *)(pEVar5 + 0x2c) = 0;
      *(ulong *)(pEVar5 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar5 + 0x3c) = 0;
      *(undefined8 *)(pEVar5 + 0x34) = 0;
      *(undefined4 *)(pEVar5 + 0x44) = 0;
      FUN_0064c8a0(bVar11,pEVar5,pEVar10,pEVar1);
                    // catch() { ... } // from try @ 005dc5fc with catch @ 005dc478
                    // catch() { ... } // from try @ 005dc778 with catch @ 005dc478
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar5 + 0x38) = param_3;
      pEVar5[0x30] = (ExtensionSet)param_2;
      pEVar5[0x31] = (ExtensionSet)0x1;
      pEVar5[0x33] = (ExtensionSet)0x0;
      plVar6 = operator_new(0x38);
      *plVar6 = (long)(plVar6 + 3);
      plVar6[1] = 0;
      *(undefined4 *)(plVar6 + 2) = 4;
      *(long **)(pEVar5 + 0x28) = plVar6;
      goto LAB_005dc4a4;
    }
    pEVar5 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar5 = pEVar4;
      pEVar10 = pEVar5 + 0x10;
      if (*(int *)(pEVar5 + 0x20) <= param_1) {
        pEVar10 = pEVar5 + 0x18;
      }
      pEVar4 = *(ExtensionSet **)pEVar10;
    } while (*(ExtensionSet **)pEVar10 != (ExtensionSet *)0x0);
    pEVar10 = pEVar5;
    if (param_1 < *(int *)(pEVar5 + 0x20)) goto LAB_005dc3d8;
LAB_005dc3ec:
    if (*(int *)(pEVar5 + 0x20) < param_1) goto LAB_005dc3f8;
  }
  *(FieldDescriptor **)(pEVar5 + 0x38) = param_3;
LAB_005dc4a4:
  this_00 = *(RepeatedPtrFieldBase **)(pEVar5 + 0x28);
  iVar2 = *(int *)(this_00 + 8);
  iVar8 = *(int *)(this_00 + 0xc);
  if (iVar2 < iVar8) {
    *(int *)(this_00 + 8) = iVar2 + 1;
    uVar7 = *(undefined8 *)(*(long *)this_00 + (long)iVar2 * 8);
                    // try { // try from 005dc4c8 to 006dc4ef has its CatchHandler @ 005dc658
  }
  else {
    if (iVar8 == *(int *)(this_00 + 0x10)) {
      RepeatedPtrFieldBase::Reserve(this_00,iVar8 + 1);
      iVar8 = *(int *)(this_00 + 0xc);
    }
    *(int *)(this_00 + 0xc) = iVar8 + 1;
    uVar7 = StringTypeHandlerBase::New();
    iVar2 = *(int *)(this_00 + 8);
    *(int *)(this_00 + 8) = iVar2 + 1;
    *(undefined8 *)(*(long *)this_00 + (long)iVar2 * 8) = uVar7;
  }
  if (*(long *)(lVar3 + 0x28) != lVar9) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(uVar7);
  }
                    // try { // try from 005dc52c to 006dc553 has its CatchHandler @ 005dc648
  return;
}



// google::protobuf::internal::ExtensionSet::GetMessage(int, google::protobuf::MessageLite const&)


// google::protobuf::internal::ExtensionSet::GetMessage(int, google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:573867-574060 (impl)
// const

MessageLite * __thiscall
google::protobuf::internal::ExtensionSet::GetMessage
          (ExtensionSet *this,int param_1,MessageLite *param_2)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  
  pEVar1 = this + 8;
  pEVar4 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar4 != (ExtensionSet *)0x0) {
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
    if (pEVar4 != pEVar1) {
      param_2 = *(MessageLite **)(pEVar4 + 0x28);
    }
  }
                    // try { // try from 005dc58c to 006dc58f has its CatchHandler @ 005dc638
  return param_2;
}



// google::protobuf::internal::ExtensionSet::MutableMessage(int, unsigned char,
// google::protobuf::MessageLite const&, google::protobuf::FieldDescriptor const*)

void __thiscall
google::protobuf::internal::ExtensionSet::MutableMessage
          (ExtensionSet *this,int param_1,uchar param_2,MessageLite *param_3,
          FieldDescriptor *param_4)

{
  ExtensionSet *pEVar1;
  long lVar2;
  ExtensionSet *pEVar3;
  ExtensionSet *pEVar4;
  undefined8 uVar5;
  long lVar6;
  ExtensionSet *pEVar7;
  bool bVar8;
  uint uStack_8c;
  
                    // try { // try from 005dc5b0 to 006dc5b3 has its CatchHandler @ 005dc628
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005dc5d4 to 006dc5d7 has its CatchHandler @ 005dc618
  pEVar1 = this + 8;
  pEVar3 = *(ExtensionSet **)(this + 0x10);
  pEVar7 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005dc620:
                    // catch() { ... } // from try @ 005dc5b0 with catch @ 005dc628
    if (pEVar7 != *(ExtensionSet **)(this + 0x18)) {
      pEVar4 = (ExtensionSet *)FUN_0064c700(pEVar7);
      goto LAB_005dc634;
    }
LAB_005dc640:
    if (pEVar7 != (ExtensionSet *)0x0) {
                    // catch() { ... } // from try @ 005dc52c with catch @ 005dc648
      if (pEVar1 == pEVar7) {
        bVar8 = true;
      }
      else {
        bVar8 = param_1 < *(int *)(pEVar7 + 0x20);
                    // catch() { ... } // from try @ 005dc4c8 with catch @ 005dc658
      }
      pEVar4 = operator_new(0x48);
                    // try { // try from 005dc68c to 006dc777 has its CatchHandler @ 005dc780
      *(int *)(pEVar4 + 0x20) = param_1;
      *(undefined8 *)(pEVar4 + 0x2c) = 0;
      *(ulong *)(pEVar4 + 0x24) = (ulong)uStack_8c;
      *(undefined8 *)(pEVar4 + 0x3c) = 0;
      *(undefined8 *)(pEVar4 + 0x34) = 0;
      *(undefined4 *)(pEVar4 + 0x44) = 0;
      FUN_0064c8a0(bVar8,pEVar4,pEVar7,pEVar1);
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
      pEVar4[0x30] = (ExtensionSet)param_2;
      pEVar4[0x31] = (ExtensionSet)0x0;
      uVar5 = (**(code **)(*(long *)param_3 + 0x18))(param_3);
      *(undefined8 *)(pEVar4 + 0x28) = uVar5;
      goto LAB_005dc6dc;
    }
    pEVar4 = (ExtensionSet *)0x0;
  }
  else {
    do {
      pEVar4 = pEVar3;
                    // try { // try from 005dc5f8 to 006dc5fb has its CatchHandler @ 005dc610
                    // try { // try from 005dc5fc to 006dc68b has its CatchHandler @ 005dc478
      pEVar7 = pEVar4 + 0x10;
      if (*(int *)(pEVar4 + 0x20) <= param_1) {
        pEVar7 = pEVar4 + 0x18;
      }
      pEVar3 = *(ExtensionSet **)pEVar7;
    } while (*(ExtensionSet **)pEVar7 != (ExtensionSet *)0x0);
                    // catch() { ... } // from try @ 005dc5f8 with catch @ 005dc610
    pEVar7 = pEVar4;
    if (param_1 < *(int *)(pEVar4 + 0x20)) goto LAB_005dc620;
LAB_005dc634:
                    // catch() { ... } // from try @ 005dc58c with catch @ 005dc638
    if (*(int *)(pEVar4 + 0x20) < param_1) goto LAB_005dc640;
  }
  *(FieldDescriptor **)(pEVar4 + 0x38) = param_4;
LAB_005dc6dc:
  pEVar4[0x32] = (ExtensionSet)0x0;
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(*(undefined8 *)(pEVar4 + 0x28));
  }
  return;
}



// google::protobuf::internal::ExtensionSet::GetRepeatedMessage(int, int) const

void __thiscall
google::protobuf::internal::ExtensionSet::GetRepeatedMessage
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
                    // try { // try from 005dc778 to 006dc783 has its CatchHandler @ 005dc478
    pEVar6 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar6 = pEVar2;
    }
                    // catch() { ... } // from try @ 005dc68c with catch @ 005dc780
                    // catch() { ... } // from try @ 005dc798 with catch @ 005dc784
    if (pEVar6 != pEVar1) goto LAB_005dc7d4;
  }
                    // try { // try from 005dc794 to 006dc797 has its CatchHandler @ 005dc7a8
                    // try { // try from 005dc798 to 006dc7bb has its CatchHandler @ 005dc784
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x1be);
                    // catch() { ... } // from try @ 005dc794 with catch @ 005dc7a8
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005dc7d4:
                    // catch() { ... } // from try @ 005dc85c with catch @ 005dc7d8
                    // catch() { ... } // from try @ 005dc908 with catch @ 005dc7d8
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined8 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 8));
}



// google::protobuf::internal::ExtensionSet::MutableRepeatedMessage(int, int)



// google::protobuf::internal::ExtensionSet::MutableRepeatedMessage(int, int)
// source: libswordigo_v1.4.12.so.c:574061-574253 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::MutableRepeatedMessage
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
                    // try { // try from 005dc854 to 006dc85b has its CatchHandler @ 005dc88c
                    // try { // try from 005dc85c to 006dc8df has its CatchHandler @ 005dc7d8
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
                    // catch() { ... } // from try @ 005dc854 with catch @ 005dc88c
    if (pEVar6 != pEVar1) goto LAB_005dc8dc;
  }
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x1c5);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_60,pLVar5);
  LogMessage::~LogMessage(aLStack_58);
  pEVar6 = pEVar1;
LAB_005dc8dc:
                    // try { // try from 005dc8e0 to 006dc907 has its CatchHandler @ 005dc910
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    // try { // try from 005dc908 to 006dc913 has its CatchHandler @ 005dc7d8
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(*(undefined8 *)(**(long **)(pEVar6 + 0x28) + (long)param_2 * 8));
}



// google::protobuf::internal::ExtensionSet::AddMessage(int, unsigned char,
// google::protobuf::MessageLite const&, google::protobuf::FieldDescriptor const*)

long __thiscall
google::protobuf::internal::ExtensionSet::AddMessage
          (ExtensionSet *this,int param_1,uchar param_2,MessageLite *param_3,
          FieldDescriptor *param_4)

{
  ExtensionSet *pEVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ExtensionSet *pEVar5;
  ExtensionSet *pEVar6;
  long *plVar7;
  long lVar8;
  RepeatedPtrFieldBase *this_00;
  long lVar9;
  ExtensionSet *pEVar10;
  bool bVar11;
  uint uStack_8c;
  
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  pEVar1 = this + 8;
  pEVar5 = *(ExtensionSet **)(this + 0x10);
  pEVar10 = pEVar1;
  if (*(ExtensionSet **)(this + 0x10) == (ExtensionSet *)0x0) {
LAB_005dc9b4:
    if (pEVar10 != *(ExtensionSet **)(this + 0x18)) {
      pEVar6 = (ExtensionSet *)FUN_0064c700(pEVar10);
      goto LAB_005dc9c8;
    }
LAB_005dc9d4:
    if (pEVar10 == (ExtensionSet *)0x0) {
      pEVar6 = (ExtensionSet *)0x0;
      goto LAB_005dc9f4;
    }
    if (pEVar1 == pEVar10) {
                    // try { // try from 005dca00 to 006dca27 has its CatchHandler @ 005dca38
      bVar11 = true;
    }
    else {
      bVar11 = param_1 < *(int *)(pEVar10 + 0x20);
    }
    pEVar6 = operator_new(0x48);
                    // try { // try from 005dca28 to 006dca4b has its CatchHandler @ 005dc9a8
    *(int *)(pEVar6 + 0x20) = param_1;
    *(undefined8 *)(pEVar6 + 0x2c) = 0;
    *(ulong *)(pEVar6 + 0x24) = (ulong)uStack_8c;
    *(undefined8 *)(pEVar6 + 0x3c) = 0;
    *(undefined8 *)(pEVar6 + 0x34) = 0;
                    // catch() { ... } // from try @ 005dca00 with catch @ 005dca38
    *(undefined4 *)(pEVar6 + 0x44) = 0;
    FUN_0064c8a0(bVar11,pEVar6,pEVar10,pEVar1);
    *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
    *(FieldDescriptor **)(pEVar6 + 0x38) = param_4;
    pEVar6[0x30] = (ExtensionSet)param_2;
    pEVar6[0x31] = (ExtensionSet)0x1;
                    // catch() { ... } // from try @ 005dca94 with catch @ 005dca64
    plVar7 = operator_new(0x38);
    *plVar7 = (long)(plVar7 + 3);
    plVar7[1] = 0;
    *(undefined4 *)(plVar7 + 2) = 4;
    *(long **)(pEVar6 + 0x28) = plVar7;
  }
  else {
    do {
      pEVar6 = pEVar5;
      pEVar10 = pEVar6 + 0x10;
      if (*(int *)(pEVar6 + 0x20) <= param_1) {
        pEVar10 = pEVar6 + 0x18;
      }
      pEVar5 = *(ExtensionSet **)pEVar10;
    } while (*(ExtensionSet **)pEVar10 != (ExtensionSet *)0x0);
                    // catch() { ... } // from try @ 005dca28 with catch @ 005dc9a8
    pEVar10 = pEVar6;
    if (param_1 < *(int *)(pEVar6 + 0x20)) goto LAB_005dc9b4;
LAB_005dc9c8:
    if (*(int *)(pEVar6 + 0x20) < param_1) goto LAB_005dc9d4;
LAB_005dc9f4:
    *(FieldDescriptor **)(pEVar6 + 0x38) = param_4;
  }
  plVar7 = *(long **)(pEVar6 + 0x28);
                    // try { // try from 005dca80 to 006dca93 has its CatchHandler @ 005dcab8
  iVar3 = (int)plVar7[1];
  if (iVar3 < *(int *)((long)plVar7 + 0xc)) {
                    // try { // try from 005dca94 to 006dcabb has its CatchHandler @ 005dca64
    *(int *)(plVar7 + 1) = iVar3 + 1;
    lVar9 = *(long *)(*plVar7 + (long)iVar3 * 8);
    if (lVar9 != 0) goto LAB_005dcb3c;
  }
  lVar9 = (**(code **)(*(long *)param_3 + 0x18))(param_3);
  this_00 = *(RepeatedPtrFieldBase **)(pEVar6 + 0x28);
                    // catch() { ... } // from try @ 005dca80 with catch @ 005dcab8
  iVar3 = *(int *)(this_00 + 8);
                    // try { // try from 005dcac0 to 006dcc27 has its CatchHandler @ 005dcac0
                    // catch() { ... } // from try @ 005dcac0 with catch @ 005dcac0
                    // catch() { ... } // from try @ 005dcda4 with catch @ 005dcac0
                    // catch() { ... } // from try @ 005dd018 with catch @ 005dcac0
  if (iVar3 == *(int *)(this_00 + 0x10)) {
    RepeatedPtrFieldBase::Reserve(this_00,iVar3 + 1);
    iVar2 = *(int *)(this_00 + 0xc);
LAB_005dcb24:
    *(int *)(this_00 + 0xc) = iVar2 + 1;
  }
  else {
    iVar2 = *(int *)(this_00 + 0xc);
    if (iVar2 != *(int *)(this_00 + 0x10)) {
      if (iVar3 < iVar2) {
        *(undefined8 *)(*(long *)this_00 + (long)iVar2 * 8) =
             *(undefined8 *)(*(long *)this_00 + (long)iVar3 * 8);
      }
      goto LAB_005dcb24;
    }
    plVar7 = *(long **)(*(long *)this_00 + (long)iVar3 * 8);
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 8))();
    }
  }
  iVar3 = *(int *)(this_00 + 8);
  *(int *)(this_00 + 8) = iVar3 + 1;
  *(long *)(*(long *)this_00 + (long)iVar3 * 8) = lVar9;
LAB_005dcb3c:
  if (*(long *)(lVar4 + 0x28) != lVar8) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return lVar9;
}



// google::protobuf::internal::ExtensionSet::RemoveLast(int)



// google::protobuf::internal::ExtensionSet::RemoveLast(int)
// source: libswordigo_v1.4.12.so.c:574254-574333 (impl)
void __thiscall google::protobuf::internal::ExtensionSet::RemoveLast(ExtensionSet *this,int param_1)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  long lVar3;
  ExtensionSet *pEVar4;
  LogMessage *pLVar5;
  long *plVar6;
  ExtensionSet *pEVar7;
  long lVar8;
  LogFinisher aLStack_50 [8];
  LogMessage aLStack_48 [32];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  pEVar1 = this + 8;
  pEVar7 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar7 != (ExtensionSet *)0x0) {
    pEVar4 = pEVar7 + 0x18;
    if (param_1 <= *(int *)(pEVar7 + 0x20)) {
      pEVar2 = pEVar7;
      pEVar4 = pEVar7 + 0x10;
    }
    pEVar7 = *(ExtensionSet **)pEVar4;
  }
  if (pEVar2 != pEVar1) {
    pEVar7 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar7 = pEVar2;
    }
    if (pEVar7 != pEVar1) goto LAB_005dcc28;
  }
  LogMessage::LogMessage(aLStack_48,3,&DAT_00698a0c,0x1ec);
  pLVar5 = (LogMessage *)
           LogMessage::operator<<(aLStack_48,"CHECK failed: iter != extensions_.end(): ");
  pLVar5 = (LogMessage *)LogMessage::operator<<(pLVar5,"Index out-of-bounds (field is empty).");
  LogFinisher::operator=(aLStack_50,pLVar5);
  LogMessage::~LogMessage(aLStack_48);
  pEVar7 = pEVar1;
LAB_005dcc28:
                    // try { // try from 005dcc28 to 006dcc4f has its CatchHandler @ 005dcfc4
  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (ulong)(byte)pEVar7[0x30] * 4)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    *(int *)(*(long *)(pEVar7 + 0x28) + 8) = *(int *)(*(long *)(pEVar7 + 0x28) + 8) + -1;
    break;
  case 9:
    plVar6 = *(long **)(pEVar7 + 0x28);
    lVar8 = (long)(int)plVar6[1] + -1;
    *(int *)(plVar6 + 1) = (int)lVar8;
    plVar6 = *(long **)(*plVar6 + lVar8 * 8);
    FUN_00668cb8(plVar6,0,*(undefined8 *)(*plVar6 + -0x18),0);
    break;
  case 10:
    plVar6 = *(long **)(pEVar7 + 0x28);
    lVar8 = (long)(int)plVar6[1] + -1;
                    // try { // try from 005dcc98 to 006dccbf has its CatchHandler @ 005dcfd0
    *(int *)(plVar6 + 1) = (int)lVar8;
    (**(code **)(**(long **)(*plVar6 + lVar8 * 8) + 0x20))();
  }
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::internal::ExtensionSet::SwapElements(int, int, int)



// google::protobuf::internal::ExtensionSet::SwapElements(int, int, int)
// source: libswordigo_v1.4.12.so.c:574334-574425 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::SwapElements
          (ExtensionSet *this,int param_1,int param_2,int param_3)

{
  ExtensionSet *pEVar1;
  ExtensionSet *pEVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  long lVar5;
  ExtensionSet *pEVar6;
  LogMessage *pLVar7;
  long lVar8;
  ExtensionSet *pEVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  pEVar1 = this + 8;
  pEVar9 = *(ExtensionSet **)(this + 0x10);
  pEVar2 = pEVar1;
  while (pEVar9 != (ExtensionSet *)0x0) {
    pEVar6 = pEVar9 + 0x18;
    if (param_1 <= *(int *)(pEVar9 + 0x20)) {
      pEVar2 = pEVar9;
      pEVar6 = pEVar9 + 0x10;
    }
    pEVar9 = *(ExtensionSet **)pEVar6;
  }
  if (pEVar2 != pEVar1) {
    pEVar9 = pEVar1;
    if (*(int *)(pEVar2 + 0x20) <= param_1) {
      pEVar9 = pEVar2;
    }
    if (pEVar9 != pEVar1) goto LAB_005dcdbc;
  }
                    // try { // try from 005dcd7c to 006dcda3 has its CatchHandler @ 005dcfb8
  LogMessage::LogMessage(aLStack_58,3,&DAT_00698a0c,0x215);
  pLVar7 = (LogMessage *)
           LogMessage::operator<<(aLStack_58,"CHECK failed: iter != extensions_.end(): ");
  pLVar7 = (LogMessage *)LogMessage::operator<<(pLVar7,"Index out-of-bounds (field is empty).");
                    // try { // try from 005dcda4 to 006dcfef has its CatchHandler @ 005dcac0
  LogFinisher::operator=(aLStack_60,pLVar7);
  LogMessage::~LogMessage(aLStack_58);
  pEVar9 = pEVar1;
LAB_005dcdbc:
  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (ulong)(byte)pEVar9[0x30] * 4)) {
  case 1:
  case 3:
  case 6:
  case 8:
    uVar10 = -(ulong)((uint)param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_2 << 2;
    uVar11 = -(ulong)((uint)param_3 >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)param_3 << 2;
    lVar8 = **(long **)(pEVar9 + 0x28);
    uVar3 = *(undefined4 *)(lVar8 + uVar10);
    *(undefined4 *)(lVar8 + uVar10) = *(undefined4 *)(lVar8 + uVar11);
    *(undefined4 *)(lVar8 + uVar11) = uVar3;
    break;
  case 2:
  case 4:
  case 5:
  case 9:
  case 10:
    uVar10 = -(ulong)((uint)param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_2 << 3;
    uVar11 = -(ulong)((uint)param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_3 << 3;
    lVar8 = **(long **)(pEVar9 + 0x28);
    uVar12 = *(undefined8 *)(lVar8 + uVar10);
    *(undefined8 *)(lVar8 + uVar10) = *(undefined8 *)(lVar8 + uVar11);
    *(undefined8 *)(lVar8 + uVar11) = uVar12;
    break;
  case 7:
    lVar8 = **(long **)(pEVar9 + 0x28);
    uVar4 = *(undefined1 *)(lVar8 + param_2);
    *(undefined1 *)(lVar8 + param_2) = *(undefined1 *)(lVar8 + param_3);
    *(undefined1 *)(lVar8 + param_3) = uVar4;
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// google::protobuf::internal::ExtensionSet::Clear()



// google::protobuf::internal::ExtensionSet::Clear()
// source: libswordigo_v1.4.12.so.c:574426-574436 (impl)
void __thiscall google::protobuf::internal::ExtensionSet::Clear(ExtensionSet *this)

{
  ExtensionSet *pEVar1;
  
  for (pEVar1 = *(ExtensionSet **)(this + 0x18); pEVar1 != this + 8;
      pEVar1 = (ExtensionSet *)FUN_0064c640(pEVar1)) {
    Extension::Clear((Extension *)(pEVar1 + 0x28));
  }
  return;
}


// google::protobuf::internal::ExtensionSet::Swap(google::protobuf::internal::ExtensionSet*)
// source: libswordigo_v1.4.12.so.c:574838-575641 (impl)
void __thiscall
google::protobuf::internal::ExtensionSet::Swap(ExtensionSet *this,ExtensionSet *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = *(long *)(this + 0x10);
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar2 == 0) {
    if (lVar1 != 0) {
      *(long *)(this + 0x10) = lVar1;
      *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
                    // try { // try from 005dd60c to 006dd633 has its CatchHandler @ 005dd650
      *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
      *(ExtensionSet **)(lVar1 + 8) = this + 8;
      *(undefined8 *)(param_1 + 0x10) = 0;
      *(ExtensionSet **)(param_1 + 0x18) = param_1 + 8;
      *(ExtensionSet **)(param_1 + 0x20) = param_1 + 8;
    }
  }
  else if (lVar1 == 0) {
    *(long *)(param_1 + 0x10) = lVar2;
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x20);
    *(ExtensionSet **)(lVar2 + 8) = param_1 + 8;
    *(undefined8 *)(this + 0x10) = 0;
    *(ExtensionSet **)(this + 0x18) = this + 8;
    *(ExtensionSet **)(this + 0x20) = this + 8;
  }
  else {
    *(long *)(this + 0x10) = lVar1;
    *(long *)(param_1 + 0x10) = lVar2;
    uVar3 = *(undefined8 *)(this + 0x18);
                    // catch() { ... } // from try @ 005dd4e8 with catch @ 005dd5bc
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
                    // catch() { ... } // from try @ 005dd550 with catch @ 005dd5c0
    *(undefined8 *)(param_1 + 0x18) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar3;
                    // catch() { ... } // from try @ 005dd500 with catch @ 005dd5dc
    *(ExtensionSet **)(*(long *)(this + 0x10) + 8) = this + 8;
    *(ExtensionSet **)(*(long *)(param_1 + 0x10) + 8) = param_1 + 8;
  }
  uVar3 = *(undefined8 *)(this + 0x28);
                    // catch() { ... } // from try @ 005dd60c with catch @ 005dd650
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  return;
}



// google::protobuf::internal::ExtensionSet::IsInitialized() const

undefined8 __thiscall google::protobuf::internal::ExtensionSet::IsInitialized(ExtensionSet *this)

{
  ulong uVar1;
  long *plVar2;
  ExtensionSet *pEVar3;
  long lVar4;
  
                    // try { // try from 005dd66c to 006dd6a7 has its CatchHandler @ 005dd66c
                    // catch() { ... } // from try @ 005dd66c with catch @ 005dd66c
                    // catch() { ... } // from try @ 005dd6fc with catch @ 005dd66c
  pEVar3 = *(ExtensionSet **)(this + 0x18);
  do {
    if (pEVar3 == this + 8) {
      return 1;
    }
    if (*(int *)(WireFormatLite::kFieldTypeToCppTypeMap + (ulong)(byte)pEVar3[0x30] * 4) == 10) {
      if (pEVar3[0x31] == (ExtensionSet)0x0) {
        if ((pEVar3[0x32] == (ExtensionSet)0x0) &&
           (uVar1 = (**(code **)(**(long **)(pEVar3 + 0x28) + 0x28))(), (uVar1 & 1) == 0)) {
          return 0;
        }
      }
      else {
        plVar2 = *(long **)(pEVar3 + 0x28);
                    // try { // try from 005dd6a8 to 006dd6bb has its CatchHandler @ 005dd7d8
        if (0 < (int)plVar2[1]) {
          lVar4 = 0;
          do {
                    // try { // try from 005dd6bc to 006dd6fb has its CatchHandler @ 005dd7e0
            uVar1 = (**(code **)(**(long **)(*plVar2 + lVar4 * 8) + 0x28))();
            if ((uVar1 & 1) == 0) {
              return 0;
            }
            plVar2 = *(long **)(pEVar3 + 0x28);
            lVar4 = lVar4 + 1;
          } while (lVar4 < (int)plVar2[1]);
        }
      }
    }
                    // try { // try from 005dd6fc to 006dd8ab has its CatchHandler @ 005dd66c
    pEVar3 = (ExtensionSet *)FUN_0064c6a0(pEVar3);
  } while( true );
}



// google::protobuf::internal::ExtensionSet::ParseField(unsigned int,
// google::protobuf::io::CodedInputStream*, google::protobuf::internal::ExtensionFinder*,
// google::protobuf::internal::FieldSkipper*)

void __thiscall
google::protobuf::internal::ExtensionSet::ParseField
          (ExtensionSet *this,uint param_1,CodedInputStream *param_2,ExtensionFinder *param_3,
          FieldSkipper *param_4)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  LogMessage *pLVar9;
  string *psVar10;
  long *plVar11;
  uchar uVar12;
  uchar uVar13;
  double dVar14;
  uint uVar15;
  LogFinisher aLStack_a0 [8];
  LogMessage aLStack_98 [36];
  uint local_74;
  byte local_70;
  char local_6f;
  char local_6e;
  MessageLite *local_68;
  undefined8 uStack_60;
  FieldDescriptor *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar4 = param_1 >> 3;
  uVar7 = (**(code **)(*(long *)param_3 + 0x10))(param_3,uVar4,&local_70);
  if ((uVar7 & 1) == 0) {
LAB_005dd7dc:
                    // catch() { ... } // from try @ 005dd6bc with catch @ 005dd7e0
    (**(code **)(*(long *)param_4 + 0x10))(param_4,param_2,param_1);
    goto switchD_005dd840_default;
  }
  if (local_6e == '\0') {
                    // catch() { ... } // from try @ 005dd6a8 with catch @ 005dd7d8
    if ((param_1 & 7) != *(uint *)(WireFormatLite::kWireTypeForFieldType + (ulong)local_70 * 4))
    goto LAB_005dd7dc;
  }
  else if ((param_1 & 7) != 2) goto LAB_005dd7dc;
  if (local_6e != '\0') {
    pbVar1 = *(byte **)(param_2 + 8);
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_74 = (uint)*pbVar1;
      *(byte **)(param_2 + 8) = pbVar1 + 1;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,&local_74);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
    }
    iVar5 = io::CodedInputStream::PushLimit(param_2,local_74);
                    // try { // try from 005dd8ac to 006dd907 has its CatchHandler @ 005dd8ac
                    // catch() { ... } // from try @ 005dd8ac with catch @ 005dd8ac
                    // catch() { ... } // from try @ 005dd914 with catch @ 005dd8ac
                    // catch() { ... } // from try @ 005dd954 with catch @ 005dd8ac
                    // catch() { ... } // from try @ 005dd9bc with catch @ 005dd8ac
                    // catch() { ... } // from try @ 005dd9fc with catch @ 005dd8ac
                    // catch() { ... } // from try @ 005ddd98 with catch @ 005dd8ac
                    // catch() { ... } // from try @ 005de138 with catch @ 005dd8ac
    switch(local_70) {
    case 1:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        uVar7 = io::CodedInputStream::ReadLittleEndian64Fallback(param_2,&local_50);
        if ((uVar7 & 1) == 0) goto LAB_005de4e4;
        AddDouble(this,uVar4,'\x01',true,local_50,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 2:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        uVar7 = io::CodedInputStream::ReadLittleEndian32Fallback(param_2,(uint *)&local_50);
        if ((uVar7 & 1) == 0) goto LAB_005de4e4;
                    // try { // try from 005ddd14 to 006ddd1b has its CatchHandler @ 005de0ec
        AddFloat(this,uVar4,'\x02',true,(float)local_50,local_58);
                    // try { // try from 005ddd1c to 006ddd27 has its CatchHandler @ 005de088
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 3:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        pbVar1 = *(byte **)(param_2 + 8);
        if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_50 = (double)(ulong)*pbVar1;
          *(byte **)(param_2 + 8) = pbVar1 + 1;
        }
        else {
          uVar7 = io::CodedInputStream::ReadVarint64Fallback(param_2,&local_50);
          if ((uVar7 & 1) == 0) goto LAB_005de4e4;
        }
        AddInt64(this,uVar4,'\x03',true,(long)local_50,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 4:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        pbVar1 = *(byte **)(param_2 + 8);
        if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_50 = (double)(ulong)*pbVar1;
          *(byte **)(param_2 + 8) = pbVar1 + 1;
        }
        else {
          uVar7 = io::CodedInputStream::ReadVarint64Fallback(param_2,&local_50);
          if ((uVar7 & 1) == 0) goto LAB_005de4e4;
        }
        AddUInt64(this,uVar4,'\x04',true,(ulong)local_50,local_58);
                    // try { // try from 005ddbfc to 006ddc07 has its CatchHandler @ 005ddeec
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 5:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
                    // try { // try from 005dd9f0 to 006dd9fb has its CatchHandler @ 005ddf30
        pbVar1 = *(byte **)(param_2 + 8);
                    // try { // try from 005dd9fc to 006dda33 has its CatchHandler @ 005dd8ac
        if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
          local_50._4_4_ = (undefined4)((ulong)local_50 >> 0x20);
          local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
          *(byte **)(param_2 + 8) = pbVar1 + 1;
          uVar15 = (uint)bVar2;
        }
        else {
          uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
          if ((uVar7 & 1) == 0) goto LAB_005de4e4;
          uVar15 = (uint)(float)local_50;
        }
                    // try { // try from 005dda34 to 006dda57 has its CatchHandler @ 005ddfe0
        AddInt32(this,uVar4,'\x05',true,uVar15,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 6:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        uVar7 = io::CodedInputStream::ReadLittleEndian64Fallback(param_2,&local_50);
        if ((uVar7 & 1) == 0) goto LAB_005de4e4;
        AddUInt64(this,uVar4,'\x06',true,(ulong)local_50,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 7:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        uVar7 = io::CodedInputStream::ReadLittleEndian32Fallback(param_2,(uint *)&local_50);
        if ((uVar7 & 1) == 0) goto LAB_005de4e4;
        AddUInt32(this,uVar4,'\a',true,(uint)(float)local_50,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 8:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        pbVar1 = *(byte **)(param_2 + 8);
        if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
          local_50._4_4_ = (undefined4)((ulong)local_50 >> 0x20);
          local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
          *(byte **)(param_2 + 8) = pbVar1 + 1;
          uVar15 = (uint)bVar2;
        }
        else {
          uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
          if ((uVar7 & 1) == 0) goto LAB_005de4e4;
          uVar15 = (uint)(float)local_50;
        }
        AddBool(this,uVar4,'\b',true,uVar15 != 0,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
                    // try { // try from 005ddc88 to 006ddca3 has its CatchHandler @ 005ddee8
      }
      break;
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      LogMessage::LogMessage(aLStack_98,3,&DAT_00698a0c,0x308);
      pLVar9 = (LogMessage *)
               LogMessage::operator<<(aLStack_98,"Non-primitive types can\'t be packed.");
      LogFinisher::operator=(aLStack_a0,pLVar9);
      LogMessage::~LogMessage(aLStack_98);
      break;
    case 0xd:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        pbVar1 = *(byte **)(param_2 + 8);
        if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
          local_50._4_4_ = (undefined4)((ulong)local_50 >> 0x20);
          local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
          *(byte **)(param_2 + 8) = pbVar1 + 1;
          uVar15 = (uint)bVar2;
        }
        else {
          uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
          if ((uVar7 & 1) == 0) goto LAB_005de4e4;
          uVar15 = (uint)(float)local_50;
        }
        AddUInt32(this,uVar4,'\r',true,uVar15,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 0xe:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        pbVar1 = *(byte **)(param_2 + 8);
        if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
          local_50._4_4_ = (undefined4)((ulong)local_50 >> 0x20);
          local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
          *(byte **)(param_2 + 8) = pbVar1 + 1;
          uVar15 = (uint)bVar2;
        }
        else {
          uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
          if ((uVar7 & 1) == 0) goto LAB_005de4e4;
          uVar15 = (uint)(float)local_50;
        }
        uVar7 = (*(code *)local_68)(uStack_60,uVar15);
        if ((uVar7 & 1) != 0) {
          AddEnum(this,uVar4,'\x0e',true,uVar15,local_58);
        }
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 0xf:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        uVar7 = io::CodedInputStream::ReadLittleEndian32Fallback(param_2,(uint *)&local_50);
                    // try { // try from 005dd9ac to 006dd9bb has its CatchHandler @ 005ddf68
        if ((uVar7 & 1) == 0) goto LAB_005de4e4;
                    // try { // try from 005dd9bc to 006dd9ef has its CatchHandler @ 005dd8ac
        AddInt32(this,uVar4,'\x0f',true,(int)(float)local_50,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 0x10:
                    // try { // try from 005ddb4c to 006ddb53 has its CatchHandler @ 005ddf28
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
                    // try { // try from 005ddb54 to 006ddb5f has its CatchHandler @ 005ddef0
      while (0 < iVar6) {
        uVar7 = io::CodedInputStream::ReadLittleEndian64Fallback(param_2,&local_50);
        if ((uVar7 & 1) == 0) goto LAB_005de4e4;
        AddInt64(this,uVar4,'\x10',true,(long)local_50,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 0x11:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
                    // try { // try from 005dd914 to 006dd947 has its CatchHandler @ 005dd8ac
      while (0 < iVar6) {
        pbVar1 = *(byte **)(param_2 + 8);
        if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
          local_50._4_4_ = (undefined4)((ulong)local_50 >> 0x20);
          local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
          *(byte **)(param_2 + 8) = pbVar1 + 1;
          uVar15 = (uint)bVar2;
        }
        else {
                    // try { // try from 005dd948 to 006dd953 has its CatchHandler @ 005ddfa8
          uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
          if ((uVar7 & 1) == 0) goto LAB_005de4e4;
                    // try { // try from 005dd954 to 006dd9ab has its CatchHandler @ 005dd8ac
          uVar15 = (uint)(float)local_50;
        }
        AddInt32(this,uVar4,'\x11',true,-(uVar15 & 1) ^ uVar15 >> 1,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
      break;
    case 0x12:
      iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      while (0 < iVar6) {
        pbVar1 = *(byte **)(param_2 + 8);
        if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_50 = (double)(ulong)*pbVar1;
          *(byte **)(param_2 + 8) = pbVar1 + 1;
        }
        else {
          uVar7 = io::CodedInputStream::ReadVarint64Fallback(param_2,&local_50);
          if ((uVar7 & 1) == 0) goto LAB_005de4e4;
        }
                    // try { // try from 005ddd8c to 006ddd97 has its CatchHandler @ 005ddf2c
                    // try { // try from 005ddd98 to 006de10f has its CatchHandler @ 005dd8ac
        AddInt64(this,uVar4,'\x12',true,-((ulong)local_50 & 1) ^ (ulong)local_50 >> 1,local_58);
        iVar6 = io::CodedInputStream::BytesUntilLimit(param_2);
      }
    }
    io::CodedInputStream::PopLimit(param_2,iVar5);
                    // try { // try from 005dd908 to 006dd913 has its CatchHandler @ 005de018
    goto switchD_005dd840_default;
  }
  switch(local_70) {
  case 1:
    uVar7 = io::CodedInputStream::ReadLittleEndian64Fallback(param_2,&local_50);
    if ((uVar7 & 1) == 0) goto LAB_005de4e4;
    if (local_6f == '\0') {
      SetDouble(this,uVar4,'\x01',local_50,local_58);
    }
    else {
      AddDouble(this,uVar4,'\x01',false,local_50,local_58);
    }
    break;
  case 2:
    uVar7 = io::CodedInputStream::ReadLittleEndian32Fallback(param_2,(uint *)&local_50);
    if ((uVar7 & 1) == 0) goto LAB_005de4e4;
                    // catch() { ... } // from try @ 005ddd1c with catch @ 005de088
    if (local_6f == '\0') {
      SetFloat(this,uVar4,'\x02',(float)local_50,local_58);
    }
    else {
      AddFloat(this,uVar4,'\x02',false,(float)local_50,local_58);
    }
    break;
  case 3:
    pbVar1 = *(byte **)(param_2 + 8);
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_50 = (double)(ulong)*pbVar1;
                    // catch() { ... } // from try @ 005dda34 with catch @ 005ddfe0
      *(byte **)(param_2 + 8) = pbVar1 + 1;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint64Fallback(param_2,&local_50);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
    }
    uVar12 = '\x03';
    dVar14 = local_50;
    if (local_6f != '\0') goto LAB_005de284;
LAB_005de340:
    SetInt64(this,uVar4,uVar12,(long)dVar14,local_58);
    break;
  case 4:
    pbVar1 = *(byte **)(param_2 + 8);
                    // catch() { ... } // from try @ 005dd908 with catch @ 005de018
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_50 = (double)(ulong)*pbVar1;
      *(byte **)(param_2 + 8) = pbVar1 + 1;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint64Fallback(param_2,&local_50);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
    }
    uVar12 = '\x04';
joined_r0x005de0e4:
    if (local_6f == '\0') {
                    // catch() { ... } // from try @ 005ddd14 with catch @ 005de0ec
      SetUInt64(this,uVar4,uVar12,(ulong)local_50,local_58);
    }
    else {
                    // try { // try from 005de2bc to 006de407 has its CatchHandler @ 005de144
      AddUInt64(this,uVar4,uVar12,false,(ulong)local_50,local_58);
    }
    break;
  case 5:
    pbVar1 = *(byte **)(param_2 + 8);
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
                    // catch() { ... } // from try @ 005dd9ac with catch @ 005ddf68
      local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
      *(byte **)(param_2 + 8) = pbVar1 + 1;
      uVar15 = (uint)bVar2;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
      uVar15 = (uint)(float)local_50;
    }
    uVar13 = '\x05';
    uVar12 = '\x05';
    if (local_6f == '\0') goto LAB_005de210;
LAB_005de1d8:
    AddInt32(this,uVar4,uVar12,false,uVar15,local_58);
    break;
  case 6:
    uVar7 = io::CodedInputStream::ReadLittleEndian64Fallback(param_2,&local_50);
    if ((uVar7 & 1) != 0) {
      uVar12 = '\x06';
      goto joined_r0x005de0e4;
    }
    goto LAB_005de4e4;
  case 7:
    uVar7 = io::CodedInputStream::ReadLittleEndian32Fallback(param_2,(uint *)&local_50);
    if ((uVar7 & 1) == 0) goto LAB_005de4e4;
                    // try { // try from 005de138 to 006de143 has its CatchHandler @ 005dd8ac
                    // catch() { ... } // from try @ 005de110 with catch @ 005de140
                    // try { // try from 005de144 to 006de23f has its CatchHandler @ 005de144
                    // catch() { ... } // from try @ 005de144 with catch @ 005de144
                    // catch() { ... } // from try @ 005de2bc with catch @ 005de144
    uVar13 = '\a';
    uVar15 = (uint)(float)local_50;
    uVar12 = uVar13;
    if (local_6f != '\0') goto LAB_005de24c;
LAB_005de14c:
    SetUInt32(this,uVar4,uVar13,uVar15,local_58);
    break;
  case 8:
    pbVar1 = *(byte **)(param_2 + 8);
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
      local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
      *(byte **)(param_2 + 8) = pbVar1 + 1;
      uVar15 = (uint)bVar2;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
      uVar15 = (uint)(float)local_50;
    }
    if (local_6f == '\0') {
      SetBool(this,uVar4,'\b',uVar15 != 0,local_58);
    }
    else {
      AddBool(this,uVar4,'\b',false,uVar15 != 0,local_58);
    }
    break;
  case 9:
    if (local_6f == '\0') {
      psVar10 = (string *)MutableString(this,uVar4,'\t',local_58);
    }
    else {
      psVar10 = (string *)AddString(this,uVar4,'\t',local_58);
    }
    uVar7 = WireFormatLite::ReadString(param_2,psVar10);
    goto joined_r0x005de3d0;
  case 10:
                    // catch() { ... } // from try @ 005dd948 with catch @ 005ddfa8
    if (local_6f == '\0') {
      plVar11 = (long *)MutableMessage(this,uVar4,'\n',local_68,local_58);
    }
    else {
      plVar11 = (long *)AddMessage(this,uVar4,'\n',local_68,local_58);
    }
    iVar5 = *(int *)(param_2 + 0x38);
    *(int *)(param_2 + 0x38) = iVar5 + 1;
    if ((iVar5 < *(int *)(param_2 + 0x3c)) &&
       (uVar7 = (**(code **)(*plVar11 + 0x40))(plVar11,param_2), (uVar7 & 1) != 0)) {
      if (0 < *(int *)(param_2 + 0x38)) {
        *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + -1;
      }
                    // try { // try from 005de41c to 006de633 has its CatchHandler @ 005de41c
                    // catch() { ... } // from try @ 005de41c with catch @ 005de41c
                    // catch() { ... } // from try @ 005de840 with catch @ 005de41c
                    // catch() { ... } // from try @ 005de8bc with catch @ 005de41c
                    // catch() { ... } // from try @ 005deadc with catch @ 005de41c
      if (*(uint *)(param_2 + 0x20) == (param_1 & 0xfffffff8 | 4)) break;
    }
    goto LAB_005de4e4;
  case 0xb:
    if (local_6f == '\0') {
      plVar11 = (long *)MutableMessage(this,uVar4,'\v',local_68,local_58);
    }
    else {
      plVar11 = (long *)AddMessage(this,uVar4,'\v',local_68,local_58);
    }
    pbVar1 = *(byte **)(param_2 + 8);
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_50 = (double)CONCAT44(local_50._4_4_,(uint)*pbVar1);
      *(byte **)(param_2 + 8) = pbVar1 + 1;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
    }
    iVar5 = *(int *)(param_2 + 0x38);
    *(int *)(param_2 + 0x38) = iVar5 + 1;
    if (iVar5 < *(int *)(param_2 + 0x3c)) {
      iVar5 = io::CodedInputStream::PushLimit(param_2,(int)(float)local_50);
      uVar7 = (**(code **)(*plVar11 + 0x40))(plVar11,param_2);
      if (((uVar7 & 1) != 0) && (param_2[0x24] != (CodedInputStream)0x0)) {
        io::CodedInputStream::PopLimit(param_2,iVar5);
        if (0 < *(int *)(param_2 + 0x38)) {
          *(int *)(param_2 + 0x38) = *(int *)(param_2 + 0x38) + -1;
        }
        break;
      }
    }
    goto LAB_005de4e4;
  case 0xc:
                    // catch() { ... } // from try @ 005dd9f0 with catch @ 005ddf30
    if (local_6f == '\0') {
      psVar10 = (string *)MutableString(this,uVar4,'\t',local_58);
    }
    else {
      psVar10 = (string *)AddString(this,uVar4,'\t',local_58);
    }
    uVar7 = WireFormatLite::ReadBytes(param_2,psVar10);
joined_r0x005de3d0:
    if ((uVar7 & 1) == 0) goto LAB_005de4e4;
    break;
  case 0xd:
    pbVar1 = *(byte **)(param_2 + 8);
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
      local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
      *(byte **)(param_2 + 8) = pbVar1 + 1;
      uVar15 = (uint)bVar2;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
      uVar15 = (uint)(float)local_50;
    }
                    // try { // try from 005de240 to 006de2bb has its CatchHandler @ 005de398
    uVar13 = '\r';
    uVar12 = '\r';
    if (local_6f == '\0') goto LAB_005de14c;
LAB_005de24c:
    AddUInt32(this,uVar4,uVar12,false,uVar15,local_58);
    break;
  case 0xe:
    pbVar1 = *(byte **)(param_2 + 8);
                    // try { // try from 005de110 to 006de137 has its CatchHandler @ 005de140
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
      local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
      *(byte **)(param_2 + 8) = pbVar1 + 1;
      uVar15 = (uint)bVar2;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
      uVar15 = (uint)(float)local_50;
    }
    uVar7 = (*(code *)local_68)(uStack_60,uVar15);
    if ((uVar7 & 1) == 0) {
      (**(code **)(*(long *)param_4 + 0x20))(param_4,uVar4,uVar15);
    }
    else if (local_6f == '\0') {
      SetEnum(this,uVar4,'\x0e',uVar15,local_58);
    }
    else {
                    // catch() { ... } // from try @ 005de240 with catch @ 005de398
      AddEnum(this,uVar4,'\x0e',false,uVar15,local_58);
    }
    break;
  case 0xf:
    uVar7 = io::CodedInputStream::ReadLittleEndian32Fallback(param_2,(uint *)&local_50);
    if ((uVar7 & 1) != 0) {
      uVar12 = '\x0f';
                    // catch() { ... } // from try @ 005ddb4c with catch @ 005ddf28
      uVar15 = (uint)(float)local_50;
      goto joined_r0x005de1d4;
    }
    goto LAB_005de4e4;
  case 0x10:
    uVar7 = io::CodedInputStream::ReadLittleEndian64Fallback(param_2,&local_50);
    if ((uVar7 & 1) != 0) {
      uVar12 = '\x10';
      dVar14 = local_50;
      goto joined_r0x005de33c;
    }
LAB_005de4e4:
    uVar8 = 0;
    goto LAB_005dd7f8;
  case 0x11:
    pbVar1 = *(byte **)(param_2 + 8);
                    // catch() { ... } // from try @ 005ddc88 with catch @ 005ddee8
                    // catch() { ... } // from try @ 005ddbfc with catch @ 005ddeec
                    // catch() { ... } // from try @ 005ddb54 with catch @ 005ddef0
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (bVar2 = *pbVar1, -1 < (char)bVar2)) {
      local_50 = (double)CONCAT44(local_50._4_4_,(uint)bVar2);
      *(byte **)(param_2 + 8) = pbVar1 + 1;
      uVar15 = (uint)bVar2;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint32Fallback(param_2,(uint *)&local_50);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
      uVar15 = (uint)(float)local_50;
    }
    uVar12 = '\x11';
    uVar15 = -(uVar15 & 1) ^ uVar15 >> 1;
joined_r0x005de1d4:
    uVar13 = uVar12;
    if (local_6f != '\0') goto LAB_005de1d8;
LAB_005de210:
    SetInt32(this,uVar4,uVar13,uVar15,local_58);
    break;
  case 0x12:
    pbVar1 = *(byte **)(param_2 + 8);
    if ((pbVar1 < *(byte **)(param_2 + 0x10)) && (-1 < (char)*pbVar1)) {
      local_50 = (double)(ulong)*pbVar1;
      *(byte **)(param_2 + 8) = pbVar1 + 1;
    }
    else {
      uVar7 = io::CodedInputStream::ReadVarint64Fallback(param_2,&local_50);
      if ((uVar7 & 1) == 0) goto LAB_005de4e4;
    }
    uVar12 = '\x12';
    dVar14 = (double)(-((ulong)local_50 & 1) ^ (ulong)local_50 >> 1);
joined_r0x005de33c:
    if (local_6f == '\0') goto LAB_005de340;
LAB_005de284:
    AddInt64(this,uVar4,uVar12,false,(long)dVar14,local_58);
  }
switchD_005dd840_default:
  uVar8 = 1;
LAB_005dd7f8:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail(uVar8);
}



// google::protobuf::internal::ExtensionSet::ParseField(unsigned int,
// google::protobuf::io::CodedInputStream*, google::protobuf::MessageLite const*)

uint __thiscall
google::protobuf::internal::ExtensionSet::ParseField
          (ExtensionSet *this,uint param_1,CodedInputStream *param_2,MessageLite *param_3)

{
  long lVar1;
  uint uVar2;
  undefined **local_40;
  MessageLite *local_38;
  undefined **ppuStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  ppuStack_30 = &PTR__FieldSkipper_007d83e0;
  local_40 = &PTR__ExtensionFinder_007d8318;
  local_38 = param_3;
  uVar2 = ParseField(this,param_1,param_2,(ExtensionFinder *)&local_40,(FieldSkipper *)&ppuStack_30)
  ;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// google::protobuf::internal::ExtensionFinder::~ExtensionFinder()

void __thiscall google::protobuf::internal::ExtensionFinder::~ExtensionFinder(ExtensionFinder *this)

{
  return;
}



// google::protobuf::internal::ExtensionSet::ParseMessageSet(google::protobuf::io::CodedInputStream*,
// google::protobuf::internal::ExtensionFinder*, google::protobuf::internal::FieldSkipper*)

undefined8 __thiscall
google::protobuf::internal::ExtensionSet::ParseMessageSet
          (ExtensionSet *this,CodedInputStream *param_1,ExtensionFinder *param_2,
          FieldSkipper *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), pbVar1 < *(byte **)(param_1 + 0x10) &&
           (bVar2 = *pbVar1, -1 < (char)bVar2))) {
      uVar3 = (uint)bVar2;
      *(uint *)(param_1 + 0x20) = (uint)bVar2;
      *(byte **)(param_1 + 8) = pbVar1 + 1;
      if (bVar2 == 0xb) goto LAB_005de648;
LAB_005de610:
      if (uVar3 == 0) {
        return 1;
      }
      uVar4 = ParseField(this,uVar3,param_1,param_2,param_3);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
    }
                    // try { // try from 005de634 to 006de647 has its CatchHandler @ 005de9e4
    uVar3 = io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x20) = uVar3;
    if (uVar3 != 0xb) goto LAB_005de610;
LAB_005de648:
                    // try { // try from 005de648 to 006de65b has its CatchHandler @ 005de988
    uVar4 = ParseMessageSetItem(this,param_1,param_2,param_3);
    if ((uVar4 & 1) == 0) {
      return 0;
    }
  } while( true );
}



// WARNING: Removing unreachable block (ram,0x005de9b4)


// google::protobuf::internal::ExtensionSet::SerializeMessageSetWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:576308-576334 (impl)
// const

void __thiscall
google::protobuf::internal::ExtensionSet::SerializeMessageSetWithCachedSizes
          (ExtensionSet *this,CodedOutputStream *param_1)

{
  uint uVar1;
  ExtensionSet *pEVar2;
  
  for (pEVar2 = *(ExtensionSet **)(this + 0x18); pEVar2 != this + 8;
      pEVar2 = (ExtensionSet *)FUN_0064c6a0(pEVar2)) {
    uVar1 = *(uint *)(pEVar2 + 0x20);
    if ((pEVar2[0x30] == (ExtensionSet)0xb) && (pEVar2[0x31] == (ExtensionSet)0x0)) {
      if (pEVar2[0x32] == (ExtensionSet)0x0) {
        io::CodedOutputStream::WriteVarint32(param_1,0xb);
        WireFormatLite::WriteUInt32(2,uVar1,param_1);
        WireFormatLite::WriteMessageMaybeToArray(3,*(MessageLite **)(pEVar2 + 0x28),param_1);
        io::CodedOutputStream::WriteVarint32(param_1,0xc);
      }
    }
    else {
      Extension::SerializeFieldWithCachedSizes((Extension *)(pEVar2 + 0x28),uVar1,param_1);
    }
  }
  return;
}


