package kotlin;

import java.io.Serializable;
import java.lang.reflect.Method;

/* renamed from: X.6J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C6J extends C8O implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public Class<?>[] _paramClasses;
    public C8B _serialization;

    public C6J(C8B c8b) {
        this.A00 = null;
        this._serialization = c8b;
    }

    public Object readResolve() {
        C8B c8b = this._serialization;
        Class<?> cls = c8b.clazz;
        try {
            Method declaredMethod = cls.getDeclaredMethod(c8b.name, c8b.args);
            if (!declaredMethod.isAccessible()) {
                try {
                    declaredMethod.setAccessible(true);
                } catch (SecurityException e) {
                    if (!declaredMethod.isAccessible()) {
                        Class<?> declaringClass = declaredMethod.getDeclaringClass();
                        StringBuilder A0L = AnonymousClass00.A0L(declaredMethod, "Can not access ");
                        A0L.append(" (from class ");
                        A0L.append(declaringClass.getName());
                        A0L.append("; failed to set access: ");
                        throw AnonymousClass00.A08(AnonymousClass00.A0G(e.getMessage(), A0L));
                    }
                }
            }
            return new C6J(declaredMethod);
        } catch (Exception unused) {
            throw AnonymousClass00.A08(C0Z.A05("Could not find method '", this._serialization.name, "' from Class '", cls.getName()));
        }
    }

    public final String toString() {
        StringBuilder A0K = AnonymousClass00.A0K();
        Method method = this.A00;
        A0K.append(method.getDeclaringClass().getName());
        A0K.append("#");
        A0K.append(method.getName());
        A0K.append("(");
        Class<?>[] clsArr = this._paramClasses;
        if (clsArr == null) {
            clsArr = method.getParameterTypes();
            this._paramClasses = clsArr;
        }
        A0K.append(clsArr.length);
        return C0Z.A04("[method ", AnonymousClass00.A0G(" params)", A0K), "]");
    }

    public Object writeReplace() {
        return new C6J(new C8B(this.A00));
    }

    public C6J(Method method) {
        this.A00 = method;
    }
}
