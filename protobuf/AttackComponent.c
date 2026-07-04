// Caver::AttackComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:148224-148284 (impl)
// address: 0x0020dcb9
void __thiscall
Caver::AttackComponent::LoadFromProtobufMessage(AttackComponent *this,Component *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar3 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::AttackComponent::extension,DAT_007e9660);
  if (*(int *)(this + 0x78) != *(int *)(lVar3 + 0xc)) {
    plVar4 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar3 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar4 != (long *)0x0) &&
       (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  if (*(int *)(this + 0x90) != *(int *)(lVar3 + 0x10)) {
    plVar4 = *(long **)(this + 0x98);
    *(int *)(this + 0x90) = *(int *)(lVar3 + 0x10);
    *(undefined8 *)(this + 0x98) = 0;
    if ((plVar4 != (long *)0x0) &&
       (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  if (*(int *)(this + 0xa8) != *(int *)(lVar3 + 0x14)) {
    plVar4 = *(long **)(this + 0xb0);
    *(int *)(this + 0xa8) = *(int *)(lVar3 + 0x14);
    *(undefined8 *)(this + 0xb0) = 0;
    if ((plVar4 != (long *)0x0) &&
       (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  if (*(int *)(this + 0xc0) != *(int *)(lVar3 + 0x18)) {
    plVar4 = *(long **)(this + 200);
    *(int *)(this + 0xc0) = *(int *)(lVar3 + 0x18);
    *(undefined8 *)(this + 200) = 0;
    if ((plVar4 != (long *)0x0) &&
       (iVar2 = (int)plVar4[1] + -1, *(int *)(plVar4 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  lVar1 = Proto::AttackComponent::default_instance_;
  if (*(long *)(lVar3 + 0x20) != 0) {
    lVar1 = lVar3;
  }
  Program::LoadFromProtobufMessage((Program *)(this + 0xd0),*(Program **)(lVar1 + 0x20));
  *(undefined8 *)(this + 0x104) = *(undefined8 *)(lVar3 + 0x28);
  uVar5 = *(undefined8 *)(lVar3 + 0x30);
  *(undefined8 *)(this + 0x11c) = *(undefined8 *)(lVar3 + 0x38);
  *(undefined8 *)(this + 0x114) = uVar5;
  *(undefined8 *)(this + 0x128) = *(undefined8 *)(lVar3 + 0x40);
  return;
}


