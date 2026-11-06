package X;

import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* renamed from: X.161, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass161<V> implements Runnable {
    public static final String __redex_internal_original_name = "TimeoutFuture$Fire";
    public AnonymousClass162<V> A00;

    @Override // java.lang.Runnable
    public final void run() {
        AnonymousClass162<V> anonymousClass162 = this.A00;
        if (anonymousClass162 != null) {
            boolean z = AbstractC35701mh.GENERATE_CANCELLATION_CAUSES;
            ListenableFuture<V> listenableFuture = anonymousClass162.A00;
            if (listenableFuture != null) {
                this.A00 = null;
                if (listenableFuture.isDone()) {
                    anonymousClass162.setFuture(listenableFuture);
                    return;
                }
                try {
                    ScheduledFuture<?> scheduledFuture = anonymousClass162.A01;
                    anonymousClass162.A01 = null;
                    String strA0M = "Timed out";
                    if (scheduledFuture != null) {
                        try {
                            long jAbs = Math.abs(scheduledFuture.getDelay(TimeUnit.MILLISECONDS));
                            if (jAbs > 10) {
                                strA0M = AbstractC10410d4.A0M("Timed out (timeout delayed by ", " ms after scheduled time)", jAbs);
                            }
                        } catch (Throwable th) {
                            anonymousClass162.setException(new C12080fv(strA0M));
                            throw th;
                        }
                    }
                    StringBuilder sb = new StringBuilder();
                    sb.append(strA0M);
                    sb.append(": ");
                    sb.append(listenableFuture);
                    anonymousClass162.setException(new C12080fv(sb.toString()));
                } finally {
                    listenableFuture.cancel(true);
                }
            }
        }
    }
}
