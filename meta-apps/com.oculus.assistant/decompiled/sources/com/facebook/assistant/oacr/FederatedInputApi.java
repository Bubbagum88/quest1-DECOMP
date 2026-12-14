package com.facebook.assistant.oacr;

import X.C02910Rs;
import X.C02940Rv;
import X.C0R7;
import com.facebook.jni.HybridData;
import java.util.Map;

/* loaded from: classes2.dex */
public final class FederatedInputApi {
    public static final Companion Companion = new Companion();
    public final HybridData mHybridData;

    public FederatedInputApi(Oacr oacr) {
        C02940Rv.A07(oacr, 1);
        this.mHybridData = initHybrid(oacr);
    }

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(Oacr oacr);

    private final native void setFederatedStoreEncryptorsNative(Map map, String str);

    public final synchronized void setFederatedStoreEncryptors(Map map, String str) {
        C02940Rv.A08(map, str);
        setFederatedStoreEncryptorsNative(map, str);
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    static {
        C0R7.A05("federated_input_api_jni");
    }
}
