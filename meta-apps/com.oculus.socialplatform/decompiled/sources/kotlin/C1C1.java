package kotlin;

import java.lang.reflect.Method;

/* renamed from: X.1C1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1C1 {
    public static final Class<?>[] A02 = new Class[0];
    public final String A00;
    public final Class<?>[] A01;

    public final boolean equals(Object obj) {
        if (obj != this) {
            if (obj != null && obj.getClass() == getClass()) {
                C1C1 c1c1 = (C1C1) obj;
                if (this.A00.equals(c1c1.A00)) {
                    Class<?>[] clsArr = c1c1.A01;
                    Class<?>[] clsArr2 = this.A01;
                    int length = clsArr2.length;
                    if (clsArr.length == length) {
                        for (int i = 0; i < length; i++) {
                            Class<?> cls = clsArr[i];
                            Class<?> cls2 = clsArr2[i];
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

    public C1C1(Method method) {
        this(method.getName(), method.getParameterTypes());
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A00);
        A0g.append("(");
        A0g.append(this.A01.length);
        return AnonymousClass001.A0Z("-args)", A0g);
    }

    public C1C1(String str, Class<?>[] clsArr) {
        this.A00 = str;
        this.A01 = clsArr == null ? A02 : clsArr;
    }
}
