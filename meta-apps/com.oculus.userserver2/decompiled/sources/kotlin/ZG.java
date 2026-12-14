package kotlin;

import java.io.IOException;
import java.io.InterruptedIOException;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public class ZG {
    public static final ZG NONE = new ZM();
    public long deadlineNanoTime;
    public boolean hasDeadline;
    public long timeoutNanos;

    public static long minTimeout(long j, long j2) {
        return (j == 0 || (j2 != 0 && j >= j2)) ? j2 : j;
    }

    public ZG clearDeadline() {
        this.hasDeadline = false;
        return this;
    }

    public ZG deadlineNanoTime(long j) {
        this.hasDeadline = true;
        this.deadlineNanoTime = j;
        return this;
    }

    public ZG clearTimeout() {
        this.timeoutNanos = 0L;
        return this;
    }

    public final ZG deadline(long j, TimeUnit timeUnit) {
        String A00;
        if (j <= 0) {
            A00 = C0Z.A00(j, "duration <= 0: ");
        } else {
            if (timeUnit != null) {
                return deadlineNanoTime(System.nanoTime() + timeUnit.toNanos(j));
            }
            A00 = "unit == null";
        }
        throw AnonymousClass00.A08(A00);
    }

    public ZG timeout(long j, TimeUnit timeUnit) {
        String A00;
        if (j < 0) {
            A00 = C0Z.A00(j, "timeout < 0: ");
        } else {
            if (timeUnit != null) {
                this.timeoutNanos = timeUnit.toNanos(j);
                return this;
            }
            A00 = "unit == null";
        }
        throw AnonymousClass00.A08(A00);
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

    public final void waitUntilNotified(Object obj) throws InterruptedIOException {
        try {
            boolean hasDeadline = hasDeadline();
            long timeoutNanos = timeoutNanos();
            long j = 0;
            if (!hasDeadline && timeoutNanos == 0) {
                obj.wait();
                return;
            }
            long nanoTime = System.nanoTime();
            if (hasDeadline) {
                timeoutNanos = timeoutNanos != 0 ? Math.min(timeoutNanos, deadlineNanoTime() - nanoTime) : deadlineNanoTime() - nanoTime;
            }
            if (timeoutNanos > 0) {
                long j2 = timeoutNanos / 1000000;
                obj.wait(j2, (int) (timeoutNanos - (1000000 * j2)));
                j = System.nanoTime() - nanoTime;
            }
            if (j >= timeoutNanos) {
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
        throw AnonymousClass00.A0A("No deadline");
    }
}
