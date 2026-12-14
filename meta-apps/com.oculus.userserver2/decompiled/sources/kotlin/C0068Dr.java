package kotlin;

import java.lang.reflect.Method;

/* renamed from: X.Dr, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0068Dr {
    public final int A00;
    public final Method A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C0068Dr)) {
            return false;
        }
        C0068Dr c0068Dr = (C0068Dr) obj;
        return this.A00 == c0068Dr.A00 && this.A01.getName().equals(c0068Dr.A01.getName());
    }

    public final int hashCode() {
        return (this.A00 * 31) + this.A01.getName().hashCode();
    }

    public C0068Dr(Method method, int i) {
        this.A00 = i;
        this.A01 = method;
        method.setAccessible(true);
    }
}
