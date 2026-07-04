// Caver::WaterMeshComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:186197-186262 (impl)
// address: 0x002273bd
void __thiscall
Caver::WaterMeshComponent::LoadFromProtobufMessage(WaterMeshComponent *this,Component *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *pFVar6;
  FloatColor *extraout_x1_01;
  long lVar7;
  undefined1 auVar8 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  auVar8 = google::protobuf::internal::ExtensionSet::GetMessage
                     ((ExtensionSet *)(param_1 + 8),Proto::WaterMeshComponent::extension,
                      DAT_007e93a8);
  pFVar6 = auVar8._8_8_;
  lVar4 = auVar8._0_8_;
  if (*(int *)(this + 0x78) != *(int *)(lVar4 + 0xc)) {
    plVar5 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar4 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar5 != (long *)0x0) &&
       (iVar2 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar5 + 8))();
      pFVar6 = extraout_x1;
    }
  }
  if (*(int *)(this + 0xa0) != *(int *)(lVar4 + 0x10)) {
    plVar5 = *(long **)(this + 0xa8);
    *(int *)(this + 0xa0) = *(int *)(lVar4 + 0x10);
    *(undefined8 *)(this + 0xa8) = 0;
    if ((plVar5 != (long *)0x0) &&
       (iVar2 = (int)plVar5[1] + -1, *(int *)(plVar5 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar5 + 8))();
      pFVar6 = extraout_x1_00;
    }
  }
  lVar1 = Proto::WaterMeshComponent::default_instance_;
  if (*(long *)(lVar4 + 0x18) != 0) {
    lVar1 = lVar4;
  }
  FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x18),pFVar6);
  *(undefined8 *)(this + 0xb8) = uStack_40;
  *(undefined8 *)(this + 0xb0) = local_48;
  lVar1 = Proto::WaterMeshComponent::default_instance_;
  if (*(long *)(lVar4 + 0x20) != 0) {
    lVar1 = lVar4;
  }
  FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x20),extraout_x1_01);
  *(undefined8 *)(this + 200) = uStack_40;
  *(undefined8 *)(this + 0xc0) = local_48;
  if (*(long *)(lVar3 + 0x28) == lVar7) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


