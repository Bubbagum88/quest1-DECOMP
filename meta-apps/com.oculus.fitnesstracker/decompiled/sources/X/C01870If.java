package X;

import java.io.Serializable;

/* renamed from: X.0If, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01870If extends C0Z1 implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class[] _views;

    @Override // X.C0Z1
    public final boolean A00(Class cls) {
        int length = this._views.length;
        for (int i = 0; i < length; i++) {
            Class cls2 = this._views[i];
            if (cls == cls2 || cls2.isAssignableFrom(cls)) {
                return true;
            }
        }
        return false;
    }

    public C01870If(Class[] clsArr) {
        this._views = clsArr;
    }
}
