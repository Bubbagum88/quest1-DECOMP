package X;

import java.io.Serializable;
import java.util.Collections;
import java.util.Set;

/* renamed from: X.0MZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MZ implements Serializable {
    public static final C0MZ A00 = new C0MZ(Collections.EMPTY_SET);
    public static final long serialVersionUID = 1;
    public final boolean _allowGetters;
    public final boolean _allowSetters;
    public final boolean _ignoreUnknown;
    public final Set<String> _ignored;
    public final boolean _merge;

    public C0MZ(Set set) {
        this._ignored = set == null ? Collections.EMPTY_SET : set;
        this._ignoreUnknown = false;
        this._allowGetters = false;
        this._allowSetters = false;
        this._merge = true;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && obj.getClass() == getClass()) {
                C0MZ c0mz = (C0MZ) obj;
                if (this._ignoreUnknown != c0mz._ignoreUnknown || this._merge != c0mz._merge || this._allowGetters != c0mz._allowGetters || this._allowSetters != c0mz._allowSetters || !this._ignored.equals(c0mz._ignored)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return this._ignored.size() + (this._ignoreUnknown ? 1 : -3) + (this._allowGetters ? 3 : -7) + (this._allowSetters ? 7 : -11) + (this._merge ? 11 : -13);
    }

    public Object readResolve() {
        Set<String> set = this._ignored;
        boolean z = this._ignoreUnknown;
        boolean z2 = this._allowGetters;
        boolean z3 = this._allowSetters;
        boolean z4 = this._merge;
        C0MZ c0mz = A00;
        return (z == c0mz._ignoreUnknown && z2 == c0mz._allowGetters && z3 == c0mz._allowSetters && z4 == c0mz._merge && (set == null || set.size() == 0)) ? c0mz : this;
    }

    public final String toString() {
        return String.format("JsonIgnoreProperties.Value(ignored=%s,ignoreUnknown=%s,allowGetters=%s,allowSetters=%s,merge=%s)", this._ignored, Boolean.valueOf(this._ignoreUnknown), Boolean.valueOf(this._allowGetters), Boolean.valueOf(this._allowSetters), Boolean.valueOf(this._merge));
    }
}
