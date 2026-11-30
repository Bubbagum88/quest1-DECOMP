package com.facebook.video.heroplayer.client.vrheroplayer;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface QplLogger {
    void markerAnnotation(int i, String str, String str2);

    void markerEnd(int i);

    void markerEnd(int i, short s);

    void markerStart(int i);
}
