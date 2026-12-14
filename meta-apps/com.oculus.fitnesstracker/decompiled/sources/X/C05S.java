package X;

import java.io.Serializable;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Member;
import java.lang.reflect.Method;
import java.lang.reflect.Type;

/* renamed from: X.05S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05S extends AbstractC007508y implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public Class[] _paramClasses;
    public C04230aH _serialization;

    public final Class A0V() {
        Class<?>[] clsArr = this._paramClasses;
        if (clsArr == null) {
            clsArr = this.A00.getParameterTypes();
            this._paramClasses = clsArr;
        }
        if (0 >= clsArr.length) {
            return null;
        }
        return clsArr[0];
    }

    @Override // X.AbstractC04260aK
    public final C0LL A0E(C0ZS c0zs) {
        return A0N(c0zs, this.A00.getTypeParameters());
    }

    @Override // X.AbstractC04260aK
    public final Class A0F() {
        return this.A00.getReturnType();
    }

    @Override // X.AbstractC04260aK
    public final String A0G() {
        return this.A00.getName();
    }

    @Override // X.AbstractC04260aK
    public final /* bridge */ /* synthetic */ AnnotatedElement A0I() {
        return this.A00;
    }

    @Override // X.AbstractC04260aK
    public final Type A0J() {
        return this.A00.getGenericReturnType();
    }

    @Override // X.C0K8
    public final Class A0K() {
        return this.A00.getDeclaringClass();
    }

    @Override // X.C0K8
    public final Object A0L(Object obj) {
        try {
            return AnonymousClass001.A0G(obj, this.A00);
        } catch (IllegalAccessException e) {
            throw new IllegalArgumentException(C000200j.A0M("Failed to getValue() with method ", A0W(), ": ", e), e);
        } catch (InvocationTargetException e2) {
            throw new IllegalArgumentException(C000200j.A0M("Failed to getValue() with method ", A0W(), ": ", e2), e2);
        }
    }

    @Override // X.C0K8
    public final /* bridge */ /* synthetic */ Member A0M() {
        return this.A00;
    }

    @Override // X.AbstractC007508y
    public final Object A0P() {
        return this.A00.invoke(null, new Object[0]);
    }

    @Override // X.AbstractC007508y
    public final Object A0Q(Object obj) {
        return this.A00.invoke(null, obj);
    }

    @Override // X.AbstractC007508y
    public final Object A0R(Object[] objArr) {
        return this.A00.invoke(null, objArr);
    }

    @Override // X.AbstractC007508y
    public final Type A0S(int i) {
        Type[] genericParameterTypes = this.A00.getGenericParameterTypes();
        if (i >= genericParameterTypes.length) {
            return null;
        }
        return genericParameterTypes[i];
    }

    public final int A0U() {
        Class<?>[] clsArr = this._paramClasses;
        if (clsArr == null) {
            clsArr = this.A00.getParameterTypes();
            this._paramClasses = clsArr;
        }
        return clsArr.length;
    }

    public Object readResolve() {
        C04230aH c04230aH = this._serialization;
        Class cls = c04230aH.clazz;
        try {
            Method declaredMethod = cls.getDeclaredMethod(c04230aH.name, c04230aH.args);
            if (!declaredMethod.isAccessible()) {
                C0ZI.A04(declaredMethod);
            }
            return new C05S(null, declaredMethod, null);
        } catch (Exception unused) {
            throw AnonymousClass000.A0E(C000200j.A0A(cls, "Could not find method '", this._serialization.name, "' from Class '"));
        }
    }

    public final String toString() {
        return C000200j.A0H("[method ", A0W(), "]");
    }

    public Object writeReplace() {
        return new C05S(new C04230aH(this.A00));
    }

    public C05S(C0K7 c0k7, Method method, C0K7[] c0k7Arr) {
        super(c0k7, c0k7Arr);
        if (method == null) {
            throw AnonymousClass000.A0E("Can not construct AnnotatedMethod with null Method");
        }
        this.A00 = method;
    }

    public final String A0W() {
        StringBuilder A0e = AnonymousClass000.A0e();
        Method method = this.A00;
        AnonymousClass000.A13(method.getDeclaringClass(), A0e);
        A0e.append("#");
        A0e.append(method.getName());
        A0e.append("(");
        A0e.append(A0U());
        return AnonymousClass000.A0P(" params)", A0e);
    }

    public C05S(C04230aH c04230aH) {
        super(null, null);
        this.A00 = null;
        this._serialization = c04230aH;
    }
}
