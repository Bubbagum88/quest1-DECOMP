package kotlin;

/* renamed from: X.1uG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uG extends C0Hl {
    public static final long serialVersionUID = 1;
    public final C08431tl _property;

    @Override // kotlin.C19a
    public final C19a<Object> A00(Class<?> cls) {
        return cls == this._scope ? this : new C1uG(this._property, cls);
    }

    @Override // kotlin.C0qV, kotlin.C19a
    public final Object A01(Object obj) {
        try {
            return this._property.A02(obj);
        } catch (RuntimeException e) {
            throw e;
        } catch (Exception e2) {
            throw new IllegalStateException(C03K.A0E("Problem accessing property '", this._property.A06._value, "': ", e2.getMessage()), e2);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/1tl;)V */
    public C1uG(C08431tl c08431tl, Class cls) {
        super(cls);
        this._property = c08431tl;
    }

    @Override // kotlin.C0qV, kotlin.C19a
    public final boolean A02(C19a<?> c19a) {
        if (c19a.getClass() != getClass()) {
            return false;
        }
        C1uG c1uG = (C1uG) c19a;
        return c1uG._scope == this._scope && c1uG._property == this._property;
    }
}
