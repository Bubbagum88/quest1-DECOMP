package kotlin;

import java.io.Serializable;

/* renamed from: X.2X6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2X6 implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _isPrimitive;
    public final Object _nullValue;
    public final Class<?> _rawType;

    public C2X6(C2WC c2wc, Object obj) {
        this._nullValue = obj;
        this._isPrimitive = c2wc._class.isPrimitive();
        this._rawType = c2wc._class;
    }
}
