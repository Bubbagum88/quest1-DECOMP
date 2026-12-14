package kotlin;

import com.google.common.annotations.Beta;
import com.google.common.annotations.GwtIncompatible;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

@Beta
@GwtIncompatible
/* renamed from: X.0nv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceScheduledExecutorServiceC04820nv extends ScheduledExecutorService, InterfaceExecutorServiceC001600w {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Runnable;JLjava/util/concurrent/TimeUnit;)Lcom/google/common/util/concurrent/ListenableScheduledFuture<*>; */
    AnonymousClass010 A8K(Runnable runnable, TimeUnit timeUnit, long j);
}
