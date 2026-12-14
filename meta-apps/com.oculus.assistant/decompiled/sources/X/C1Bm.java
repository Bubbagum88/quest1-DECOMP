package X;

import java.io.Serializable;

/* renamed from: X.1Bm, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Bm implements Serializable {
    public static final long serialVersionUID = 1;
    public final boolean _isPrimitive;
    public final Object _nullValue;
    public final Class _rawType;

    public C1Bm(C1AR c1ar, Object obj) {
        this._nullValue = obj;
        this._isPrimitive = c1ar._class.isPrimitive();
        this._rawType = c1ar._class;
    }
}
