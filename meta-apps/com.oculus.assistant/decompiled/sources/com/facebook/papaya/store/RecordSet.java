package com.facebook.papaya.store;

import X.C0R7;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public class RecordSet {
    public final HybridData mHybridData;

    private native Record nativeGet(int i);

    private native int nativeSize();

    static {
        C0R7.A05("papaya-store");
    }

    public RecordSet(HybridData hybridData) {
        this.mHybridData = hybridData;
    }

    public Record get(int i) {
        return nativeGet(i);
    }

    public int size() {
        return nativeSize();
    }
}
