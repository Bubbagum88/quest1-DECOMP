package kotlin;

import java.io.Serializable;

/* renamed from: X.0So, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02250So extends AbstractC04650kl implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?>[] _views;

    @Override // kotlin.AbstractC04650kl
    public final boolean A00(Class<?> cls) {
        int length = this._views.length;
        for (int i = 0; i < length; i++) {
            Class<?> cls2 = this._views[i];
            if (cls == cls2 || cls2.isAssignableFrom(cls)) {
                return true;
            }
        }
        return false;
    }

    public C02250So(Class<?>[] clsArr) {
        this._views = clsArr;
    }
}
