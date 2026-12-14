package X;

import java.io.Serializable;

/* renamed from: X.0AP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AP implements Serializable {
    public final Throwable exception;

    public final boolean equals(Object obj) {
        return (obj instanceof C0AP) && C02940Rv.A0D(this.exception, ((C0AP) obj).exception);
    }

    public final int hashCode() {
        return this.exception.hashCode();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Failure(");
        A0O.append(this.exception);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C0AP(Throwable th) {
        this.exception = th;
    }
}
