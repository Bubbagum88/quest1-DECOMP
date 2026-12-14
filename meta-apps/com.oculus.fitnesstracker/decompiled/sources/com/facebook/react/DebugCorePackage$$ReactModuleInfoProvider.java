package com.facebook.react;

import X.AnonymousClass000;
import X.C06850gU;
import X.InterfaceC06830gS;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class DebugCorePackage$$ReactModuleInfoProvider implements InterfaceC06830gS {
    @Override // X.InterfaceC06830gS
    public final Map getReactModuleInfos() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("JSCHeapCapture", new C06850gU("JSCHeapCapture", "com.facebook.react.devsupport.JSCHeapCapture", false, true, false, false, true));
        return A0j;
    }
}
