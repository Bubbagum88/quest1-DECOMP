package com.oculus.common.fbauth;

import io.reactivex.Scheduler;
import io.reactivex.schedulers.Schedulers;
import java.util.concurrent.Executors;

/* loaded from: classes.dex */
public final class ExecutorUtil {
    private static final Scheduler SCHEDULER = Schedulers.from(Executors.newScheduledThreadPool(2));

    public static Scheduler getScheduler() {
        return SCHEDULER;
    }
}
