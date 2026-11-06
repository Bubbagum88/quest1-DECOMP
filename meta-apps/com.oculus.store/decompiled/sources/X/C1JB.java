package X;

import java.lang.reflect.Method;

@Deprecated
/* renamed from: X.1JB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1JB {
    public final int A00;
    public final Method A01;

    public C1JB(Method method, int i) throws SecurityException {
        this.A00 = i;
        this.A01 = method;
        method.setAccessible(true);
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1JB) {
                C1JB c1jb = (C1JB) obj;
                if (this.A00 != c1jb.A00 || !this.A01.getName().equals(c1jb.A01.getName())) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0F(this.A01.getName(), this.A00 * 31);
    }
}
