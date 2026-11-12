package com.facebook.tigon.iface;

import X.AnonymousClass035;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public class HttpPriorityContext {
    public HybridData mHybridData;

    public HttpPriorityContext(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    public final HybridData getMHybridData() {
        return this.mHybridData;
    }

    public final void setMHybridData(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    public /* synthetic */ HttpPriorityContext(HybridData hybridData, int i, AnonymousClass035 anonymousClass035) {
        this((i & 1) != 0 ? null : hybridData);
    }

    public HttpPriorityContext() {
        this(null);
    }
}
