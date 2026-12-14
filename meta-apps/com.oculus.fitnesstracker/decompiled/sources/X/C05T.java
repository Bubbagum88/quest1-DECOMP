package X;

import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Constructor;
import java.lang.reflect.Member;
import java.lang.reflect.Type;

/* renamed from: X.05T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05T extends AbstractC007508y {
    public static final long serialVersionUID = 1;
    public final Constructor _constructor;
    public C04250aJ _serialization;

    @Override // X.AbstractC04260aK
    public final C0LL A0E(C0ZS c0zs) {
        return A0N(c0zs, this._constructor.getTypeParameters());
    }

    @Override // X.AbstractC04260aK
    public final Class A0F() {
        return this._constructor.getDeclaringClass();
    }

    @Override // X.AbstractC04260aK
    public final String A0G() {
        return this._constructor.getName();
    }

    @Override // X.AbstractC04260aK
    public final /* bridge */ /* synthetic */ AnnotatedElement A0I() {
        return this._constructor;
    }

    @Override // X.AbstractC04260aK
    public final Type A0J() {
        return this._constructor.getDeclaringClass();
    }

    @Override // X.C0K8
    public final Class A0K() {
        return this._constructor.getDeclaringClass();
    }

    @Override // X.C0K8
    public final Object A0L(Object obj) {
        throw new UnsupportedOperationException(AnonymousClass000.A0P(this._constructor.getDeclaringClass().getName(), AnonymousClass000.A0g("Cannot call getValue() on constructor of ")));
    }

    @Override // X.C0K8
    public final Member A0M() {
        return this._constructor;
    }

    @Override // X.AbstractC007508y
    public final Object A0P() {
        return this._constructor.newInstance(new Object[0]);
    }

    @Override // X.AbstractC007508y
    public final Object A0Q(Object obj) {
        return this._constructor.newInstance(obj);
    }

    @Override // X.AbstractC007508y
    public final Object A0R(Object[] objArr) {
        return this._constructor.newInstance(objArr);
    }

    @Override // X.AbstractC007508y
    public final Type A0S(int i) {
        Type[] genericParameterTypes = this._constructor.getGenericParameterTypes();
        if (i >= genericParameterTypes.length) {
            return null;
        }
        return genericParameterTypes[i];
    }

    public Object readResolve() {
        C04250aJ c04250aJ = this._serialization;
        Class cls = c04250aJ.clazz;
        try {
            Constructor declaredConstructor = cls.getDeclaredConstructor(c04250aJ.args);
            if (!declaredConstructor.isAccessible()) {
                C0ZI.A04(declaredConstructor);
            }
            return new C05T(null, declaredConstructor, null);
        } catch (Exception unused) {
            throw AnonymousClass000.A0E(C000200j.A09(this._serialization.args.length, "Could not find constructor with ", " args from Class '", cls.getName()));
        }
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("[constructor for ");
        A0h.append(this._constructor.getName());
        A0h.append(", annotations: ");
        A0h.append(this.A00);
        return AnonymousClass000.A0P("]", A0h);
    }

    public Object writeReplace() {
        return new C05T(new C04250aJ(this._constructor));
    }

    public C05T(C0K7 c0k7, Constructor constructor, C0K7[] c0k7Arr) {
        super(c0k7, c0k7Arr);
        this._constructor = constructor;
    }

    public C05T(C04250aJ c04250aJ) {
        super(null, null);
        this._constructor = null;
        this._serialization = c04250aJ;
    }
}
