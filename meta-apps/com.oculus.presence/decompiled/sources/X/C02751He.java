package X;

import java.io.Serializable;
import java.lang.reflect.Method;

/* renamed from: X.1He, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02751He extends AbstractC02891Ht implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public Class[] _paramClasses;
    public C02961Ia _serialization;

    public C02751He(C02961Ia c02961Ia) {
        super(null, null);
        this.A00 = null;
        this._serialization = c02961Ia;
    }

    public final Class A0Q() {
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

    public final int A0P() {
        Class<?>[] clsArr = this._paramClasses;
        if (clsArr == null) {
            clsArr = this.A00.getParameterTypes();
            this._paramClasses = clsArr;
        }
        return clsArr.length;
    }

    public Object readResolve() {
        C02961Ia c02961Ia = this._serialization;
        Class cls = c02961Ia.clazz;
        try {
            Method declaredMethod = cls.getDeclaredMethod(c02961Ia.name, c02961Ia.args);
            if (!declaredMethod.isAccessible()) {
                C1H2.A03(declaredMethod);
            }
            return new C02751He(null, declaredMethod, null);
        } catch (Exception unused) {
            throw AnonymousClass000.A0X(C00170Hu.A0D("Could not find method '", this._serialization.name, "' from Class '", cls.getName()));
        }
    }

    public final String toString() {
        return C00170Hu.A0B("[method ", A0R(), "]");
    }

    public Object writeReplace() {
        return new C02751He(new C02961Ia(this.A00));
    }

    public final String A0R() {
        StringBuilder A0z = AnonymousClass001.A0z();
        Method method = this.A00;
        C02000zV.A1L(method.getDeclaringClass(), A0z);
        A0z.append("#");
        A0z.append(method.getName());
        A0z.append("(");
        A0z.append(A0P());
        return AnonymousClass000.A0k(" params)", A0z);
    }

    public C02751He(C1IG c1ig, Method method, C1IG[] c1igArr) {
        super(c1ig, c1igArr);
        if (method != null) {
            this.A00 = method;
            return;
        }
        throw AnonymousClass000.A0X("Can not construct AnnotatedMethod with null Method");
    }
}
