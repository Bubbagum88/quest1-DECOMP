package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0m6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15140m6 extends CancellationException {
    public final transient Object A00;

    public C15140m6(Object obj) {
        super("Flow was aborted, no more elements needed");
        this.A00 = obj;
    }

    @Override // java.lang.Throwable
    public final Throwable fillInStackTrace() {
        setStackTrace(new StackTraceElement[0]);
        return this;
    }
}
