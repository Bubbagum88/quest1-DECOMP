package kotlin;

import java.io.IOException;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public final class ZF extends ZG {
    public ZG A00;

    @Override // kotlin.ZG
    public final ZG clearDeadline() {
        return this.A00.clearDeadline();
    }

    @Override // kotlin.ZG
    public final ZG clearTimeout() {
        return this.A00.clearTimeout();
    }

    @Override // kotlin.ZG
    public final ZG deadlineNanoTime(long j) {
        return this.A00.deadlineNanoTime(j);
    }

    @Override // kotlin.ZG
    public final boolean hasDeadline() {
        return this.A00.hasDeadline();
    }

    @Override // kotlin.ZG
    public final void throwIfReached() throws IOException {
        this.A00.throwIfReached();
    }

    @Override // kotlin.ZG
    public final ZG timeout(long j, TimeUnit timeUnit) {
        return this.A00.timeout(j, timeUnit);
    }

    @Override // kotlin.ZG
    public final long timeoutNanos() {
        return this.A00.timeoutNanos();
    }

    public ZF(ZG zg) {
        if (zg == null) {
            throw AnonymousClass00.A08("delegate == null");
        }
        this.A00 = zg;
    }

    @Override // kotlin.ZG
    public final long deadlineNanoTime() {
        return this.A00.deadlineNanoTime();
    }
}
