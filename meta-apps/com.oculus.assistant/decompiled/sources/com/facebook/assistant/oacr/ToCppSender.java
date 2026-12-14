package com.facebook.assistant.oacr;

import X.C02910Rs;
import X.C02940Rv;
import X.C0R7;
import com.facebook.assistant.sdk.rpc.RpcSender;
import com.facebook.jni.HybridData;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class ToCppSender implements RpcSender {
    public static final Companion Companion = new Companion();
    public final HybridData mHybridData;

    public ToCppSender(Oacr oacr) {
        C02940Rv.A07(oacr, 1);
        this.mHybridData = initHybrid(oacr);
    }

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(Oacr oacr);

    @Override // com.facebook.assistant.sdk.rpc.RpcSender
    public native void send(ByteBuffer byteBuffer);

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    static {
        C0R7.A05("oacr_rpc_jni");
    }
}
