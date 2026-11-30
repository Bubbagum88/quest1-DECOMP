package com.facebook.video.heroplayer.client.vrheroplayer;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.qplclient.QplClient;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusQplLogger implements QplLogger {
    @Override // com.facebook.video.heroplayer.client.vrheroplayer.QplLogger
    public final void markerStart(int i) {
        QplClient.getInstance().markerStartWithTimeout(68226423, 0, 0);
    }

    @Override // com.facebook.video.heroplayer.client.vrheroplayer.QplLogger
    public final void markerEnd(int i) {
        QplClient.getInstance().markerEnd(68226423, (short) 2, 0);
    }

    @Override // com.facebook.video.heroplayer.client.vrheroplayer.QplLogger
    public final void markerEnd(int i, short s) {
        QplClient.getInstance().markerEnd(68226423, (short) 2, 0);
    }

    @Override // com.facebook.video.heroplayer.client.vrheroplayer.QplLogger
    public final void markerAnnotation(int i, String str, String str2) {
        QplClient.getInstance().markerAnnotation(68226423, str, str2);
    }
}
