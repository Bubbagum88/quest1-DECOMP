package kotlin;

import java.io.Serializable;

/* renamed from: X.0Qp, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Qp implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _isPrimitive;
    public final Object _nullValue;
    public final Class<?> _rawType;

    public C0Qp(AbstractC02450Tk abstractC02450Tk, Object obj) {
        this._nullValue = obj;
        this._isPrimitive = abstractC02450Tk._class.isPrimitive();
        this._rawType = abstractC02450Tk._class;
    }
}
