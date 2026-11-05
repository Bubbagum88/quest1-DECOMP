package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0gw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05230gw {
    public static final C05230gw NONE = new C05230gw() { // from class: X.0AL
        @Override // kotlin.C05230gw
        public final C05230gw deadlineNanoTime(long j) {
            return this;
        }

        @Override // kotlin.C05230gw
        public final void throwIfReached() throws IOException {
        }

        @Override // kotlin.C05230gw
        public final C05230gw timeout(long j, TimeUnit timeUnit) {
            return this;
        }
    };
    public long deadlineNanoTime;
    public boolean hasDeadline;
    public long timeoutNanos;

    public static long minTimeout(long j, long j2) {
        return (j == 0 || (j2 != 0 && j >= j2)) ? j2 : j;
    }

    public C05230gw clearDeadline() {
        this.hasDeadline = false;
        return this;
    }

    public C05230gw deadlineNanoTime(long j) {
        this.hasDeadline = true;
        this.deadlineNanoTime = j;
        return this;
    }

    public C05230gw clearTimeout() {
        this.timeoutNanos = 0L;
        return this;
    }

    public final C05230gw deadline(long j, TimeUnit timeUnit) {
        String strA01;
        if (j <= 0) {
            strA01 = C003303x.A01(j, "duration <= 0: ");
        } else {
            if (timeUnit != null) {
                return deadlineNanoTime(System.nanoTime() + timeUnit.toNanos(j));
            }
            strA01 = "unit == null";
        }
        throw AnonymousClass000.A0H(strA01);
    }

    public C05230gw timeout(long j, TimeUnit timeUnit) {
        String strA01;
        if (j < 0) {
            strA01 = C003303x.A01(j, "timeout < 0: ");
        } else {
            if (timeUnit != null) {
                this.timeoutNanos = timeUnit.toNanos(j);
                return this;
            }
            strA01 = "unit == null";
        }
        throw AnonymousClass000.A0H(strA01);
    }

    public void throwIfReached() throws IOException {
        if (Thread.interrupted()) {
            Thread.currentThread().interrupt();
            throw new InterruptedIOException("interrupted");
        }
        if (this.hasDeadline && this.deadlineNanoTime - System.nanoTime() <= 0) {
            throw new InterruptedIOException("deadline reached");
        }
    }

    public final void waitUntilNotified(Object obj) throws InterruptedException, InterruptedIOException {
        try {
            boolean zHasDeadline = hasDeadline();
            long jTimeoutNanos = timeoutNanos();
            long jNanoTime = 0;
            if (!zHasDeadline && jTimeoutNanos == 0) {
                obj.wait();
                return;
            }
            long jNanoTime2 = System.nanoTime();
            if (zHasDeadline) {
                jTimeoutNanos = jTimeoutNanos != 0 ? Math.min(jTimeoutNanos, deadlineNanoTime() - jNanoTime2) : deadlineNanoTime() - jNanoTime2;
            }
            if (jTimeoutNanos > 0) {
                long j = jTimeoutNanos / 1000000;
                obj.wait(j, (int) (jTimeoutNanos - (1000000 * j)));
                jNanoTime = System.nanoTime() - jNanoTime2;
            }
            if (jNanoTime >= jTimeoutNanos) {
                throw new InterruptedIOException("timeout");
            }
        } catch (InterruptedException unused) {
            Thread.currentThread().interrupt();
            throw new InterruptedIOException("interrupted");
        }
    }

    public boolean hasDeadline() {
        return this.hasDeadline;
    }

    public long timeoutNanos() {
        return this.timeoutNanos;
    }

    public long deadlineNanoTime() {
        if (this.hasDeadline) {
            return this.deadlineNanoTime;
        }
        throw AnonymousClass000.A0J("No deadline");
    }
}
