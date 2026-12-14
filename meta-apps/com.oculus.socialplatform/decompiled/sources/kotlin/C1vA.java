package kotlin;

import java.io.Serializable;

/* renamed from: X.1vA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vA implements Comparable<C1vA>, Serializable {
    public static final long serialVersionUID = 1;
    public Class<?> _class;
    public String _className;
    public int _hashCode;

    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C1vA) obj)._class == this._class;
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C1vA c1vA) {
        return this._className.compareTo(c1vA._className);
    }

    public final int hashCode() {
        return this._hashCode;
    }

    public final String toString() {
        return this._className;
    }

    public C1vA(Class<?> cls) {
        this._class = cls;
        String name = cls.getName();
        this._className = name;
        this._hashCode = name.hashCode();
    }

    public C1vA() {
        this._class = null;
        this._className = null;
        this._hashCode = 0;
    }
}
