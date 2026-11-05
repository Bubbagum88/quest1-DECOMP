package kotlin;

import com.facebook.internal.FacebookRequestErrorClassification;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.mediaupload.logging.UploadEventFields;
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

@Metadata(d1 = {"\u0000j\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\u0000\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\b\u0000\u0018\u00002\u00020\u00012\u00020\u0002B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\u0018\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\rH\u0002J\b\u0010\u000e\u001a\u00020\tH\u0016J\u001c\u0010\u000f\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000b2\n\u0010\u0010\u001a\u00060\u0011j\u0002`\u0012H\u0016J\u0013\u0010\u0013\u001a\u00020\u00142\b\u0010\u0015\u001a\u0004\u0018\u00010\u0016H\u0096\u0002J\b\u0010\u0017\u001a\u00020\u0018H\u0016J$\u0010\u0019\u001a\u00020\u001a2\u0006\u0010\u001b\u001a\u00020\u001c2\n\u0010\u0010\u001a\u00060\u0011j\u0002`\u00122\u0006\u0010\n\u001a\u00020\u000bH\u0016J\u001e\u0010\u001d\u001a\u00020\t2\u0006\u0010\u001b\u001a\u00020\u001c2\f\u0010\u001e\u001a\b\u0012\u0004\u0012\u00020\t0\u001fH\u0016J\b\u0010 \u001a\u00020!H\u0016J.\u0010\"\u001a\b\u0012\u0002\b\u0003\u0018\u00010#*\u00020$2\n\u0010\u0010\u001a\u00060\u0011j\u0002`\u00122\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\u001b\u001a\u00020\u001cH\u0002R\u0014\u0010\u0003\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007¨\u0006%"}, d2 = {"Lkotlinx/coroutines/ExecutorCoroutineDispatcherImpl;", "Lkotlinx/coroutines/ExecutorCoroutineDispatcher;", "Lkotlinx/coroutines/Delay;", "executor", "Ljava/util/concurrent/Executor;", "(Ljava/util/concurrent/Executor;)V", "getExecutor", "()Ljava/util/concurrent/Executor;", "cancelJobOnRejection", "", "context", "Lkotlin/coroutines/CoroutineContext;", UploadEventFields.EXCEPTION, "Ljava/util/concurrent/RejectedExecutionException;", "close", "dispatch", "block", "Ljava/lang/Runnable;", "Lkotlinx/coroutines/Runnable;", "equals", "", FacebookRequestErrorClassification.KEY_OTHER, "", "hashCode", "", "invokeOnTimeout", "Lkotlinx/coroutines/DisposableHandle;", "timeMillis", "", "scheduleResumeAfterDelay", "continuation", "Lkotlinx/coroutines/CancellableContinuation;", "toString", "", "scheduleBlock", "Ljava/util/concurrent/ScheduledFuture;", "Ljava/util/concurrent/ScheduledExecutorService;", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.26Z, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C26Z extends C28A implements AnonymousClass275 {

    @NotNull
    public final Executor A00;

    @Override // kotlin.AnonymousClass275
    @NotNull
    public final C2Ao A4G(Runnable runnable, @NotNull InterfaceC03320bf interfaceC03320bf, @NotNull long j) {
        ScheduledExecutorService scheduledExecutorService;
        final ScheduledFuture scheduledFutureA00;
        Executor executor = this.A00;
        return (!(executor instanceof ScheduledExecutorService) || (scheduledExecutorService = (ScheduledExecutorService) executor) == null || (scheduledFutureA00 = A00(runnable, scheduledExecutorService, interfaceC03320bf, j)) == null) ? RunnableC099726u.A00.A4G(runnable, interfaceC03320bf, j) : new C2Ao(scheduledFutureA00) { // from class: X.27L

            @NotNull
            public final Future<?> A00;

            @Override // kotlin.C2Ao
            public final void dispose() {
                this.A00.cancel(false);
            }

            @NotNull
            public final String toString() {
                StringBuilder sbA0f = AnonymousClass000.A0f("DisposableFutureHandle[");
                sbA0f.append(this.A00);
                return C08520qb.A0m(sbA0f);
            }

            {
                this.A00 = scheduledFutureA00;
            }
        };
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/26U<-LX/0b7;>;)V */
    @Override // kotlin.AnonymousClass275
    public final void A7P(final C26U c26u, @NotNull long j) {
        ScheduledExecutorService scheduledExecutorService;
        ScheduledFuture scheduledFutureA00;
        Executor executor = this.A00;
        if (!(executor instanceof ScheduledExecutorService) || (scheduledExecutorService = (ScheduledExecutorService) executor) == null || (scheduledFutureA00 = A00(new Runnable(c26u, this) { // from class: X.27P
            public static final String __redex_internal_original_name = "ResumeUndispatchedRunnable";

            @NotNull
            public final C26U<C03120b7> A00;

            @NotNull
            public final C26X A01;

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A7J(C03120b7.A00, this.A01);
            }

            /* JADX WARN: Incorrect types in method signature: (LX/26X;LX/26U<-LX/0b7;>;)V */
            {
                this.A01 = this;
                this.A00 = c26u;
            }
        }, scheduledExecutorService, c26u.getA00(), j)) == null) {
            RunnableC099726u.A00.A7P(c26u, j);
        } else {
            c26u.A4E(new AnonymousClass276(scheduledFutureA00));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/ScheduledExecutorService;Ljava/lang/Runnable;LX/0bf;J)Ljava/util/concurrent/ScheduledFuture<*>; */
    private final ScheduledFuture A00(Runnable runnable, ScheduledExecutorService scheduledExecutorService, InterfaceC03320bf interfaceC03320bf, long j) {
        try {
            return scheduledExecutorService.schedule(runnable, j, TimeUnit.MILLISECONDS);
        } catch (RejectedExecutionException e) {
            CancellationException cancellationException = new CancellationException("The task was rejected");
            cancellationException.initCause(e);
            InterfaceC098026b interfaceC098026bA11 = C08540qd.A11(interfaceC03320bf);
            if (interfaceC098026bA11 == null) {
                return null;
            }
            C098126c.A0B(cancellationException, (C098126c) interfaceC098026bA11);
            return null;
        }
    }

    public final boolean equals(@Nullable Object other) {
        return (other instanceof C26Z) && ((C26Z) other).A00 == this.A00;
    }

    public final int hashCode() {
        return System.identityHashCode(this.A00);
    }

    @Override // kotlin.C26X
    @NotNull
    public final String toString() {
        return this.A00.toString();
    }

    public C26Z(@NotNull Executor executor) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor;
        Method method;
        this.A00 = executor;
        try {
            if (!(executor instanceof ScheduledThreadPoolExecutor) || (scheduledThreadPoolExecutor = (ScheduledThreadPoolExecutor) executor) == null || (method = C1u7.A00) == null) {
                return;
            }
            Object[] objArr = new Object[1];
            C08530qc.A1P(objArr, 0, true);
            method.invoke(scheduledThreadPoolExecutor, objArr);
        } catch (Throwable unused) {
        }
    }
}
