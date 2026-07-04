// Caver::Component::PerformBindedAction(int)
// source: libswordigo_v1.4.12.so.c:65185-65189 (impl)
int Caver::Component::PerformBindedAction(int param_1)

{
  return param_1;
}


// Caver::Component::NewProgramStateForProgram(Caver::Program const&)
// source: libswordigo_v1.4.12.so.c:92869-92874 (impl)
// address: 0x001e624d
void Caver::Component::NewProgramStateForProgram(Program *param_1)

{
  Scene::NewProgramStateForProgram(*(Program **)(*(long *)(param_1 + 0x28) + 0x20));
  return;
}


