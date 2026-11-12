package kotlin;

import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.io.Serializable;

/* renamed from: X.04X, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04X implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _class;
    public final int _hashCode;
    public String _name;

    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && this._class == ((C04X) obj)._class;
        }
        return true;
    }

    public final String toString() {
        String name = this._class.getName();
        String str = this._name;
        return AnonymousClass008.A0F("[NamedType, class ", name, ", name: ", str == null ? OculusUserAgent.nullString : AnonymousClass008.A0C("'", str, "'"), "]");
    }

    public C04X(Class<?> cls, String str) {
        this._class = cls;
        this._hashCode = cls.getName().hashCode();
        this._name = (str == null || str.length() == 0) ? null : str;
    }

    public final int hashCode() {
        return this._hashCode;
    }
}
