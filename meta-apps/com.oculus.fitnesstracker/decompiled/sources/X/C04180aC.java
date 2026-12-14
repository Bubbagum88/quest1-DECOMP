package X;

import java.lang.reflect.Method;

/* renamed from: X.0aC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04180aC {
    public static final Class[] A02 = new Class[0];
    public final String A00;
    public final Class[] A01;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && obj.getClass() == getClass()) {
                C04180aC c04180aC = (C04180aC) obj;
                if (this.A00.equals(c04180aC.A00)) {
                    Class[] clsArr = c04180aC.A01;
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

    public C04180aC(String str, Class[] clsArr) {
        this.A00 = str;
        this.A01 = clsArr == null ? A02 : clsArr;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.A00);
        A0e.append("(");
        A0e.append(this.A01.length);
        return AnonymousClass000.A0P("-args)", A0e);
    }

    public C04180aC(Method method) {
        this(method.getName(), method.getParameterTypes());
    }
}
