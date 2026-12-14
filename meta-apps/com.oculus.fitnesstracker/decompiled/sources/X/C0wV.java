package X;

import java.io.Serializable;

/* renamed from: X.0wV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wV implements Serializable {
    public final Throwable exception;

    public static void A00(Throwable th, InterfaceC12550xa interfaceC12550xa) {
        interfaceC12550xa.resumeWith(new C0wV(th));
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C0wV) && C0U5.A09(this.exception, ((C0wV) obj).exception);
    }

    public final int hashCode() {
        return this.exception.hashCode();
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Failure(");
        A0h.append(this.exception);
        return C06910gm.A0o(A0h, ')');
    }

    public C0wV(Throwable th) {
        this.exception = th;
    }
}
