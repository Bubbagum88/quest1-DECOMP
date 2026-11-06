package X;

import java.util.Arrays;

/* renamed from: X.2WU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2WU {
    public final Class<?> A00;
    public final Class<?> A01;

    public C2WU(Class<?> keyClass, Class<?> primitiveClass) {
        this.A00 = keyClass;
        this.A01 = primitiveClass;
    }

    public final boolean equals(Object o) {
        if (!(o instanceof C2WU)) {
            return false;
        }
        C2WU c2wu = (C2WU) o;
        return c2wu.A00.equals(this.A00) && c2wu.A01.equals(this.A01);
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A00, this.A01});
    }

    public final String toString() {
        return AbstractC10410d4.A0O(this.A00.getSimpleName(), " with primitive type: ", this.A01.getSimpleName());
    }
}
