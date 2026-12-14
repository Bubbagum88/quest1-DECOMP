package com.facebook.react.devsupport;

import X.AbstractC11660tF;
import X.C0QP;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "JSCHeapCapture", needsEagerInit = true)
/* loaded from: classes.dex */
public final class JSCHeapCapture extends AbstractC11660tF {
    @Override // X.AbstractC11660tF
    public final synchronized void captureComplete(String str, String str2) {
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "JSCHeapCapture";
    }

    public JSCHeapCapture(C0QP c0qp) {
        super(c0qp);
    }
}
