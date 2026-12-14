package kotlin;

/* renamed from: X.0qV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0qV<T> extends C19a<T> {
    public final Class<?> _scope;

    @Override // kotlin.C19a
    public abstract T A01(Object obj);

    public C0qV(Class<?> cls) {
        this._scope = cls;
    }

    @Override // kotlin.C19a
    public boolean A02(C19a<?> c19a) {
        return c19a.getClass() == getClass() && ((C0qV) c19a)._scope == this._scope;
    }
}
