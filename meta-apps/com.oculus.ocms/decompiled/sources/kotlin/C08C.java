package kotlin;

import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Constructor;
import java.lang.reflect.Member;
import java.lang.reflect.Type;

/* renamed from: X.08C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08C extends C0CT {
    public static final long serialVersionUID = 1;
    public final Constructor<?> _constructor;
    public C02750Vc _serialization;

    public C08C(C02750Vc c02750Vc) {
        super(null, null);
        this._constructor = null;
        this._serialization = c02750Vc;
    }

    @Override // kotlin.AbstractC02740Va
    public final Class<?> A0E() {
        return this._constructor.getDeclaringClass();
    }

    @Override // kotlin.AbstractC02740Va
    public final String A0F() {
        return this._constructor.getName();
    }

    @Override // kotlin.AbstractC02740Va
    public final Type A0I() {
        return this._constructor.getDeclaringClass();
    }

    @Override // kotlin.C0TH
    public final Class<?> A0J() {
        return this._constructor.getDeclaringClass();
    }

    @Override // kotlin.C0CT
    public final Object A0M() throws Exception {
        return this._constructor.newInstance(new Object[0]);
    }

    @Override // kotlin.C0CT
    public final Object A0N(Object obj) throws Exception {
        return this._constructor.newInstance(AnonymousClass000.A1M(obj));
    }

    @Override // kotlin.C0CT
    public final Object A0O(Object[] objArr) throws Exception {
        return this._constructor.newInstance(objArr);
    }

    @Override // kotlin.C0CT
    public final Type A0P(int i) {
        Type[] genericParameterTypes = this._constructor.getGenericParameterTypes();
        if (i >= genericParameterTypes.length) {
            return null;
        }
        return genericParameterTypes[i];
    }

    public Object readResolve() throws NoSuchMethodException, SecurityException {
        C02750Vc c02750Vc = this._serialization;
        Class<?> cls = c02750Vc.clazz;
        try {
            Constructor<?> declaredConstructor = cls.getDeclaredConstructor(c02750Vc.args);
            if (!declaredConstructor.isAccessible()) {
                C0DP.A03(declaredConstructor);
            }
            return new C08C(null, declaredConstructor, null);
        } catch (Exception unused) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Could not find constructor with ");
            sbA0Y.append(this._serialization.args.length);
            sbA0Y.append(" args from Class '");
            throw AnonymousClass000.A0G(AnonymousClass000.A0Q(cls.getName(), sbA0Y));
        }
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[constructor for ");
        sbA0Y.append(this._constructor.getName());
        sbA0Y.append(", annotations: ");
        sbA0Y.append(this.A00);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    public Object writeReplace() {
        return new C08C(new C02750Vc(this._constructor));
    }

    @Override // kotlin.AbstractC02740Va
    public final /* bridge */ /* synthetic */ AnnotatedElement A0H() {
        return this._constructor;
    }

    @Override // kotlin.C0TH
    public final Member A0K() {
        return this._constructor;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Constructor<*>;LX/0TG;[LX/0TG;)V */
    public C08C(C0TG c0tg, Constructor constructor, C0TG[] c0tgArr) {
        super(c0tg, c0tgArr);
        this._constructor = constructor;
    }
}
