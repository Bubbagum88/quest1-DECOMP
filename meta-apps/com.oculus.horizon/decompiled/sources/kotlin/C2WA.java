package kotlin;

import java.io.Serializable;
import java.lang.reflect.Method;

/* renamed from: X.2WA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WA extends AbstractC11592Wf implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public Class<?>[] _paramClasses;
    public C2XY _serialization;

    public final Class A0P() {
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

    public final int A0O() {
        Class<?>[] parameterTypes = this._paramClasses;
        if (parameterTypes == null) {
            parameterTypes = this.A00.getParameterTypes();
            this._paramClasses = parameterTypes;
        }
        return parameterTypes.length;
    }

    public Object readResolve() throws NoSuchMethodException, SecurityException {
        C2XY c2xy = this._serialization;
        Class<?> cls = c2xy.clazz;
        try {
            Method declaredMethod = cls.getDeclaredMethod(c2xy.name, c2xy.args);
            if (!declaredMethod.isAccessible()) {
                C2Nn.A04(declaredMethod);
            }
            return new C2WA(null, declaredMethod, null);
        } catch (Exception unused) {
            throw AnonymousClass000.A0H(C08540qd.A0l(cls, "Could not find method '", this._serialization.name, "' from Class '"));
        }
    }

    public final String toString() {
        return C003303x.A09("[method ", A0Q(), "]");
    }

    public Object writeReplace() {
        return new C2WA(new C2XY(this.A00));
    }

    public C2WA(C2X8 c2x8, Method method, C2X8[] c2x8Arr) {
        super(c2x8, c2x8Arr);
        if (method == null) {
            throw AnonymousClass000.A0H("Can not construct AnnotatedMethod with null Method");
        }
        this.A00 = method;
    }

    public final String A0Q() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        Method method = this.A00;
        C08520qb.A1E(method.getDeclaringClass(), sbA0b);
        sbA0b.append("#");
        sbA0b.append(method.getName());
        sbA0b.append("(");
        sbA0b.append(A0O());
        return AnonymousClass000.A0U(" params)", sbA0b);
    }

    public C2WA(C2XY c2xy) {
        super(null, null);
        this.A00 = null;
        this._serialization = c2xy;
    }
}
