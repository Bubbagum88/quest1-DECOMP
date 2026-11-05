package kotlin;

import java.io.Serializable;

/* renamed from: X.2Qp, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Qp implements Comparable<C2Qp>, Serializable {
    public static final long serialVersionUID = 1;
    public Class<?> _class;
    public String _className;
    public int _hashCode;

    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C2Qp) obj)._class == this._class;
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C2Qp c2Qp) {
        return this._className.compareTo(c2Qp._className);
    }

    public C2Qp(Class<?> cls) {
        this._class = cls;
        String name = cls.getName();
        this._className = name;
        this._hashCode = name.hashCode();
    }

    public final int hashCode() {
        return this._hashCode;
    }

    public final String toString() {
        return this._className;
    }

    public C2Qp() {
        this._class = null;
        this._className = null;
        this._hashCode = 0;
    }
}
