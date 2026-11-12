package kotlin;

import java.io.IOException;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0Gj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01150Gj extends C0YB {
    public C0YB A00;

    @Override // kotlin.C0YB
    public final C0YB clearDeadline() {
        return this.A00.clearDeadline();
    }

    @Override // kotlin.C0YB
    public final C0YB clearTimeout() {
        return this.A00.clearTimeout();
    }

    @Override // kotlin.C0YB
    public final C0YB deadlineNanoTime(long j) {
        return this.A00.deadlineNanoTime(j);
    }

    @Override // kotlin.C0YB
    public final boolean hasDeadline() {
        return this.A00.hasDeadline();
    }

    @Override // kotlin.C0YB
    public final void throwIfReached() throws IOException {
        this.A00.throwIfReached();
    }

    @Override // kotlin.C0YB
    public final C0YB timeout(long j, TimeUnit timeUnit) {
        return this.A00.timeout(j, timeUnit);
    }

    @Override // kotlin.C0YB
    public final long timeoutNanos() {
        return this.A00.timeoutNanos();
    }

    public C01150Gj(C0YB c0yb) {
        if (c0yb == null) {
            throw AnonymousClass000.A0G("delegate == null");
        }
        this.A00 = c0yb;
    }

    @Override // kotlin.C0YB
    public final long deadlineNanoTime() {
        return this.A00.deadlineNanoTime();
    }
}
