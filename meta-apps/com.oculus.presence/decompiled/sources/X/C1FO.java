package X;

import com.facebook.common.stringformat.StringFormatUtil;
import java.io.Serializable;

/* renamed from: X.1FO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1FO implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _class;
    public final int _hashCode;
    public String _name;

    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this._class == ((C1FO) obj)._class;
        }
        return true;
    }

    public final int hashCode() {
        return this._hashCode;
    }

    public final String toString() {
        String name = this._class.getName();
        String str = this._name;
        return C00170Hu.A0E("[NamedType, class ", name, ", name: ", str == null ? StringFormatUtil.NULL_STRING : C00170Hu.A0B("'", str, "'"), "]");
    }

    public C1FO(Class cls, String str) {
        this._class = cls;
        this._hashCode = cls.getName().hashCode();
        this._name = (str == null || str.length() == 0) ? null : str;
    }
}
