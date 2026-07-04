// Caver::SwingComponent::LoadFromProtobufMessage(Caver::Proto::Component const&)
// source: libswordigo_v1.4.12.so.c:191320-191344 (impl)
// address: 0x0022b191
void __thiscall
Caver::SwingComponent::LoadFromProtobufMessage(SwingComponent *this,Component *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  
  Component::LoadFromProtobufMessage((Component *)this,param_1);
  lVar2 = google::protobuf::internal::ExtensionSet::GetMessage
                    ((ExtensionSet *)(param_1 + 8),Proto::SwingComponent::extension,DAT_007e9720);
  if (*(int *)(this + 0x78) != *(int *)(lVar2 + 0xc)) {
    plVar3 = *(long **)(this + 0x80);
    *(int *)(this + 0x78) = *(int *)(lVar2 + 0xc);
    *(undefined8 *)(this + 0x80) = 0;
    if ((plVar3 != (long *)0x0) &&
       (iVar1 = (int)plVar3[1] + -1, *(int *)(plVar3 + 1) = iVar1, iVar1 == 0)) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  this[0x90] = *(SwingComponent *)(lVar2 + 0x10);
  this[0x91] = *(SwingComponent *)(lVar2 + 0x11);
  *(undefined8 *)(this + 0x88) = *(undefined8 *)(lVar2 + 0x14);
  return;
}


