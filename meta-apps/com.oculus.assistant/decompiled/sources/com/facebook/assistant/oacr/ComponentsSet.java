package com.facebook.assistant.oacr;

import X.C02910Rs;
import X.C0R7;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public final class ComponentsSet {
    public static final Companion Companion = new Companion();
    public HybridData mHybridData = initHybrid();

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid();

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    static {
        C0R7.A05("oacr_jni");
    }
}
