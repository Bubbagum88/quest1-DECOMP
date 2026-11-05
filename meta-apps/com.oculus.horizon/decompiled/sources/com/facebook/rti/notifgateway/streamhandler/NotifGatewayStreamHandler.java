package com.facebook.rti.notifgateway.streamhandler;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.rti.notifgateway.stream.NotifGatewayStream;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface NotifGatewayStreamHandler {
    void onDataPayload(byte[] bArr);

    void onStreamReady(NotifGatewayStream notifGatewayStream);
}
