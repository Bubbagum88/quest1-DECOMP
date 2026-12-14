package X;

import java.lang.reflect.Constructor;

/* renamed from: X.1Hk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02801Hk extends AbstractC02891Ht {
    public static final long serialVersionUID = 1;
    public final Constructor _constructor;
    public C02991Ii _serialization;

    public C02801Hk(C02991Ii c02991Ii) {
        super(null, null);
        this._constructor = null;
        this._serialization = c02991Ii;
    }

    public Object readResolve() {
        C02991Ii c02991Ii = this._serialization;
        Class cls = c02991Ii.clazz;
        try {
            Constructor declaredConstructor = cls.getDeclaredConstructor(c02991Ii.args);
            if (!declaredConstructor.isAccessible()) {
                C1H2.A03(declaredConstructor);
            }
            return new C02801Hk(null, declaredConstructor, null);
        } catch (Exception unused) {
            StringBuilder A0o = AnonymousClass000.A0o("Could not find constructor with ");
            A0o.append(this._serialization.args.length);
            A0o.append(" args from Class '");
            throw AnonymousClass000.A0X(AnonymousClass000.A0k(cls.getName(), A0o));
        }
    }

    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("[constructor for ");
        A0o.append(this._constructor.getName());
        A0o.append(", annotations: ");
        A0o.append(this.A00);
        return AnonymousClass000.A0k("]", A0o);
    }

    public Object writeReplace() {
        return new C02801Hk(new C02991Ii(this._constructor));
    }

    public C02801Hk(C1IG c1ig, Constructor constructor, C1IG[] c1igArr) {
        super(c1ig, c1igArr);
        this._constructor = constructor;
    }
}
