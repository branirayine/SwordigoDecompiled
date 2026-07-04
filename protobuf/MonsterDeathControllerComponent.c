// Caver::MonsterDeathControllerComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:155206-155232 (impl)
// address: 0x002129c5
void __thiscall
Caver::MonsterDeathControllerComponent::LoadFromProtobufMessage
          (MonsterDeathControllerComponent *this,Component *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::MonsterDeathControllerComponent::extension
                     ,DAT_007e96d0);
  if (*(int *)(this + 0x78) != *(int *)(lVar2 + 0xc)) {
    plVar3 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar2 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
                    // WARNING: Could not recover jumptable at 0x00399f84. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar3 + 8))();
      return;
    }
  }
  return;
}


