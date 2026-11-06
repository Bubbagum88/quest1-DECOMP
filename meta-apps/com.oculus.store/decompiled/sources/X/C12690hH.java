package X;

import java.io.Serializable;
import java.util.Iterator;

/* renamed from: X.0hH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12690hH implements Serializable {
    public static final long serialVersionUID = 1;
    public InterfaceC12700hI _encodedSimple;
    public final String _namespace;
    public final String _simpleName;
    public static final C12690hH A01 = new C12690hH("");
    public static final C12690hH A00 = new C12690hH(new String(""));

    public C12690hH(String str) {
        Iterator<?> it = AbstractC12670hF.A00;
        this._simpleName = str;
        this._namespace = null;
    }

    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj != null && obj.getClass() == getClass()) {
            C12690hH c12690hH = (C12690hH) obj;
            String str = this._simpleName;
            String str2 = c12690hH._simpleName;
            if (str == null) {
                if (str2 == null) {
                }
            } else if (!str.equals(str2)) {
                return false;
            }
            String str3 = this._namespace;
            String str4 = c12690hH._namespace;
            if (str3 != null) {
                return str3.equals(str4);
            }
            if (str4 == null) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return (AnonymousClass002.A0F(this._simpleName) * 31) + AnonymousClass002.A0F(this._namespace);
    }

    public Object readResolve() {
        String str;
        return (this._namespace == null && ((str = this._simpleName) == null || "".equals(str))) ? A01 : this;
    }

    public final String toString() {
        String str = this._namespace;
        return str == null ? this._simpleName : AbstractC10410d4.A0V("{", str, "}", this._simpleName);
    }
}
