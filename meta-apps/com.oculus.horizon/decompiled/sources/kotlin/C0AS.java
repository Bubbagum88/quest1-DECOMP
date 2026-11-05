package kotlin;

import java.io.IOException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0AS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AS extends C05230gw {
    public C05230gw A00;

    @Override // kotlin.C05230gw
    public final C05230gw clearDeadline() {
        return this.A00.clearDeadline();
    }

    @Override // kotlin.C05230gw
    public final C05230gw clearTimeout() {
        return this.A00.clearTimeout();
    }

    @Override // kotlin.C05230gw
    public final C05230gw deadlineNanoTime(long j) {
        return this.A00.deadlineNanoTime(j);
    }

    @Override // kotlin.C05230gw
    public final boolean hasDeadline() {
        return this.A00.hasDeadline();
    }

    @Override // kotlin.C05230gw
    public final void throwIfReached() throws IOException {
        this.A00.throwIfReached();
    }

    @Override // kotlin.C05230gw
    public final C05230gw timeout(long j, TimeUnit timeUnit) {
        return this.A00.timeout(j, timeUnit);
    }

    @Override // kotlin.C05230gw
    public final long timeoutNanos() {
        return this.A00.timeoutNanos();
    }

    public C0AS(C05230gw c05230gw) {
        if (c05230gw == null) {
            throw AnonymousClass000.A0H("delegate == null");
        }
        this.A00 = c05230gw;
    }

    @Override // kotlin.C05230gw
    public final long deadlineNanoTime() {
        return this.A00.deadlineNanoTime();
    }
}
