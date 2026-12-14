package X;

import java.lang.reflect.Method;

/* renamed from: X.1Bj, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Bj {
    public static final Class[] A02 = new Class[0];
    public final String A00;
    public final Class[] A01;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && obj.getClass() == getClass()) {
                C1Bj c1Bj = (C1Bj) obj;
                if (this.A00.equals(c1Bj.A00)) {
                    Class[] clsArr = c1Bj.A01;
                    Class[] clsArr2 = this.A01;
                    int length = clsArr2.length;
                    if (clsArr.length == length) {
                        for (int i = 0; i < length; i++) {
                            Class<?> cls = clsArr[i];
                            Class cls2 = clsArr2[i];
                            if (cls == cls2 || cls.isAssignableFrom(cls2) || cls2.isAssignableFrom(cls)) {
                            }
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode() + this.A01.length;
    }

    public C1Bj(String str, Class[] clsArr) {
        this.A00 = str;
        this.A01 = clsArr == null ? A02 : clsArr;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this.A00);
        A0L.append("(");
        A0L.append(this.A01.length);
        return AnonymousClass000.A0G("-args)", A0L);
    }

    public C1Bj(Method method) {
        this(method.getName(), method.getParameterTypes());
    }
}
