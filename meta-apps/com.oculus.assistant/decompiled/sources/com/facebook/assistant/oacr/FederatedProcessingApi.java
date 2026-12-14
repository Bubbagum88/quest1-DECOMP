package com.facebook.assistant.oacr;

import X.C02910Rs;
import X.C02940Rv;
import X.C0R7;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public final class FederatedProcessingApi {
    public static final Companion Companion = new Companion();
    public final HybridData mHybridData;

    public FederatedProcessingApi(Oacr oacr) {
        C02940Rv.A07(oacr, 1);
        this.mHybridData = initHybrid(oacr);
    }

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(Oacr oacr);

    public final native void deleteAllRecordsAndLogToServer();

    public final native void deleteRecordsBeyondTTLAndLogToServer();

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    static {
        C0R7.A05("federated_processing_api_jni");
    }
}
