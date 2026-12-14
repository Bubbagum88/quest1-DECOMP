package kotlin;

import java.io.Serializable;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Member;
import java.lang.reflect.Method;
import java.lang.reflect.Type;

/* renamed from: X.078, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass078 extends C0Ge implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public Class<?>[] _paramClasses;
    public C07261Bu _serialization;

    public AnonymousClass078(C07261Bu c07261Bu) {
        super(null, null);
        this.A00 = null;
        this._serialization = c07261Bu;
    }

    public final Class A0c() {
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

    @Override // kotlin.AbstractC07231Br
    public final C0qE A0E(C1ub c1ub) {
        return A0R(c1ub, this.A00.getTypeParameters());
    }

    @Override // kotlin.AbstractC07231Br
    public final Class<?> A0F() {
        return this.A00.getReturnType();
    }

    @Override // kotlin.AbstractC07231Br
    public final String A0G() {
        return this.A00.getName();
    }

    @Override // kotlin.AbstractC07231Br
    public final Type A0J() {
        return this.A00.getGenericReturnType();
    }

    @Override // kotlin.C0pk
    public final Class<?> A0L() {
        return this.A00.getDeclaringClass();
    }

    @Override // kotlin.C0pk
    public final Object A0M(Object obj) throws IllegalArgumentException {
        try {
            return this.A00.invoke(obj, new Object[0]);
        } catch (IllegalAccessException e) {
            throw new IllegalArgumentException(C03K.A0E("Failed to getValue() with method ", A0d(), ": ", e.getMessage()), e);
        } catch (InvocationTargetException e2) {
            throw new IllegalArgumentException(C03K.A0E("Failed to getValue() with method ", A0d(), ": ", e2.getMessage()), e2);
        }
    }

    @Override // kotlin.C0Ge
    public final Object A0U() throws Exception {
        return this.A00.invoke(null, new Object[0]);
    }

    @Override // kotlin.C0Ge
    public final Object A0V(Object obj) throws Exception {
        return this.A00.invoke(null, obj);
    }

    @Override // kotlin.C0Ge
    public final Object A0W(Object[] objArr) throws Exception {
        return this.A00.invoke(null, objArr);
    }

    @Override // kotlin.C0Ge
    public final Type A0X(int i) {
        Type[] genericParameterTypes = this.A00.getGenericParameterTypes();
        if (i >= genericParameterTypes.length) {
            return null;
        }
        return genericParameterTypes[i];
    }

    public final int A0Z() {
        Class<?>[] clsArr = this._paramClasses;
        if (clsArr == null) {
            clsArr = this.A00.getParameterTypes();
            this._paramClasses = clsArr;
        }
        return clsArr.length;
    }

    public final AnonymousClass078 A0a(C07281Bw c07281Bw) {
        return new AnonymousClass078(c07281Bw, this.A00, this._paramAnnotations);
    }

    public final AnonymousClass078 A0b(Method method) {
        return new AnonymousClass078(super.A00, method, this._paramAnnotations);
    }

    public Object readResolve() {
        C07261Bu c07261Bu = this._serialization;
        Class<?> cls = c07261Bu.clazz;
        try {
            Method declaredMethod = cls.getDeclaredMethod(c07261Bu.name, c07261Bu.args);
            if (!declaredMethod.isAccessible()) {
                C1tn.A06(declaredMethod);
            }
            return new AnonymousClass078(null, declaredMethod, null);
        } catch (Exception unused) {
            throw AnonymousClass001.A0M(C03K.A0E("Could not find method '", this._serialization.name, "' from Class '", cls.getName()));
        }
    }

    public final String toString() {
        return C03K.A0C("[method ", A0d(), "]");
    }

    public Object writeReplace() {
        return new AnonymousClass078(new C07261Bu(this.A00));
    }

    @Override // kotlin.AbstractC07231Br
    public final /* bridge */ /* synthetic */ AnnotatedElement A0I() {
        return this.A00;
    }

    @Override // kotlin.C0pk
    public final /* bridge */ /* synthetic */ Member A0N() {
        return this.A00;
    }

    public final String A0d() {
        StringBuilder A0g = AnonymousClass001.A0g();
        Method method = this.A00;
        AnonymousClass001.A1C(method.getDeclaringClass(), A0g);
        A0g.append("#");
        A0g.append(method.getName());
        A0g.append("(");
        A0g.append(A0Z());
        return AnonymousClass001.A0Z(" params)", A0g);
    }

    public AnonymousClass078(C07281Bw c07281Bw, Method method, C07281Bw[] c07281BwArr) {
        super(c07281Bw, c07281BwArr);
        if (method != null) {
            this.A00 = method;
            return;
        }
        throw AnonymousClass001.A0M("Can not construct AnnotatedMethod with null Method");
    }
}
