package kotlin;

import java.io.Serializable;

/* renamed from: X.1BX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BX implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _isPrimitive;
    public final Object _nullValue;
    public final Class<?> _rawType;

    public C1BX(C0qE c0qE, Object obj) {
        this._nullValue = obj;
        this._isPrimitive = c0qE._class.isPrimitive();
        this._rawType = c0qE._class;
    }
}
