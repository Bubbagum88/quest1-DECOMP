// Matching-recompile candidate source for the one JNI function exported by
// libvrshelldebugpanel.so (VrShell v50, armeabi-v7a):
//
//   Java_com_oculus_panelapp_debug_ShellDebugPanelApp_nativeCreateInstance
//
// This is CLEAN-ROOM reconstruction *of behaviour*, written to reproduce the
// compiler's instruction selection, from:
//   * the function's own disassembly (read from the shipped .so), and
//   * the mangled names of the symbols it imports, which spell out the exact
//     signatures of the base class it calls (Itanium C++ ABI mangling is a
//     public standard, so the names are self-documenting).
//
// Nothing here is copied from Meta source. The class/method names are the
// public C++ ABI symbols the library already exports in the clear; they are
// interop identifiers only. This file is tooling for the matching experiment
// and is NOT part of Betta (Betta is written from the behaviour specs only).
//
// Observed target (Thumb-2), stripped, at 0x7c8, 18 instructions:
//   push {r4-r7,lr}; sub sp,#12; r7=env... ; r0=#144; blx operator new(144)
//   r4=obj; load stack arg; r1=#2 (PanelShape); strd ...; call base ctor
//   load PC-rel vtable ptr; store at [obj]; return obj
//   (+ a cleanup landing pad: operator delete; _Unwind_Resume)

#include <jni.h>

namespace OVR {
namespace ShellCommands {
// Opaque types — only their names/sizes matter for the signatures below.
class IVRShellMessageChannel;
enum class CommandIdentifier : unsigned int;
// PanelShape is passed by value in a register as a small enum; the debug
// panel constructs with shape value 2 (observed: movs r1,#2).
enum class PanelShape : unsigned int { kValue2 = 2 };
}  // namespace ShellCommands
}  // namespace OVR

// The base class, exactly as its mangled imported symbols describe it. The
// object is 144 bytes (observed: operator new(144)); the layout past the vptr
// is opaque, so it is reserved as raw storage. The virtuals are declared in
// the order the vtable thunks forward them.
class AndroidPanelApp {
 public:
  AndroidPanelApp(JNIEnv*, jobject, long, long, OVR::ShellCommands::PanelShape);
  virtual ~AndroidPanelApp();
  virtual void Frame(OVR::ShellCommands::IVRShellMessageChannel*);
  virtual void Destroy();
  virtual void Configure(unsigned long&, unsigned long&, unsigned long&,
                         OVR::ShellCommands::PanelShape&);
  virtual void Java_frame(OVR::ShellCommands::IVRShellMessageChannel*,
                          const char*, float, float, long long, long long,
                          float, float, float);
  virtual void HandleGenericMessage(OVR::ShellCommands::CommandIdentifier,
                                    OVR::ShellCommands::IVRShellMessageChannel*);

 private:
  // vptr (4) + reserved storage to make sizeof == 144.
  char reserved_[140];
};

class ShellDebugPanelApp : public AndroidPanelApp {
 public:
  ShellDebugPanelApp(JNIEnv* env, jobject obj, long a, long b,
                  OVR::ShellCommands::PanelShape shape)
      : AndroidPanelApp(env, obj, a, b, shape) {}
};

extern "C" JNIEXPORT jlong JNICALL
Java_com_oculus_panelapp_debug_ShellDebugPanelApp_nativeCreateInstance(
    JNIEnv* env, jobject thiz, jlong a, jlong b) {
  return reinterpret_cast<jlong>(new ShellDebugPanelApp(
      env, thiz, static_cast<long>(a), static_cast<long>(b),
      OVR::ShellCommands::PanelShape::kValue2));
}
