package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0wN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wN extends CancellationException {
    public final InterfaceC13150yn job;

    @Override // java.lang.Throwable
    public final Throwable fillInStackTrace() {
        setStackTrace(new StackTraceElement[0]);
        return this;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C0wN)) {
            return false;
        }
        C0wN c0wN = (C0wN) obj;
        return C0U5.A09(c0wN.getMessage(), getMessage()) && C0U5.A09(c0wN.job, this.job) && C0U5.A09(c0wN.getCause(), getCause());
    }

    public C0wN(String str, Throwable th, InterfaceC13150yn interfaceC13150yn) {
        super(str);
        this.job = interfaceC13150yn;
        if (th != null) {
            initCause(th);
        }
    }

    public final int hashCode() {
        String message = getMessage();
        C0U5.A03(message);
        return C06910gm.A0A(this.job, message.hashCode() * 31) + AnonymousClass000.A05(getCause());
    }

    @Override // java.lang.Throwable
    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(super.toString());
        A0e.append("; job=");
        return AnonymousClass000.A0M(this.job, A0e);
    }
}
