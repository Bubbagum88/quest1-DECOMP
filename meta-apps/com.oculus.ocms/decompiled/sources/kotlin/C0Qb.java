package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtIncompatible;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

@Beta
@GwtIncompatible
/* renamed from: X.0Qb, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0Qb extends ScheduledExecutorService, InterfaceExecutorServiceC03850iE {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Runnable;JLjava/util/concurrent/TimeUnit;)Lcom/google/common/util/concurrent/ListenableScheduledFuture<*>; */
    ScheduledFutureC003303j A5z(Runnable runnable, TimeUnit timeUnit, long j);
}
