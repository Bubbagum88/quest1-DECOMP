package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtIncompatible;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

@Beta
@GwtIncompatible
/* renamed from: X.0KZ, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0KZ extends ScheduledExecutorService, C0KV {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Runnable;JLjava/util/concurrent/TimeUnit;)Lcom/google/common/util/concurrent/ListenableScheduledFuture<*>; */
    C03H A7O(Runnable runnable, TimeUnit timeUnit, long j);
}
