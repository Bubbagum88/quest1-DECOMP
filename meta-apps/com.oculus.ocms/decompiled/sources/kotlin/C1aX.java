package kotlin;

import java.lang.reflect.Method;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000j\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0018\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0002J\b\u0010\u000e\u001a\u00020\tH\u0016J\u001c\u0010\u000f\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\n\u0010\u0010\u001a\u00060\u0011j\u0002`\u0012H\u0016J\u0013\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0016H\u0096\u0002J\b\u0010\u0017\u001a\u00020\u0018H\u0016J$\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001c2\n\u0010\u0010\u001a\u00060\u0011j\u0002`\u00122\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u001e\u0010\u001d\u001a\u00020\t2\u0006\u0010\u001b\u001a\u00020\u001c2\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\t0\u001fH\u0016J\b\u0010 \u001a\u00020!H\u0016J.\u0010\"\u001a\b\u0012\u0002\b\u0003\u0018\u00010#*\u00020$2\n\u0010\u0010\u001a\u00060\u0011j\u0002`\u00122\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\u001b\u001a\u00020\u001cH\u0002R\u0014\u0010\u0003\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006%"}, d2 = {"Lkotlinx/coroutines/ExecutorCoroutineDispatcherImpl;", "Lkotlinx/coroutines/ExecutorCoroutineDispatcher;", "Lkotlinx/coroutines/Delay;", "executor", "Ljava/util/concurrent/Executor;", "(Ljava/util/concurrent/Executor;)V", "getExecutor", "()Ljava/util/concurrent/Executor;", "cancelJobOnRejection", "", "context", "Lkotlin/coroutines/CoroutineContext;", "exception", "Ljava/util/concurrent/RejectedExecutionException;", "close", "dispatch", "block", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "equals", "", "other", "", "hashCode", "", "invokeOnTimeout", "Lkotlinx/coroutines/DisposableHandle;", "timeMillis", "", "scheduleResumeAfterDelay", "continuation", "Lkotlinx/coroutines/CancellableContinuation;", "toString", "", "scheduleBlock", "Ljava/util/concurrent/ScheduledFuture;", "Ljava/util/concurrent/ScheduledExecutorService;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.1aX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1aX extends C1dD implements C1aq {

    @NotNull
    public final Executor A00;

    @Override // kotlin.C1aq
    @NotNull
    public final C1lX A42(Runnable runnable, @NotNull C0a6 c0a6, @NotNull long j) {
        ScheduledExecutorService scheduledExecutorService;
        final ScheduledFuture scheduledFutureA00;
        Executor executor = this.A00;
        return (!(executor instanceof ScheduledExecutorService) || (scheduledExecutorService = (ScheduledExecutorService) executor) == null || (scheduledFutureA00 = A00(runnable, scheduledExecutorService, c0a6, j)) == null) ? C1bL.A00.A42(runnable, c0a6, j) : new C1lX(scheduledFutureA00) { // from class: X.1a1

            @NotNull
            public final Future<?> A00;

            @Override // kotlin.C1lX
            public final void A20() {
                this.A00.cancel(false);
            }

            @NotNull
            public final String toString() {
                StringBuilder sbA0Y = AnonymousClass000.A0Y("DisposableFutureHandle[");
                sbA0Y.append(this.A00);
                return AnonymousClass000.A0S(sbA0Y, ']');
            }

            {
                this.A00 = scheduledFutureA00;
            }
        };
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/1b5<-LX/0ae;>;)V */
    @Override // kotlin.C1aq
    public final void A60(final C1b5 c1b5, @NotNull long j) {
        ScheduledExecutorService scheduledExecutorService;
        ScheduledFuture scheduledFutureA00;
        Executor executor = this.A00;
        if (!(executor instanceof ScheduledExecutorService) || (scheduledExecutorService = (ScheduledExecutorService) executor) == null || (scheduledFutureA00 = A00(new Runnable(c1b5, this) { // from class: X.1cX
            public static final String __redex_internal_original_name = "ResumeUndispatchedRunnable";

            @NotNull
            public final C1b5<C03310ae> A00;

            @NotNull
            public final C1as A01;

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A5t(C03310ae.A00, this.A01);
            }

            /* JADX WARN: Incorrect types in method signature: (LX/1as;LX/1b5<-LX/0ae;>;)V */
            {
                this.A01 = this;
                this.A00 = c1b5;
            }
        }, scheduledExecutorService, c1b5.getA02(), j)) == null) {
            C1bL.A00.A60(c1b5, j);
        } else {
            c1b5.A40(new C05841Zy(scheduledFutureA00));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/ScheduledExecutorService;Ljava/lang/Runnable;LX/0a6;J)Ljava/util/concurrent/ScheduledFuture<*>; */
    private final ScheduledFuture A00(Runnable runnable, ScheduledExecutorService scheduledExecutorService, C0a6 c0a6, long j) {
        try {
            return scheduledExecutorService.schedule(runnable, j, TimeUnit.MILLISECONDS);
        } catch (RejectedExecutionException e) {
            CancellationException cancellationException = new CancellationException("The task was rejected");
            cancellationException.initCause(e);
            C1b6 c1b6A12 = C04790l0.A12(c0a6);
            if (c1b6A12 == null) {
                return null;
            }
            C1b7.A0B(cancellationException, (C1b7) c1b6A12);
            return null;
        }
    }

    public final boolean equals(@Nullable Object other) {
        return (other instanceof C1aX) && ((C1aX) other).A00 == this.A00;
    }

    public final int hashCode() {
        return System.identityHashCode(this.A00);
    }

    @Override // kotlin.C1as
    @NotNull
    public final String toString() {
        return this.A00.toString();
    }

    public C1aX(@NotNull Executor executor) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor;
        Method method;
        this.A00 = executor;
        try {
            if (!(executor instanceof ScheduledThreadPoolExecutor) || (scheduledThreadPoolExecutor = (ScheduledThreadPoolExecutor) executor) == null || (method = C1dC.A00) == null) {
                return;
            }
            Object[] objArr = new Object[1];
            C04790l0.A1L(objArr, 0, true);
            method.invoke(scheduledThreadPoolExecutor, objArr);
        } catch (Throwable unused) {
        }
    }
}
