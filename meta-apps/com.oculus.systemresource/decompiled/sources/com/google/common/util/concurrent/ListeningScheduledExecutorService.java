package com.google.common.util.concurrent;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtIncompatible;
import java.util.concurrent.ScheduledExecutorService;

@Beta
@GwtIncompatible
/* loaded from: classes.dex */
public interface ListeningScheduledExecutorService extends ListeningExecutorService, ScheduledExecutorService {
    <V> ListenableScheduledFuture<V> schedule$5c4f46a7();

    ListenableScheduledFuture<?> schedule$638d6850();

    ListenableScheduledFuture<?> scheduleAtFixedRate$3d1fe72();

    ListenableScheduledFuture<?> scheduleWithFixedDelay$3d1fe72();

    /* renamed from: com.google.common.util.concurrent.ListeningScheduledExecutorService$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
    }
}
