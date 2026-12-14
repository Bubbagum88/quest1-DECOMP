package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.17p, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C021717p extends CancellationException {
    public final C17A owner;

    @Override // java.lang.Throwable
    public final Throwable fillInStackTrace() {
        setStackTrace(new StackTraceElement[0]);
        return this;
    }

    public C021717p(C17A c17a) {
        super("Flow was aborted, no more elements needed");
        this.owner = c17a;
    }
}
