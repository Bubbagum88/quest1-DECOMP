package kotlin;

import java.io.Serializable;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Member;
import java.lang.reflect.Method;
import java.lang.reflect.Type;

/* renamed from: X.08B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08B extends C0CT implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public Class<?>[] _paramClasses;
    public C0WQ _serialization;

    public C08B(C0WQ c0wq) {
        super(null, null);
        this.A00 = null;
        this._serialization = c0wq;
    }

    public final Class A0S() {
        Class<?>[] parameterTypes = this._paramClasses;
        if (parameterTypes == null) {
            parameterTypes = this.A00.getParameterTypes();
            this._paramClasses = parameterTypes;
        }
        if (0 >= parameterTypes.length) {
            return null;
        }
        return parameterTypes[0];
    }

    @Override // kotlin.AbstractC02740Va
    public final Class<?> A0E() {
        return this.A00.getReturnType();
    }

    @Override // kotlin.AbstractC02740Va
    public final String A0F() {
        return this.A00.getName();
    }

    @Override // kotlin.AbstractC02740Va
    public final Type A0I() {
        return this.A00.getGenericReturnType();
    }

    @Override // kotlin.C0TH
    public final Class<?> A0J() {
        return this.A00.getDeclaringClass();
    }

    @Override // kotlin.C0CT
    public final Object A0M() throws Exception {
        return this.A00.invoke(null, new Object[0]);
    }

    @Override // kotlin.C0CT
    public final Object A0N(Object obj) throws Exception {
        return this.A00.invoke(null, AnonymousClass000.A1M(obj));
    }

    @Override // kotlin.C0CT
    public final Object A0O(Object[] objArr) throws Exception {
        return this.A00.invoke(null, objArr);
    }

    @Override // kotlin.C0CT
    public final Type A0P(int i) {
        Type[] genericParameterTypes = this.A00.getGenericParameterTypes();
        if (i >= genericParameterTypes.length) {
            return null;
        }
        return genericParameterTypes[i];
    }

    public final int A0R() {
        Class<?>[] parameterTypes = this._paramClasses;
        if (parameterTypes == null) {
            parameterTypes = this.A00.getParameterTypes();
            this._paramClasses = parameterTypes;
        }
        return parameterTypes.length;
    }

    public Object readResolve() throws NoSuchMethodException, SecurityException {
        C0WQ c0wq = this._serialization;
        Class<?> cls = c0wq.clazz;
        try {
            Method declaredMethod = cls.getDeclaredMethod(c0wq.name, c0wq.args);
            if (!declaredMethod.isAccessible()) {
                C0DP.A03(declaredMethod);
            }
            return new C08B(null, declaredMethod, null);
        } catch (Exception unused) {
            throw AnonymousClass000.A0G(AnonymousClass008.A03(cls, "Could not find method '", this._serialization.name, "' from Class '"));
        }
    }

    public final String toString() {
        return AnonymousClass008.A0C("[method ", A0T(), "]");
    }

    public Object writeReplace() {
        return new C08B(new C0WQ(this.A00));
    }

    @Override // kotlin.AbstractC02740Va
    public final /* bridge */ /* synthetic */ AnnotatedElement A0H() {
        return this.A00;
    }

    @Override // kotlin.C0TH
    public final /* bridge */ /* synthetic */ Member A0K() {
        return this.A00;
    }

    public final String A0T() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        Method method = this.A00;
        AnonymousClass000.A0r(method.getDeclaringClass(), sbA0U);
        sbA0U.append("#");
        sbA0U.append(method.getName());
        sbA0U.append("(");
        sbA0U.append(A0R());
        return AnonymousClass000.A0Q(" params)", sbA0U);
    }

    public C08B(C0TG c0tg, Method method, C0TG[] c0tgArr) {
        super(c0tg, c0tgArr);
        if (method != null) {
            this.A00 = method;
            return;
        }
        throw AnonymousClass000.A0G("Can not construct AnnotatedMethod with null Method");
    }
}
