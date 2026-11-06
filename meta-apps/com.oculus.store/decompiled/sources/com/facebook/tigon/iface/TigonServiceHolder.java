package com.facebook.tigon.iface;

import X.C008403u;
import com.facebook.jni.HybridData;

/* loaded from: classes.dex */
public abstract class TigonServiceHolder {
    public HybridData mHybridData;

    public TigonServiceHolder(HybridData hybridData) {
        throw C008403u.createAndThrow();
    }

    public abstract String generateBugReport();

    public abstract boolean setInAppProxyHostAndPort(String str, int i, String str2);

    public abstract void setSystemProxyHostAndPort(String str, int i);
}
