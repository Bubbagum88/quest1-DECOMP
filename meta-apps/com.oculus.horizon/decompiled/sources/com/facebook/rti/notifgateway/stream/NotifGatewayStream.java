package com.facebook.rti.notifgateway.stream;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStripAny;
import kotlin.C05750kR;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class NotifGatewayStream {
    public HybridData mHybridData;

    public native void sendMessageAck(byte[] bArr);

    static {
        C05750kR.A04("notifgateway-stream-jni");
    }

    public NotifGatewayStream(HybridData hybridData) {
        this.mHybridData = hybridData;
    }
}
