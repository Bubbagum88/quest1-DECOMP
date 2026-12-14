package X;

import java.lang.reflect.Method;
import java.util.concurrent.CancellationException;
import java.util.concurrent.Executor;
import java.util.concurrent.Future;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0kj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07700kj extends C0lR implements C0iL {
    public final Executor A00;

    @Override // X.C0iL
    public final InterfaceC09010oC A3g(Runnable runnable, C0Iu c0Iu, long j) {
        ScheduledExecutorService scheduledExecutorService;
        Executor executor = this.A00;
        if ((executor instanceof ScheduledExecutorService) && (scheduledExecutorService = (ScheduledExecutorService) executor) != null) {
            try {
                final ScheduledFuture<?> schedule = scheduledExecutorService.schedule(runnable, j, TimeUnit.MILLISECONDS);
                if (schedule != null) {
                    return new InterfaceC09010oC(schedule) { // from class: X.0kq
                        public final Future A00;

                        @Override // X.InterfaceC09010oC
                        public final void A1q() {
                            this.A00.cancel(false);
                        }

                        public final String toString() {
                            StringBuilder A0O = AnonymousClass000.A0O("DisposableFutureHandle[");
                            A0O.append(this.A00);
                            return AnonymousClass000.A0J(A0O, ']');
                        }

                        {
                            this.A00 = schedule;
                        }
                    };
                }
            } catch (RejectedExecutionException e) {
                CancellationException cancellationException = new CancellationException("The task was rejected");
                cancellationException.initCause(e);
                C0hF A00 = C0hF.A00(c0Iu);
                if (A00 != null) {
                    C07410jw.A0A(cancellationException, (C07410jw) A00);
                }
            }
        }
        return RunnableC08030lU.A00.A3g(runnable, c0Iu, j);
    }

    @Override // X.C0iL
    public final void A5t(final C07510kI c07510kI, long j) {
        ScheduledExecutorService scheduledExecutorService;
        Executor executor = this.A00;
        if ((executor instanceof ScheduledExecutorService) && (scheduledExecutorService = (ScheduledExecutorService) executor) != null) {
            Runnable runnable = new Runnable(c07510kI, this) { // from class: X.0l6
                public static final String __redex_internal_original_name = "ResumeUndispatchedRunnable";
                public final C07510kI A00;
                public final AbstractC07560kS A01;

                @Override // java.lang.Runnable
                public final void run() {
                    this.A00.A0F(C0EC.A00, this.A01);
                }

                {
                    this.A01 = this;
                    this.A00 = c07510kI;
                }
            };
            C0Iu c0Iu = c07510kI.A02;
            try {
                ScheduledFuture<?> schedule = scheduledExecutorService.schedule(runnable, j, TimeUnit.MILLISECONDS);
                if (schedule != null) {
                    c07510kI.A0I(new C07690ki(schedule));
                    return;
                }
            } catch (RejectedExecutionException e) {
                CancellationException cancellationException = new CancellationException("The task was rejected");
                cancellationException.initCause(e);
                C0hF A00 = C0hF.A00(c0Iu);
                if (A00 != null) {
                    C07410jw.A0A(cancellationException, (C07410jw) A00);
                }
            }
        }
        RunnableC08030lU.A00.A5t(c07510kI, j);
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C07700kj) && ((C07700kj) obj).A00 == this.A00;
    }

    public final int hashCode() {
        return System.identityHashCode(this.A00);
    }

    @Override // X.AbstractC07560kS
    public final String toString() {
        return this.A00.toString();
    }

    public C07700kj(Executor executor) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor;
        Method method;
        this.A00 = executor;
        try {
            if (!(executor instanceof ScheduledThreadPoolExecutor) || (scheduledThreadPoolExecutor = (ScheduledThreadPoolExecutor) executor) == null || (method = C07980lN.A00) == null) {
                return;
            }
            C0S9.A1D(C0S9.A0Q(), scheduledThreadPoolExecutor, method);
        } catch (Throwable unused) {
        }
    }
}
