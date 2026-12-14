package okio;

import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public final class PushableTimeout extends Timeout {
    public long originalDeadlineNanoTime;
    public boolean originalHasDeadline;
    public long originalTimeoutNanos;
    public Timeout pushed;

    public void pop() {
        this.pushed.timeout(this.originalTimeoutNanos, TimeUnit.NANOSECONDS);
        boolean z = this.originalHasDeadline;
        Timeout timeout = this.pushed;
        if (z) {
            timeout.deadlineNanoTime(this.originalDeadlineNanoTime);
        } else {
            timeout.clearDeadline();
        }
    }

    public void push(Timeout timeout) {
        long deadlineNanoTime;
        this.pushed = timeout;
        boolean hasDeadline = timeout.hasDeadline();
        this.originalHasDeadline = hasDeadline;
        this.originalDeadlineNanoTime = hasDeadline ? timeout.deadlineNanoTime() : -1L;
        long timeoutNanos = timeout.timeoutNanos();
        this.originalTimeoutNanos = timeoutNanos;
        timeout.timeout(Timeout.minTimeout(timeoutNanos, timeoutNanos()), TimeUnit.NANOSECONDS);
        if (this.originalHasDeadline && hasDeadline()) {
            deadlineNanoTime = Math.min(deadlineNanoTime(), this.originalDeadlineNanoTime);
        } else if (!hasDeadline()) {
            return;
        } else {
            deadlineNanoTime = deadlineNanoTime();
        }
        timeout.deadlineNanoTime(deadlineNanoTime);
    }
}
