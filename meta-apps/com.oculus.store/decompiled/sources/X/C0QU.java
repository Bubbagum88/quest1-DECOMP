package X;

import java.io.Serializable;

/* renamed from: X.0QU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QU implements Serializable {
    public static final C0QU A00;
    public static final long serialVersionUID = 1;
    public final C0QR _contentNulls;
    public final C0QR _nulls;

    static {
        C0QR c0qr = C0QR.DEFAULT;
        A00 = new C0QU(c0qr, c0qr);
    }

    public C0QU(C0QR c0qr, C0QR c0qr2) {
        this._nulls = c0qr;
        this._contentNulls = c0qr2;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && obj.getClass() == getClass()) {
                C0QU c0qu = (C0QU) obj;
                if (c0qu._nulls != this._nulls || c0qu._contentNulls != this._contentNulls) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return this._nulls.ordinal() + (this._contentNulls.ordinal() << 2);
    }

    public Object readResolve() {
        C0QR c0qr = this._nulls;
        C0QR c0qr2 = this._contentNulls;
        C0QR c0qr3 = C0QR.DEFAULT;
        return (c0qr == c0qr3 && c0qr2 == c0qr3) ? A00 : this;
    }

    public final String toString() {
        return String.format("JsonSetter.Value(valueNulls=%s,contentNulls=%s)", this._nulls, this._contentNulls);
    }
}
