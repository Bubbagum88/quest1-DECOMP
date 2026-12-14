package X;

import java.lang.reflect.Constructor;

/* renamed from: X.1AW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AW extends C1AM {
    public static final long serialVersionUID = 1;
    public final Constructor _constructor;
    public C14141Cq _serialization;

    public Object readResolve() {
        C14141Cq c14141Cq = this._serialization;
        Class cls = c14141Cq.clazz;
        try {
            Constructor declaredConstructor = cls.getDeclaredConstructor(c14141Cq.args);
            if (!declaredConstructor.isAccessible()) {
                C131612a.A05(declaredConstructor);
            }
            return new C1AW(null, declaredConstructor, null);
        } catch (Exception unused) {
            StringBuilder A0O = AnonymousClass000.A0O("Could not find constructor with ");
            A0O.append(this._serialization.args.length);
            A0O.append(" args from Class '");
            throw AnonymousClass000.A09(AnonymousClass000.A0G(cls.getName(), A0O));
        }
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("[constructor for ");
        A0O.append(this._constructor.getName());
        A0O.append(", annotations: ");
        A0O.append(this.A00);
        return AnonymousClass000.A0G("]", A0O);
    }

    public Object writeReplace() {
        return new C1AW(new C14141Cq(this._constructor));
    }

    public C1AW(C1CF c1cf, Constructor constructor, C1CF[] c1cfArr) {
        super(c1cf, c1cfArr);
        this._constructor = constructor;
    }

    public C1AW(C14141Cq c14141Cq) {
        super(null, null);
        this._constructor = null;
        this._serialization = c14141Cq;
    }
}
