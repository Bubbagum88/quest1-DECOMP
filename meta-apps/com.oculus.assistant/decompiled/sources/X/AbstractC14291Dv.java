package X;

import java.lang.reflect.Method;

/* renamed from: X.1Dv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC14291Dv extends AbstractC14241Do {
    public final Class _scope;

    @Override // X.AbstractC14241Do
    public final Object A00(Object obj) {
        if (!(this instanceof C1BV)) {
            throw AnonymousClass000.A0Q();
        }
        C1BV c1bv = (C1BV) this;
        try {
            C19u c19u = c1bv._property;
            Method method = c19u.A0C;
            return method != null ? C0S9.A0Y(obj, method) : c19u.A0B.get(obj);
        } catch (RuntimeException e) {
            throw e;
        } catch (Exception e2) {
            throw new IllegalStateException(AnonymousClass002.A08("Problem accessing property '", c1bv._property.A06._value, "': ", e2.getMessage()), e2);
        }
    }

    public AbstractC14291Dv(Class cls) {
        this._scope = cls;
    }
}
