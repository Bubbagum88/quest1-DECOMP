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

/* renamed from: X.1Or, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C26711Or extends AbstractC32271gZ implements InterfaceC17390qh {
    public final Executor A00;

    public C26711Or(Executor executor) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor;
        Method method;
        this.A00 = executor;
        try {
            if (!(executor instanceof ScheduledThreadPoolExecutor) || (scheduledThreadPoolExecutor = (ScheduledThreadPoolExecutor) executor) == null || (method = AbstractC26731Ot.A00) == null) {
                return;
            }
            method.invoke(scheduledThreadPoolExecutor, true);
        } catch (Throwable unused) {
        }
    }

    @Override // X.AbstractC32091gH
    public final void A06(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        try {
            this.A00.execute(runnable);
        } catch (RejectedExecutionException e) {
            CancellationException cancellationException = new CancellationException("The task was rejected");
            cancellationException.initCause(e);
            AbstractC17370qf.A01(cancellationException, interfaceC31911fw);
            AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
            ExecutorC32081gG.A01.A06(runnable, interfaceC31911fw);
        }
    }

    @Override // X.InterfaceC17390qh
    public final InterfaceC17360qe ABR(Runnable runnable, InterfaceC31911fw interfaceC31911fw, long j) {
        ScheduledExecutorService scheduledExecutorService;
        Executor executor = this.A00;
        if ((executor instanceof ScheduledExecutorService) && (scheduledExecutorService = (ScheduledExecutorService) executor) != null) {
            try {
                final ScheduledFuture<?> scheduledFutureSchedule = scheduledExecutorService.schedule(runnable, j, TimeUnit.MILLISECONDS);
                if (scheduledFutureSchedule != null) {
                    return new InterfaceC17360qe(scheduledFutureSchedule) { // from class: X.1Os
                        public final Future<?> A00;

                        {
                            this.A00 = scheduledFutureSchedule;
                        }

                        @Override // X.InterfaceC17360qe
                        public final void dispose() {
                            this.A00.cancel(false);
                        }

                        public final String toString() {
                            StringBuilder sbA0o = AnonymousClass000.A0o("DisposableFutureHandle[");
                            sbA0o.append(this.A00);
                            return AnonymousClass002.A0p(sbA0o);
                        }
                    };
                }
            } catch (RejectedExecutionException e) {
                CancellationException cancellationException = new CancellationException("The task was rejected");
                cancellationException.initCause(e);
                AbstractC17370qf.A01(cancellationException, interfaceC31911fw);
            }
        }
        return RunnableC32031gB.A00.ABR(runnable, interfaceC31911fw, j);
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/1db<-LX/2RN;>;)V */
    @Override // X.InterfaceC17390qh
    public final void ALB(final InterfaceC30651db interfaceC30651db, long j) {
        ScheduledExecutorService scheduledExecutorService;
        Executor executor = this.A00;
        if ((executor instanceof ScheduledExecutorService) && (scheduledExecutorService = (ScheduledExecutorService) executor) != null) {
            Runnable runnable = new Runnable(interfaceC30651db, this) { // from class: X.1IQ
                public static final String __redex_internal_original_name = "ResumeUndispatchedRunnable";
                public final InterfaceC30651db<C2RN> A00;
                public final AbstractC32091gH A01;

                /* JADX WARN: Incorrect types in method signature: (LX/1gH;LX/1db<-LX/2RN;>;)V */
                {
                    this.A01 = this;
                    this.A00 = interfaceC30651db;
                }

                @Override // java.lang.Runnable
                public final void run() {
                    this.A00.AKv(C2RN.A00, this.A01);
                }
            };
            InterfaceC31911fw interfaceC31911fwA6G = interfaceC30651db.A6G();
            try {
                final ScheduledFuture<?> scheduledFutureSchedule = scheduledExecutorService.schedule(runnable, j, TimeUnit.MILLISECONDS);
                if (scheduledFutureSchedule != null) {
                    AbstractC32021gA.A01(new InterfaceC32441gq(scheduledFutureSchedule) { // from class: X.1Oq
                        public final Future<?> A00;

                        {
                            this.A00 = scheduledFutureSchedule;
                        }

                        @Override // X.InterfaceC32441gq
                        public final void ABJ(Throwable th) {
                            this.A00.cancel(false);
                        }

                        public final String toString() {
                            StringBuilder sbA0o = AnonymousClass000.A0o("CancelFutureOnCancel[");
                            sbA0o.append(this.A00);
                            return AnonymousClass002.A0p(sbA0o);
                        }
                    }, interfaceC30651db);
                    return;
                }
            } catch (RejectedExecutionException e) {
                CancellationException cancellationException = new CancellationException("The task was rejected");
                cancellationException.initCause(e);
                AbstractC17370qf.A01(cancellationException, interfaceC31911fwA6G);
            }
        }
        RunnableC32031gB.A00.ALB(interfaceC30651db, j);
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C26711Or) && ((C26711Or) obj).A00 == this.A00;
    }

    public final int hashCode() {
        return System.identityHashCode(this.A00);
    }

    @Override // X.AbstractC32091gH
    public final String toString() {
        return this.A00.toString();
    }
}
