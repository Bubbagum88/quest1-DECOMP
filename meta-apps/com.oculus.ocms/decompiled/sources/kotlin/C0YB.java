package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0YB, reason: invalid class name */
/* loaded from: classes.dex */
public class C0YB {
    public static final C0YB NONE = new C0YB() { // from class: X.0Gc
        @Override // kotlin.C0YB
        public final C0YB deadlineNanoTime(long j) {
            return this;
        }

        @Override // kotlin.C0YB
        public final void throwIfReached() throws IOException {
        }

        @Override // kotlin.C0YB
        public final C0YB timeout(long j, TimeUnit timeUnit) {
            return this;
        }
    };
    public long deadlineNanoTime;
    public boolean hasDeadline;
    public long timeoutNanos;

    public static long minTimeout(long j, long j2) {
        return (j == 0 || (j2 != 0 && j >= j2)) ? j2 : j;
    }

    public C0YB clearDeadline() {
        this.hasDeadline = false;
        return this;
    }

    public C0YB deadlineNanoTime(long j) {
        this.hasDeadline = true;
        this.deadlineNanoTime = j;
        return this;
    }

    public C0YB clearTimeout() {
        this.timeoutNanos = 0L;
        return this;
    }

    public final C0YB deadline(long j, TimeUnit timeUnit) {
        String strA02;
        if (j <= 0) {
            strA02 = AnonymousClass008.A02(j, "duration <= 0: ");
        } else {
            if (timeUnit != null) {
                return deadlineNanoTime(System.nanoTime() + timeUnit.toNanos(j));
            }
            strA02 = "unit == null";
        }
        throw AnonymousClass000.A0G(strA02);
    }

    public C0YB timeout(long j, TimeUnit timeUnit) {
        String strA02;
        if (j < 0) {
            strA02 = AnonymousClass008.A02(j, "timeout < 0: ");
        } else {
            if (timeUnit != null) {
                this.timeoutNanos = timeUnit.toNanos(j);
                return this;
            }
            strA02 = "unit == null";
        }
        throw AnonymousClass000.A0G(strA02);
    }

    public boolean hasDeadline() {
        return this.hasDeadline;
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

    public long timeoutNanos() {
        return this.timeoutNanos;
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

    public long deadlineNanoTime() {
        if (this.hasDeadline) {
            return this.deadlineNanoTime;
        }
        throw AnonymousClass000.A0H("No deadline");
    }
}
