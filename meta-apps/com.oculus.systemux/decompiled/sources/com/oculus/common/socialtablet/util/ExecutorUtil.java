package com.oculus.common.socialtablet.util;

import com.facebook.infer.annotation.Nullsafe;
import io.reactivex.Scheduler;
import io.reactivex.schedulers.Schedulers;
import java.util.concurrent.Executors;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ExecutorUtil {
    private static final Scheduler SCHEDULER = Schedulers.from(Executors.newScheduledThreadPool(2));

    public static Scheduler getScheduler() {
        return SCHEDULER;
    }
}
