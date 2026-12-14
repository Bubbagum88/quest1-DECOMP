package com.oculus.presence.systems.authmanager;

import X.C0dJ;
import java.util.concurrent.Callable;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public class ListenableScheduledFutureTask {
    public final long mDelay;
    public final C0dJ mFutureTask;
    public final TimeUnit mTimeUnit;

    public ListenableScheduledFutureTask(Callable callable, TimeUnit timeUnit, long j) {
        this.mFutureTask = new C0dJ(callable);
        this.mDelay = j;
        this.mTimeUnit = timeUnit;
    }
}
