package kotlin;

import java.lang.reflect.Constructor;

/* renamed from: X.2WL, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WL extends AbstractC11592Wf {
    public static final long serialVersionUID = 1;
    public final Constructor<?> _constructor;
    public C2XX _serialization;

    public Object readResolve() throws NoSuchMethodException, SecurityException {
        C2XX c2xx = this._serialization;
        Class<?> cls = c2xx.clazz;
        try {
            Constructor<?> declaredConstructor = cls.getDeclaredConstructor(c2xx.args);
            if (!declaredConstructor.isAccessible()) {
                C2Nn.A04(declaredConstructor);
            }
            return new C2WL(null, declaredConstructor, null);
        } catch (Exception unused) {
            StringBuilder sbA0f = AnonymousClass000.A0f("Could not find constructor with ");
            sbA0f.append(this._serialization.args.length);
            sbA0f.append(" args from Class '");
            throw AnonymousClass000.A0H(AnonymousClass000.A0U(cls.getName(), sbA0f));
        }
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[constructor for ");
        sbA0f.append(this._constructor.getName());
        sbA0f.append(", annotations: ");
        sbA0f.append(this.A00);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public Object writeReplace() {
        return new C2WL(new C2XX(this._constructor));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Constructor<*>;LX/2X8;[LX/2X8;)V */
    public C2WL(C2X8 c2x8, Constructor constructor, C2X8[] c2x8Arr) {
        super(c2x8, c2x8Arr);
        this._constructor = constructor;
    }

    public C2WL(C2XX c2xx) {
        super(null, null);
        this._constructor = null;
        this._serialization = c2xx;
    }
}
