// Caver::PortalEffectComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:170054-170120 (impl)
// address: 0x0021c779
void __thiscall
Caver::PortalEffectComponent::LoadFromProtobufMessage
          (PortalEffectComponent *this,Component *param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  FloatColor *pFVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar4 = tpidr_el0;
  lVar8 = *(long *)(lVar4 + 0x28);
  GlowComponent::LoadFromProtobufMessage((GlowComponent *)this,param_1);
  auVar9 = google::protobuf::internal::ExtensionSet::GetMessage
                     ((ExtensionSet *)(param_1 + 8),Proto::PortalEffectComponent::extension,
                      DAT_007e9800);
  pFVar7 = auVar9._8_8_;
  lVar5 = auVar9._0_8_;
  if (*(int *)(this + 0x90) != *(int *)(lVar5 + 0xc)) {
    plVar6 = *(long **)(this + 0x98);
    *(int *)(this + 0x90) = *(int *)(lVar5 + 0xc);
    *(undefined8 *)(this + 0x98) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
      pFVar7 = extraout_x1;
    }
  }
  if (*(int *)(this + 0xa8) != *(int *)(lVar5 + 0x10)) {
    plVar6 = *(long **)(this + 0xb0);
    *(int *)(this + 0xa8) = *(int *)(lVar5 + 0x10);
    *(undefined8 *)(this + 0xb0) = 0;
    if ((plVar6 != (long *)0x0) &&
       (iVar3 = (int)plVar6[1] + -1, *(int *)(plVar6 + 1) = iVar3, iVar3 == 0)) {
      (**(code **)(*plVar6 + 8))();
      pFVar7 = extraout_x1_00;
    }
  }
  lVar1 = Proto::PortalEffectComponent::default_instance_;
  if (*(long *)(lVar5 + 0x18) != 0) {
    lVar1 = lVar5;
  }
  FloatColorFromProtobufMessage(*(Caver **)(lVar1 + 0x18),pFVar7);
  *(undefined8 *)(this + 0xc0) = uStack_40;
  *(undefined8 *)(this + 0xb8) = local_48;
  lVar1 = Proto::PortalEffectComponent::default_instance_;
  if (*(long *)(lVar5 + 0x20) != 0) {
    lVar1 = lVar5;
  }
  uVar2 = *(undefined4 *)(*(long *)(lVar1 + 0x20) + 0x14);
  *(undefined8 *)(this + 200) = *(undefined8 *)(*(long *)(lVar1 + 0x20) + 0xc);
  *(undefined4 *)(this + 0xd0) = uVar2;
  if (*(long *)(lVar4 + 0x28) == lVar8) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


