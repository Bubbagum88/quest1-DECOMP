package kotlin;

import java.lang.reflect.Method;

/* renamed from: X.1GK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1GK {
    public boolean A00 = true;
    public final Object A01;
    public final Method A02;
    public final int A03;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C1GK c1gk = (C1GK) obj;
            if (!this.A02.equals(c1gk.A02) || this.A01 != c1gk.A01) {
                return false;
            }
        }
        return true;
    }

    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[EventProducer ");
        sbA0Y.append(this.A02);
        return AnonymousClass000.A0Q("]", sbA0Y);
    }

    public C1GK(Object obj, Method method) {
        if (method == null) {
            throw AnonymousClass000.A0I("EventProducer method cannot be null.");
        }
        this.A01 = obj;
        this.A02 = method;
        method.setAccessible(true);
        this.A03 = ((method.hashCode() + 31) * 31) + obj.hashCode();
    }

    public final int hashCode() {
        return this.A03;
    }
}
