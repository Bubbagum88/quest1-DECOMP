package X;

import java.io.Serializable;

/* renamed from: X.1Gp, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gp implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _isPrimitive;
    public final Object _nullValue;
    public final Class _rawType;

    public C1Gp(C0eJ c0eJ, Object obj) {
        this._nullValue = obj;
        this._isPrimitive = c0eJ._class.isPrimitive();
        this._rawType = c0eJ._class;
    }
}
