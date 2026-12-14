package X;

import java.io.Serializable;

/* renamed from: X.1D2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1D2 implements Comparable, Serializable {
    public static final long serialVersionUID = 1;
    public Class _class;
    public String _className;
    public int _hashCode;

    public final boolean equals(Object obj) {
        if (obj != this) {
            return obj != null && obj.getClass() == getClass() && ((C1D2) obj)._class == this._class;
        }
        return true;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object obj) {
        return this._className.compareTo(((C1D2) obj)._className);
    }

    public C1D2() {
        this._class = null;
        this._className = null;
        this._hashCode = 0;
    }

    public final int hashCode() {
        return this._hashCode;
    }

    public final String toString() {
        return this._className;
    }

    public C1D2(Class cls) {
        this._class = cls;
        String name = cls.getName();
        this._className = name;
        this._hashCode = name.hashCode();
    }
}
