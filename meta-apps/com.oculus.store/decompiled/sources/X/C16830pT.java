package X;

import java.io.Serializable;

/* renamed from: X.0pT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16830pT<T> implements Serializable {
    public final Object value;

    public static final Throwable A00(Object obj) {
        if (obj instanceof C15940ni) {
            return ((C15940ni) obj).exception;
        }
        return null;
    }

    public final boolean equals(Object obj) {
        return (obj instanceof C16830pT) && C12060fs.areEqual(this.value, ((C16830pT) obj).value);
    }

    public final int hashCode() {
        return AnonymousClass002.A0A(this.value);
    }

    public final String toString() {
        Object obj = this.value;
        boolean z = obj instanceof C15940ni;
        Object obj2 = obj;
        if (!z) {
            StringBuilder sbA0n = AnonymousClass000.A0n(obj, "Success(");
            sbA0n.append(')');
            obj2 = sbA0n;
        }
        return obj2.toString();
    }
}
