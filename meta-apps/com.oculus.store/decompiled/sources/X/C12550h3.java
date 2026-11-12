package X;

/* renamed from: X.0h3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12550h3<T> {
    public final T A00;
    public final String A01;

    public C12550h3(T t, String str) {
        this.A00 = t;
        this.A01 = str;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C12550h3 c12550h3 = (C12550h3) obj;
                if (!this.A00.equals(c12550h3.A00) || !AbstractC006402v.A00(this.A01, c12550h3.A01)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0D(this.A00, this.A01);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("Value{mValue=");
        sbA0o.append(this.A00);
        sbA0o.append(", mLoggingId='");
        sbA0o.append(this.A01);
        return AnonymousClass000.A0i("'}", sbA0o);
    }
}
