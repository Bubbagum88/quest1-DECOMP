package com.google.common.util.concurrent;

import X.AnonymousClass014;
import X.C006504j;
import X.ScheduledExecutorServiceC003202e;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.ScheduledExecutorService;

/* loaded from: classes.dex */
public final class MoreExecutors {
    public static AnonymousClass014 listeningDecorator(ExecutorService executorService) {
        return executorService instanceof AnonymousClass014 ? (AnonymousClass014) executorService : executorService instanceof ScheduledExecutorService ? new ScheduledExecutorServiceC003202e((ScheduledExecutorService) executorService) : new C006504j(executorService);
    }
}
