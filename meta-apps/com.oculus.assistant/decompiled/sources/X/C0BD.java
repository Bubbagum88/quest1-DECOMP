package X;

import java.lang.reflect.Method;

/* renamed from: X.0BD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BD {
    public final int A00;
    public final Method A01;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof C0BD)) {
            return false;
        }
        C0BD c0bd = (C0BD) obj;
        return this.A00 == c0bd.A00 && this.A01.getName().equals(c0bd.A01.getName());
    }

    public final int hashCode() {
        return (this.A00 * 31) + this.A01.getName().hashCode();
    }

    public C0BD(Method method, int i) {
        this.A00 = i;
        this.A01 = method;
        method.setAccessible(true);
    }
}
