package kotlin;

import java.io.Serializable;

/* renamed from: X.1uM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uM implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _class;
    public final int _hashCode;
    public String _name;

    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this._class == ((C1uM) obj)._class;
        }
        return true;
    }

    public final int hashCode() {
        return this._hashCode;
    }

    public final String toString() {
        String name = this._class.getName();
        String str = this._name;
        return C03K.A0F("[NamedType, class ", name, ", name: ", str == null ? "null" : C03K.A0C("'", str, "'"), "]");
    }

    public C1uM(Class<?> cls, String str) {
        this._class = cls;
        this._hashCode = cls.getName().hashCode();
        this._name = (str == null || str.length() == 0) ? null : str;
    }
}
