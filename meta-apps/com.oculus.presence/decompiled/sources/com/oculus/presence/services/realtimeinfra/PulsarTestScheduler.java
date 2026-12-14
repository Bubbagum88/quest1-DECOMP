package com.oculus.presence.services.realtimeinfra;

import X.C1Mz;
import java.util.concurrent.ScheduledFuture;

/* loaded from: classes2.dex */
public final class PulsarTestScheduler {
    public static final int PULSAR_DELAY_SEC = 90;
    public ScheduledFuture mPulsarFuture = null;
    public final C1Mz mRequestStreamClient;

    public PulsarTestScheduler(C1Mz c1Mz) {
        this.mRequestStreamClient = c1Mz;
    }
}
