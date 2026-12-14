package X;

import com.facebook.redex.IDxProviderShape0S1100000_1;
import java.lang.Thread;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;
import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0j3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0j3 {
    public int A00;
    public Integer A04;
    public String A05;
    public int A02 = Integer.MAX_VALUE;
    public long A03 = 0;
    public int A01 = 0;

    public final ThreadPoolExecutor A00() {
        final int i;
        C0KL.A00(AnonymousClass000.A0j(this.A00));
        C0KL.A00(true);
        C0KL.A00(this.A03 >= 0);
        Integer num = this.A04;
        int i2 = this.A00;
        if (num != null) {
            i = num.intValue();
            C0KL.A00(C0SA.A0h(i, i2));
        } else {
            i = i2;
        }
        final int i3 = this.A00;
        final long j = this.A03;
        final TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        final LinkedBlockingQueue linkedBlockingQueue = new LinkedBlockingQueue(this.A02);
        String str = this.A05;
        int i4 = this.A01;
        final C0j7 c0j7 = i > 1 ? new C0j7(new IDxProviderShape0S1100000_1(str, new AtomicInteger(1), 0), i4) : new C0j7(str, i4);
        return new ThreadPoolExecutor(linkedBlockingQueue, c0j7, timeUnit, i3, i, j) { // from class: X.0lD
            @Override // java.util.concurrent.ThreadPoolExecutor
            public final void afterExecute(Runnable runnable, Throwable th) {
                C02940Rv.A07(runnable, 0);
                if (th == null) {
                    if (!(runnable instanceof Future)) {
                        return;
                    }
                    try {
                        ((Future) runnable).get();
                        return;
                    } catch (InterruptedException unused) {
                        Thread.currentThread().interrupt();
                        return;
                    } catch (CancellationException e) {
                        if (C0SA.A0g()) {
                            C0LX.A01.A6g("CrashingExecutorPolicy", "Runnable is canceled", e);
                            return;
                        }
                        return;
                    } catch (ExecutionException e2) {
                        th = e2.getCause();
                        if (th == null) {
                            return;
                        }
                    }
                }
                Thread.UncaughtExceptionHandler defaultUncaughtExceptionHandler = Thread.getDefaultUncaughtExceptionHandler();
                if (defaultUncaughtExceptionHandler == null) {
                    C0LX.A0N("CrashingExecutorPolicy", "Received otherwise fatal exception, but no uncaught exception handler to fire!", th);
                } else {
                    defaultUncaughtExceptionHandler.uncaughtException(Thread.currentThread(), th);
                }
            }
        };
    }
}
