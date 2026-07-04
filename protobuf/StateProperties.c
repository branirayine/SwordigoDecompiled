// Caver::StateProperties::LoadFromProtobufMessage(Caver::Proto::StateProperties const&)
// source: libswordigo_v1.4.12.so.c:382055-382069 (impl)
// address: 0x002a7299
void __thiscall
Caver::StateProperties::LoadFromProtobufMessage(StateProperties *this,StateProperties *param_1)

{
  long lVar1;
  
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar1 = 0;
    do {
      std::set<>::insert((set<> *)this,*(string **)(*(long *)(param_1 + 0x10) + lVar1 * 8));
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(param_1 + 0x18));
  }
  return;
}


