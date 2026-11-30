package com.oculus.android.exoplayer2.util;

import android.os.Handler;
import android.os.Looper;

/* loaded from: classes.dex */
final class SystemClock implements Clock {
    SystemClock() {
    }

    @Override // com.oculus.android.exoplayer2.util.Clock
    public final long elapsedRealtime() {
        return android.os.SystemClock.elapsedRealtime();
    }

    @Override // com.oculus.android.exoplayer2.util.Clock
    public final long uptimeMillis() {
        return android.os.SystemClock.uptimeMillis();
    }

    @Override // com.oculus.android.exoplayer2.util.Clock
    public final HandlerWrapper createHandler(Looper looper, Handler.Callback callback) {
        return new SystemHandlerWrapper(new Handler(looper, callback));
    }
}
