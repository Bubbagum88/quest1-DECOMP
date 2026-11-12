package kotlin;

import java.io.Serializable;

/* renamed from: X.0Sn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02240Sn extends AbstractC04650kl implements Serializable {
    public static final long serialVersionUID = 1;
    public final Class<?> _view;

    @Override // kotlin.AbstractC04650kl
    public final boolean A00(Class<?> cls) {
        Class<?> cls2 = this._view;
        return cls == cls2 || cls2.isAssignableFrom(cls);
    }

    public C02240Sn(Class<?> cls) {
        this._view = cls;
    }
}
