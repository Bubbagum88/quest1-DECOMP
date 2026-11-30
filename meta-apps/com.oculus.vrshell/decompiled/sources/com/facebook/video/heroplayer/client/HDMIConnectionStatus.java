package com.facebook.video.heroplayer.client;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicReference;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class HDMIConnectionStatus {
    static final AtomicReference<HDMIConnectionStatus> sInstanceRf = new AtomicReference<>(null);
    AtomicBoolean mIsConnected = new AtomicBoolean(false);

    HDMIConnectionStatus() {
    }
}
