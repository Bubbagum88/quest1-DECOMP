package X;

import java.io.Serializable;

/* renamed from: X.0ni, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15940ni implements Serializable {
    public final Throwable exception;

    public C15940ni(Throwable th) {
        this.exception = th;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C15940ni) && C12060fs.areEqual(this.exception, ((C15940ni) obj).exception);
    }

    public final int hashCode() {
        return this.exception.hashCode();
    }

    public final String toString() {
        return AnonymousClass003.A0X(this.exception, AnonymousClass000.A0o("Failure("));
    }
}
