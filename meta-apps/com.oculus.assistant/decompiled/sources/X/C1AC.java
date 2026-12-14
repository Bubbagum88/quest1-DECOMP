package X;

import java.io.Serializable;
import java.lang.reflect.Method;

/* renamed from: X.1AC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AC extends C1AM implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public Class[] _paramClasses;
    public C1Ca _serialization;

    public final Class A0S() {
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

    public final int A0R() {
        Class<?>[] clsArr = this._paramClasses;
        if (clsArr == null) {
            clsArr = this.A00.getParameterTypes();
            this._paramClasses = clsArr;
        }
        return clsArr.length;
    }

    public Object readResolve() {
        C1Ca c1Ca = this._serialization;
        Class cls = c1Ca.clazz;
        try {
            Method declaredMethod = cls.getDeclaredMethod(c1Ca.name, c1Ca.args);
            if (!declaredMethod.isAccessible()) {
                C131612a.A05(declaredMethod);
            }
            return new C1AC(null, declaredMethod, null);
        } catch (Exception unused) {
            throw AnonymousClass000.A09(C0S9.A0e(cls, "Could not find method '", this._serialization.name, "' from Class '"));
        }
    }

    public final String toString() {
        return AnonymousClass002.A07("[method ", A0T(), "]");
    }

    public Object writeReplace() {
        return new C1AC(new C1Ca(this.A00));
    }

    public C1AC(C1CF c1cf, Method method, C1CF[] c1cfArr) {
        super(c1cf, c1cfArr);
        if (method == null) {
            throw AnonymousClass000.A09("Can not construct AnnotatedMethod with null Method");
        }
        this.A00 = method;
    }

    public final String A0T() {
        StringBuilder A0L = AnonymousClass000.A0L();
        Method method = this.A00;
        C0S9.A19(method.getDeclaringClass(), A0L);
        A0L.append("#");
        A0L.append(method.getName());
        A0L.append("(");
        A0L.append(A0R());
        return AnonymousClass000.A0G(" params)", A0L);
    }

    public C1AC(C1Ca c1Ca) {
        super(null, null);
        this.A00 = null;
        this._serialization = c1Ca;
    }
}
