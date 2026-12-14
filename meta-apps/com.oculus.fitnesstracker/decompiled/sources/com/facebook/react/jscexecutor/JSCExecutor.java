package com.facebook.react.jscexecutor;

import X.C05600dP;
import com.facebook.jni.HybridData;
import com.facebook.react.bridge.JavaScriptExecutor;
import com.facebook.react.bridge.ReadableNativeMap;

/* loaded from: classes.dex */
public class JSCExecutor extends JavaScriptExecutor {
    public static native HybridData initHybrid(ReadableNativeMap readableNativeMap);

    @Override // com.facebook.react.bridge.JavaScriptExecutor
    public final String getName() {
        return "JSCExecutor";
    }

    static {
        C05600dP.A02("jscexecutor");
    }
}
