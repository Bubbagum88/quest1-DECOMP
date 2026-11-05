package kotlin;

import java.lang.reflect.Method;

/* renamed from: X.1cE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1cE {
    public final Object A00;
    public final Method A01;
    public final int A02;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C1cE c1cE = (C1cE) obj;
            if (!this.A01.equals(c1cE.A01) || this.A00 != c1cE.A00) {
                return false;
            }
        }
        return true;
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("[EventProducer ");
        sbA0f.append(this.A01);
        return AnonymousClass000.A0U("]", sbA0f);
    }

    public C1cE(Object obj, Method method) {
        if (method == null) {
            throw AnonymousClass000.A0K("EventProducer method cannot be null.");
        }
        this.A00 = obj;
        this.A01 = method;
        method.setAccessible(true);
        this.A02 = C08540qd.A05(obj, (method.hashCode() + 31) * 31);
    }

    public final int hashCode() {
        return this.A02;
    }
}
