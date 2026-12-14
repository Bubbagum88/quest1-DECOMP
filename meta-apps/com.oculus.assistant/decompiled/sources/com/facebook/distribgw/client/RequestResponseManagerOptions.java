package com.facebook.distribgw.client;

import X.C15861Mh;

/* loaded from: classes2.dex */
public class RequestResponseManagerOptions {
    public final boolean enableDtorSendFailure;
    public final boolean enableTimeoutDoubleWeakRef;

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1Mh] */
    public static C15861Mh newBuilder() {
        return new Object() { // from class: X.1Mh
        };
    }

    public RequestResponseManagerOptions(boolean z, boolean z2) {
        this.enableDtorSendFailure = z;
        this.enableTimeoutDoubleWeakRef = z2;
    }
}
