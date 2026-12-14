package kotlin;

import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Constructor;
import java.lang.reflect.Member;
import java.lang.reflect.Type;

/* renamed from: X.079, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass079 extends C0Ge {
    public static final long serialVersionUID = 1;
    public final Constructor<?> _constructor;
    public C07241Bs _serialization;

    public AnonymousClass079(C07241Bs c07241Bs) {
        super(null, null);
        this._constructor = null;
        this._serialization = c07241Bs;
    }

    @Override // kotlin.AbstractC07231Br
    public final C0qE A0E(C1ub c1ub) {
        return A0R(c1ub, this._constructor.getTypeParameters());
    }

    @Override // kotlin.AbstractC07231Br
    public final Class<?> A0F() {
        return this._constructor.getDeclaringClass();
    }

    @Override // kotlin.AbstractC07231Br
    public final String A0G() {
        return this._constructor.getName();
    }

    @Override // kotlin.AbstractC07231Br
    public final Type A0J() {
        return this._constructor.getDeclaringClass();
    }

    @Override // kotlin.C0pk
    public final Class<?> A0L() {
        return this._constructor.getDeclaringClass();
    }

    @Override // kotlin.C0pk
    public final Object A0M(Object obj) throws UnsupportedOperationException {
        throw C03K.A0I(this._constructor.getDeclaringClass(), "Cannot call getValue() on constructor of ");
    }

    @Override // kotlin.C0Ge
    public final Object A0U() throws Exception {
        return this._constructor.newInstance(new Object[0]);
    }

    @Override // kotlin.C0Ge
    public final Object A0V(Object obj) throws Exception {
        return AnonymousClass001.A0Q(obj, this._constructor);
    }

    @Override // kotlin.C0Ge
    public final Object A0W(Object[] objArr) throws Exception {
        return this._constructor.newInstance(objArr);
    }

    @Override // kotlin.C0Ge
    public final Type A0X(int i) {
        Type[] genericParameterTypes = this._constructor.getGenericParameterTypes();
        if (i >= genericParameterTypes.length) {
            return null;
        }
        return genericParameterTypes[i];
    }

    public Object readResolve() {
        C07241Bs c07241Bs = this._serialization;
        Class<?> cls = c07241Bs.clazz;
        try {
            Constructor<?> declaredConstructor = cls.getDeclaredConstructor(c07241Bs.args);
            if (!declaredConstructor.isAccessible()) {
                C1tn.A06(declaredConstructor);
            }
            return new AnonymousClass079(null, declaredConstructor, null);
        } catch (Exception unused) {
            StringBuilder A0j = AnonymousClass001.A0j("Could not find constructor with ");
            A0j.append(this._serialization.args.length);
            A0j.append(" args from Class '");
            throw AnonymousClass001.A0M(AnonymousClass001.A0Z(cls.getName(), A0j));
        }
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("[constructor for ");
        A0j.append(this._constructor.getName());
        A0j.append(", annotations: ");
        A0j.append(this.A00);
        return AnonymousClass001.A0Z("]", A0j);
    }

    public Object writeReplace() {
        return new AnonymousClass079(new C07241Bs(this._constructor));
    }

    @Override // kotlin.AbstractC07231Br
    public final /* bridge */ /* synthetic */ AnnotatedElement A0I() {
        return this._constructor;
    }

    @Override // kotlin.C0pk
    public final Member A0N() {
        return this._constructor;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/reflect/Constructor<*>;LX/1Bw;[LX/1Bw;)V */
    public AnonymousClass079(C07281Bw c07281Bw, Constructor constructor, C07281Bw[] c07281BwArr) {
        super(c07281Bw, c07281BwArr);
        this._constructor = constructor;
    }
}
