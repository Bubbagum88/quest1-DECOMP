package com.oculus.common.ocauth;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.Executors;
import kotlin.C03050hv;
import kotlin.C13s;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ExecutorUtil {
    public static final C13s SCHEDULER = new C03050hv(Executors.newScheduledThreadPool(2));

    public static C13s getScheduler() {
        return SCHEDULER;
    }
}
