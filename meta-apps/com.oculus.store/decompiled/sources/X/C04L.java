package X;

import java.io.Serializable;

/* renamed from: X.04L, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04L implements Serializable {
    public static final C04L A00;
    public static final long serialVersionUID = 1;
    public final C04K _contentInclusion;
    public final C04K _valueInclusion;
    public final Class<?> _valueFilter = null;
    public final Class<?> _contentFilter = null;

    static {
        C04K c04k = C04K.USE_DEFAULTS;
        A00 = new C04L(c04k, c04k);
    }

    public C04L(C04K c04k, C04K c04k2) {
        this._valueInclusion = c04k;
        this._contentInclusion = c04k2;
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && obj.getClass() == getClass()) {
                C04L c04l = (C04L) obj;
                if (c04l._valueInclusion != this._valueInclusion || c04l._contentInclusion != this._contentInclusion || c04l._valueFilter != this._valueFilter || c04l._contentFilter != this._contentFilter) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this._contentInclusion, this._valueInclusion.hashCode() << 2);
    }

    public Object readResolve() {
        C04K c04k = this._valueInclusion;
        C04K c04k2 = C04K.USE_DEFAULTS;
        return (c04k == c04k2 && this._contentInclusion == c04k2 && this._valueFilter == null && this._contentFilter == null) ? A00 : this;
    }

    public final String toString() {
        StringBuilder sbA0m = AnonymousClass000.A0m(80);
        sbA0m.append("JsonInclude.Value(value=");
        sbA0m.append(this._valueInclusion);
        sbA0m.append(",content=");
        sbA0m.append(this._contentInclusion);
        Class<?> cls = this._valueFilter;
        if (cls != null) {
            sbA0m.append(",valueFilter=");
            AnonymousClass001.A18(cls, sbA0m);
            sbA0m.append(".class");
        }
        Class<?> cls2 = this._contentFilter;
        if (cls2 != null) {
            sbA0m.append(",contentFilter=");
            AnonymousClass001.A18(cls2, sbA0m);
            sbA0m.append(".class");
        }
        return AnonymousClass001.A0j(sbA0m, ')');
    }
}
