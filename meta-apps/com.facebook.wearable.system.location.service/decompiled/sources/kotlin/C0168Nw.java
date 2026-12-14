package kotlin;

import java.io.Serializable;
import java.lang.reflect.Method;

/* renamed from: X.Nw, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0168Nw extends AbstractC0170Ny implements Serializable {
    public static final long serialVersionUID = 1;
    public final transient Method A00;
    public Class<?>[] _paramClasses;
    public C0169Nx _serialization;

    public C0168Nw(C0169Nx c0169Nx) {
        this.A00 = null;
        this._serialization = c0169Nx;
    }

    public Object readResolve() {
        C0169Nx c0169Nx = this._serialization;
        Class<?> cls = c0169Nx.clazz;
        try {
            Method declaredMethod = cls.getDeclaredMethod(c0169Nx.name, c0169Nx.args);
            if (!declaredMethod.isAccessible()) {
                try {
                    declaredMethod.setAccessible(true);
                } catch (SecurityException e) {
                    if (!declaredMethod.isAccessible()) {
                        Class<?> declaringClass = declaredMethod.getDeclaringClass();
                        StringBuilder A0C = AnonymousClass00.A0C("Can not access ");
                        A0C.append(declaredMethod);
                        A0C.append(" (from class ");
                        A0C.append(declaringClass.getName());
                        A0C.append("; failed to set access: ");
                        throw new IllegalArgumentException(AnonymousClass00.A08(e.getMessage(), A0C));
                    }
                }
            }
            return new C0168Nw(declaredMethod);
        } catch (Exception unused) {
            throw new IllegalArgumentException(AnonymousClass08.A06("Could not find method '", this._serialization.name, "' from Class '", cls.getName()));
        }
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder();
        Method method = this.A00;
        sb.append(method.getDeclaringClass().getName());
        sb.append("#");
        sb.append(method.getName());
        sb.append("(");
        Class<?>[] clsArr = this._paramClasses;
        if (clsArr == null) {
            clsArr = method.getParameterTypes();
            this._paramClasses = clsArr;
        }
        sb.append(clsArr.length);
        return AnonymousClass08.A05("[method ", AnonymousClass00.A08(" params)", sb), "]");
    }

    public Object writeReplace() {
        return new C0168Nw(new C0169Nx(this.A00));
    }

    public C0168Nw(Method method) {
        this.A00 = method;
    }
}
