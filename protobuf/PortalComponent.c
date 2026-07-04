// Caver::PortalComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:77569-77593 (impl)
// address: 0x001dd051
void __thiscall
Caver::PortalComponent::LoadFromProtobufMessage(PortalComponent *this,Component *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::PortalComponent::extension,DAT_007e9760);
  if (*(int *)(this + 0x78) != *(int *)(lVar2 + 0xc)) {
    plVar3 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar2 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  FUN_0066a6a8(this + 0x88,*(undefined8 *)(lVar2 + 0x10));
  FUN_0066a6a8(this + 0x90,*(undefined8 *)(lVar2 + 0x18));
  this[0x98] = *(PortalComponent *)(lVar2 + 0x20);
  return;
}


