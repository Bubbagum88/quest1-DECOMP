package com.facebook.react.devsupport.inspector;

import X.C12060fs;
import X.C1IC;
import X.C38801sK;
import com.facebook.jni.HybridData;
import java.util.Map;

/* loaded from: classes.dex */
public final class InspectorNetworkRequestListener {
    public static final C1IC Companion = new C1IC();
    public final HybridData mHybridData;

    static {
        C38801sK.loadLibrary("reactnativejni");
    }

    public InspectorNetworkRequestListener(HybridData hybridData) {
        C12060fs.A0P(hybridData, 0);
        this.mHybridData = hybridData;
    }

    public final native void onCompletion();

    public final native void onData(String str);

    public final native void onError(String str);

    public final native void onHeaders(int i, Map<String, String> map);
}
