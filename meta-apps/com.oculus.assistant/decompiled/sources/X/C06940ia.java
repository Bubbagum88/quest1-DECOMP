package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0ia, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06940ia extends CancellationException {
    public final InterfaceC08760nE owner;

    @Override // java.lang.Throwable
    public final Throwable fillInStackTrace() {
        setStackTrace(new StackTraceElement[0]);
        return this;
    }

    public C06940ia(InterfaceC08760nE interfaceC08760nE) {
        super("Flow was aborted, no more elements needed");
        this.owner = interfaceC08760nE;
    }
}
