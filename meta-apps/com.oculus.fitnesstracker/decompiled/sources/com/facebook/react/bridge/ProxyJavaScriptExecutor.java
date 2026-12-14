package com.facebook.react.bridge;

import X.C06620fp;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class ProxyJavaScriptExecutor extends JavaScriptExecutor {
    public static native HybridData initHybrid(JavaJSExecutor javaJSExecutor);

    @Override // com.facebook.react.bridge.JavaScriptExecutor
    public String getName() {
        return "ProxyJavaScriptExecutor";
    }

    @Override // com.facebook.react.bridge.JavaScriptExecutor
    public void close() {
    }

    static {
        C06620fp.A00();
    }
}
