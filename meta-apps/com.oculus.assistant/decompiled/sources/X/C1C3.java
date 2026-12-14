package X;

import java.io.Serializable;

/* renamed from: X.1C3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1C3 implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _class;
    public final int _hashCode;
    public String _name;

    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this._class == ((C1C3) obj)._class;
        }
        return true;
    }

    public final String toString() {
        String name = this._class.getName();
        String str = this._name;
        return AnonymousClass002.A09("[NamedType, class ", name, ", name: ", str == null ? "null" : AnonymousClass002.A07("'", str, "'"), "]");
    }

    public C1C3(Class cls, String str) {
        this._class = cls;
        this._hashCode = cls.getName().hashCode();
        this._name = (str == null || str.length() == 0) ? null : str;
    }

    public final int hashCode() {
        return this._hashCode;
    }
}
