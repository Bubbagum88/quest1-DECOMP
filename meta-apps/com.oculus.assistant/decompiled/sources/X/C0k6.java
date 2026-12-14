package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0k6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0k6 extends CancellationException {
    public final C0hF job;

    @Override // java.lang.Throwable
    public final Throwable fillInStackTrace() {
        setStackTrace(new StackTraceElement[0]);
        return this;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C0k6)) {
            return false;
        }
        C0k6 c0k6 = (C0k6) obj;
        return C02940Rv.A0D(c0k6.getMessage(), getMessage()) && C02940Rv.A0D(c0k6.job, this.job) && C02940Rv.A0D(c0k6.getCause(), getCause());
    }

    public C0k6(String str, Throwable th, C0hF c0hF) {
        super(str);
        this.job = c0hF;
        if (th != null) {
            initCause(th);
        }
    }

    public final int hashCode() {
        String message = getMessage();
        C02940Rv.A06(message);
        int hashCode = ((message.hashCode() * 31) + this.job.hashCode()) * 31;
        Throwable cause = getCause();
        return hashCode + (cause == null ? 0 : cause.hashCode());
    }

    @Override // java.lang.Throwable
    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(super.toString());
        A0L.append("; job=");
        return AnonymousClass000.A0E(this.job, A0L);
    }
}
