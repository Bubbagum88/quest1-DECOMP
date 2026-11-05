package kotlin;

import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.io.Serializable;

/* renamed from: X.2XC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XC implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _class;
    public final int _hashCode;
    public String _name;

    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this._class == ((C2XC) obj)._class;
        }
        return true;
    }

    public final String toString() {
        String name = this._class.getName();
        String str = this._name;
        return C003303x.A0D("[NamedType, class ", name, ", name: ", str == null ? OculusUserAgent.nullString : C003303x.A09("'", str, "'"), "]");
    }

    public C2XC(Class<?> cls, String str) {
        this._class = cls;
        this._hashCode = cls.getName().hashCode();
        this._name = (str == null || str.length() == 0) ? null : str;
    }

    public final int hashCode() {
        return this._hashCode;
    }
}
