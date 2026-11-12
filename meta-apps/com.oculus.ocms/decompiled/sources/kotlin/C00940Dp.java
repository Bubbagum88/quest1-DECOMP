package kotlin;

import java.lang.reflect.Method;

/* renamed from: X.0Dp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00940Dp {
    public final int A00;
    public final Method A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C00940Dp)) {
            return false;
        }
        C00940Dp c00940Dp = (C00940Dp) obj;
        return this.A00 == c00940Dp.A00 && this.A01.getName().equals(c00940Dp.A01.getName());
    }

    public final int hashCode() {
        return (this.A00 * 31) + this.A01.getName().hashCode();
    }

    public C00940Dp(Method method, int i) {
        this.A00 = i;
        this.A01 = method;
        method.setAccessible(true);
    }
}
