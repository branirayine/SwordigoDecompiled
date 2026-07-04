// Caver::SkillComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:145939-145967 (impl)
// address: 0x0020c725
void __thiscall
Caver::SkillComponent::LoadFromProtobufMessage(SkillComponent *this,Component *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar3 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::SkillComponent::extension,DAT_007e9838);
  if (*(int *)(this + 0x78) != *(int *)(lVar3 + 0xc)) {
    plVar4 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar3 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar4 != (long *)0x0) &&
       (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  FUN_0066a6a8(this + 0xa0,*(undefined8 *)(lVar3 + 0x10));
  lVar1 = Proto::SkillComponent::default_instance_;
  if (*(long *)(lVar3 + 0x18) != 0) {
    lVar1 = lVar3;
  }
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(*(long *)(lVar1 + 0x18) + 0xc);
  return;
}


