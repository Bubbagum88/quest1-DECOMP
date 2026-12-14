package X;

import java.lang.reflect.Method;

/* renamed from: X.05E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05E extends AbstractC01040Aq {
    public static final long serialVersionUID = 1;
    public final C005608e _property;

    @Override // X.AbstractC05200c6
    public final AbstractC05200c6 A00(Class cls) {
        return cls == this._scope ? this : new C05E(this._property, cls);
    }

    @Override // X.C0MQ, X.AbstractC05200c6
    public final Object A01(Object obj) {
        try {
            C005608e c005608e = this._property;
            Method method = c005608e.A0B;
            return method != null ? AnonymousClass001.A0G(obj, method) : c005608e.A0A.get(obj);
        } catch (RuntimeException e) {
            throw e;
        } catch (Exception e2) {
            throw new IllegalStateException(C000200j.A0M("Problem accessing property '", this._property.A06._value, "': ", e2), e2);
        }
    }

    public C05E(C005608e c005608e, Class cls) {
        super(cls);
        this._property = c005608e;
    }

    @Override // X.C0MQ, X.AbstractC05200c6
    public final boolean A02(AbstractC05200c6 abstractC05200c6) {
        if (abstractC05200c6.getClass() != getClass()) {
            return false;
        }
        C05E c05e = (C05E) abstractC05200c6;
        return c05e._scope == this._scope && c05e._property == this._property;
    }
}
