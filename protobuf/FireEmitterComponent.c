// Caver::FireEmitterComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:161696-161803 (impl)
// address: 0x0021719d
void __thiscall
Caver::FireEmitterComponent::LoadFromProtobufMessage(FireEmitterComponent *this,Component *param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  FloatColor *extraout_x1;
  FloatColor *pFVar9;
  FloatColor *extraout_x1_00;
  long lVar10;
  undefined4 uVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar6 = tpidr_el0;
  lVar10 = *(long *)(lVar6 + 0x28);
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  auVar13 = google::protobuf::internal::ExtensionSet::GetMessage
                      ((ExtensionSet *)(param_1 + 8),Proto::FireEmitterComponent::extension,
                       DAT_007e95d0);
  pFVar9 = auVar13._8_8_;
  lVar7 = auVar13._0_8_;
  if (*(int *)(this + 0x78) != *(int *)(lVar7 + 0xc)) {
    plVar8 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar7 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar8 != (long *)0x0) &&
       (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*plVar8 + 8))();
      pFVar9 = extraout_x1;
    }
  }
  if (*(int *)(this + 0x90) != *(int *)(lVar7 + 0x10)) {
    plVar8 = *(long **)(this + 0x98);
    *(int *)(this + 0x90) = *(int *)(lVar7 + 0x10);
    *(undefined8 *)(this + 0x98) = 0;
    if ((plVar8 != (long *)0x0) &&
       (iVar5 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar5, iVar5 == 0)) {
      (**(code **)(*plVar8 + 8))();
      uVar2 = *(uint *)(lVar7 + 0x40);
      pFVar9 = extraout_x1_00;
      lVar1 = Proto::FireEmitterComponent::default_instance_;
      goto joined_r0x003a1e74;
    }
  }
  uVar2 = *(uint *)(lVar7 + 0x40);
  lVar1 = Proto::FireEmitterComponent::default_instance_;
joined_r0x003a1e74:
  if ((uVar2 >> 2 & 1) == 0) {
    lVar12 = lVar1;
    if (*(long *)(lVar7 + 0x20) != 0) {
      lVar12 = lVar7;
    }
    lVar12 = *(long *)(lVar12 + 0x20);
    uVar11 = *(undefined4 *)(lVar12 + 0x14);
  }
  else {
    uVar11 = 0;
    lVar12 = lVar1;
    if (*(long *)(lVar7 + 0x18) != 0) {
      lVar12 = lVar7;
    }
    lVar12 = *(long *)(lVar12 + 0x18);
  }
  uVar3 = *(undefined4 *)(lVar12 + 0xc);
  uVar4 = *(undefined4 *)(lVar12 + 0x10);
  Proto::FireEmitterComponent::default_instance_ = lVar1;
  *(undefined4 *)(this + 0xbc) = uVar11;
  *(undefined4 *)(this + 0xb4) = uVar3;
  *(undefined4 *)(this + 0xb8) = uVar4;
  if ((uVar2 >> 4 & 1) != 0) {
    if (*(long *)(lVar7 + 0x28) != 0) {
      lVar1 = lVar7;
    }
    FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x28),pFVar9);
    *(undefined8 *)(this + 200) = uStack_40;
    *(undefined8 *)(this + 0xc0) = local_48;
    uVar2 = *(uint *)(lVar7 + 0x40);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(lVar7 + 0x30);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(lVar7 + 0x34);
  }
  if ((uVar2 >> 7 & 1) != 0) {
    lVar1 = Proto::FireEmitterComponent::default_instance_;
    if (*(long *)(lVar7 + 0x38) != 0) {
      lVar1 = lVar7;
    }
    uVar11 = *(undefined4 *)(*(long *)(lVar1 + 0x38) + 0x14);
    *(undefined8 *)(this + 0xa8) = *(undefined8 *)(*(long *)(lVar1 + 0x38) + 0xc);
    *(undefined4 *)(this + 0xb0) = uVar11;
  }
  if (*(long *)(lVar6 + 0x28) == lVar10) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


