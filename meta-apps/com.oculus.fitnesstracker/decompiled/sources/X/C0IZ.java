package X;

import java.io.Serializable;

/* renamed from: X.0IZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0IZ extends C0Z1 implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class _view;

    @Override // X.C0Z1
    public final boolean A00(Class cls) {
        Class cls2 = this._view;
        return cls == cls2 || cls2.isAssignableFrom(cls);
    }

    public C0IZ(Class cls) {
        this._view = cls;
    }
}
