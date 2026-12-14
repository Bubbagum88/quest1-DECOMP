package X;

import java.io.Serializable;

/* renamed from: X.0aZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04400aZ implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _isPrimitive;
    public final Object _nullValue;
    public final Class _rawType;

    public C04400aZ(C0LL c0ll, Object obj) {
        this._nullValue = obj;
        this._isPrimitive = c0ll._class.isPrimitive();
        this._rawType = c0ll._class;
    }
}
