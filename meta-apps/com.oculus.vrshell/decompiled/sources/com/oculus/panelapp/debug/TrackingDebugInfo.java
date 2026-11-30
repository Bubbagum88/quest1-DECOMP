package com.oculus.panelapp.debug;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class TrackingDebugInfo {
    final long mPtr = nativeCreateInstance();

    private native long nativeCreateInstance();

    native String get(long j);

    native boolean start(long j);

    native boolean stop(long j);
}
