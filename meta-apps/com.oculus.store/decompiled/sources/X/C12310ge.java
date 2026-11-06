package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0ge, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12310ge extends CancellationException {
    public final transient InterfaceC17130qB A00;

    public C12310ge(String str, Throwable th, InterfaceC17130qB interfaceC17130qB) {
        super(str);
        this.A00 = interfaceC17130qB;
        if (th != null) {
            initCause(th);
        }
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (!(obj instanceof C12310ge)) {
            return false;
        }
        C12310ge c12310ge = (C12310ge) obj;
        if (!C12060fs.areEqual(c12310ge.getMessage(), getMessage())) {
            return false;
        }
        Object obj2 = c12310ge.A00;
        if (obj2 == null) {
            obj2 = C17110q9.A00;
        }
        Object obj3 = this.A00;
        if (obj3 == null) {
            obj3 = C17110q9.A00;
        }
        return obj2.equals(obj3) && C12060fs.areEqual(c12310ge.getCause(), getCause());
    }

    @Override // java.lang.Throwable
    public final Throwable fillInStackTrace() {
        setStackTrace(new StackTraceElement[0]);
        return this;
    }

    public final int hashCode() {
        String message = getMessage();
        C12060fs.A0O(message);
        int iA07 = AnonymousClass000.A07(message);
        Object obj = this.A00;
        if (obj == null) {
            obj = C17110q9.A00;
        }
        return AnonymousClass001.A0C(obj, iA07) + AnonymousClass002.A0B(getCause());
    }

    @Override // java.lang.Throwable
    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(super.toString());
        sbA0l.append("; job=");
        Object obj = this.A00;
        if (obj == null) {
            obj = C17110q9.A00;
        }
        return AnonymousClass001.A0f(obj, sbA0l);
    }
}
